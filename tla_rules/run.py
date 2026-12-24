"""Run the TLA+ experiments or validate a finite six-instruction event log."""
from pathlib import Path
import csv
import os
import re
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parent
JAR = Path(os.environ.get("TLA_JAR", ROOT / "tla2tools.jar")).resolve()


def encode_trace(source):
    samples = []
    seen = {}
    previous = (-1, -1)
    with source.open(newline="") as stream:
        for line, row in enumerate(csv.reader(stream), 1):
            def require(cond, why):
                if not cond:
                    raise ValueError(f"line {line}: {why}")
            require(len(row) >= 3, "expected cycle,kind,slot,...")
            cycle, kind, slot = int(row[0]), row[1].strip(), int(row[2])
            require(kind in ("D", "W", "R"), "unknown event")
            require(len(row) == (5 if kind == "W" else 7), "wrong column count")
            key = (cycle, "DWR".index(kind))
            require(cycle >= 0 and key > previous, "use ascending cycles, D/W/R order, one each")
            previous = key
            require(0 <= slot < 6 and (kind, slot) not in seen, "invalid or duplicate event")
            if kind != "D":
                prior = "D" if kind == "W" else "W"
                require(seen.get((prior, slot), cycle) < cycle, f"expected earlier {prior}")
            seen[kind, slot] = cycle
            numbers = [cycle, slot] + [int(v) for v in row[3:]]
            require(all(0 <= n <= 2147483647 for n in numbers), "expected small unsigned integers")
            fields = [str(cycle), f'"{kind}"'] + list(map(str, numbers[1:]))
            samples.append("<<" + ", ".join(fields) + ">>")
    return samples


def check(name, trace=None):
    with tempfile.TemporaryDirectory() as tmp:
        work = Path(tmp)
        for f in ROOT.glob("*.tla"):
            (work / f.name).write_bytes(f.read_bytes())
        module = "Experiments"
        if trace is not None:
            module = "FromLog"
            body = ",\n".join(trace)
            (work / "FromLog.tla").write_text(
                "---- MODULE FromLog ----\nEXTENDS Replay\nSamples == <<\n"
                + body + "\n>>\n====\n")
        cmd = ["java", "-XX:+UseParallelGC", "-Xmx600m", "-cp", str(JAR),
               "tlc2.TLC", "-workers", "1", "-config", str(ROOT / (name + ".cfg")), module]
        result = subprocess.run(cmd, cwd=work, stdout=subprocess.PIPE,
                                stderr=subprocess.STDOUT, text=True)
        log = result.stdout
        ok = result.returncode == 0 and "Model checking completed. No error" in log
        if name == "broken":
            ok = result.returncode == 12 and "Invariant ReadersSafe is violated" in log
        if not ok or name == "broken":
            print(log)
        if trace is not None and not ok:
            indexes = re.findall(r"pos = (\d+)", log)
            if indexes:
                i = int(indexes[-1])
                print("First rejected event", i, trace[i-1] if i <= len(trace) else "end of log")
        print(name, "expected outcome" if ok else "FAILED",
              *[s for s in log.splitlines() if s.endswith("left on queue.")][-1:], flush=True)
        return ok


def main():
    if not JAR.is_file():
        sys.exit("Set TLA_JAR or put tla2tools.jar next to run.py")
    args = sys.argv[1:]
    if not args:
        return all([check(c) for c in ("hazard", "selfwrite", "original", "broken")])
    if len(args) == 2 and args[0] == "replay":
        return check("replay", encode_trace(Path(args[1])))
    if len(args) == 1 and args[0] in ("hazard", "selfwrite", "original", "broken"):
        return check(args[0])
    sys.exit("Usage: python3 run.py [hazard|selfwrite|original|broken|replay FILE.csv]")


if __name__ == "__main__":
    try:
        sys.exit(0 if main() else 1)
    except ValueError as exc:
        sys.exit(str(exc))
