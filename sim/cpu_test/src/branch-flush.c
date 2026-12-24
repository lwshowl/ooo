#include "trap.h"

volatile unsigned long long poison = 0;

int main()
{
    unsigned long long result;

    asm volatile (
        "addi t0, zero, 7\n"
        "addi t1, zero, 1\n"

        "beq t0, t0, 1f\n"

        // These instructions must be flushed.
        "sd   t1, 0(%1)\n"
        "addi t0, zero, 99\n"

        "1:\n"
        "addi %0, t0, 0\n"

        : "=r"(result)
        : "r"(&poison)
        : "t0", "t1", "memory"
    );

    check(poison == 0);
    check(result == 7);

    return 0;
}