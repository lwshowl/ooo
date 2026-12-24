// Simulation observer for Original, starting at reset. No feedback into the DUT.
// Connect d_fire to actual ROB allocation, w_fire to completion, r_fire to retirement.
// Tie d_s2 to zero for immediate instructions. Read the ROB head before it moves.
module TraceSix (
    input logic clk, reset_n,
    input logic d_fire, w_fire, r_fire,
    input logic [3:0] d_slot, w_slot, r_slot,
    input logic [5:0] d_s1, d_s2, d_dst, d_old,
    input logic [5:0] w_dst,
    input logic [63:0] w_data,
    input logic [4:0] r_rd,
    input logic [5:0] r_dst, r_old,
    input logic [63:0] r_data
);
    integer fd, cycle;
    logic stopped;
    initial begin
        fd = $fopen("six.csv", "w");
        if (fd == 0) $fatal(1, "Cannot open six.csv");
        cycle = 0;
        stopped = 0;
    end
    always @(posedge clk) begin
        if (reset_n && !stopped) begin
            cycle = cycle + 1;
            if (d_fire && d_slot < 6)
                $fdisplay(fd, "%0d,D,%0d,%0d,%0d,%0d,%0d", cycle, d_slot, d_s1, d_s2, d_dst, d_old);
            if (w_fire && w_slot < 6)
                $fdisplay(fd, "%0d,W,%0d,%0d,%0d", cycle, w_slot, w_dst, w_data);
            if (r_fire) begin
                $fdisplay(fd, "%0d,R,%0d,%0d,%0d,%0d,%0d", cycle, r_slot, r_rd, r_dst, r_old, r_data);
                if (r_slot == 5) stopped = 1;
            end
            if (d_fire || w_fire || r_fire) $fflush(fd);
        end
    end
    final $fclose(fd);
endmodule
