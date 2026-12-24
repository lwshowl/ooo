#include "trap.h"

int main()
{
    unsigned long long result;

    asm volatile (
        "addi t0, zero, 1\n"
        "addi t0, t0, 2\n"
        "addi t0, t0, 4\n"
        "add  %0, t0, t0\n"
        : "=r"(result)
        :
        : "t0"
    );

    check(result == 14);

    return 0;
}