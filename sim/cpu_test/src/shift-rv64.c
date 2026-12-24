#include "trap.h"

typedef unsigned long long u64;

volatile u64 x = 0x8000000000000001ULL;
volatile unsigned shamt[] = {0, 1, 31, 32, 33, 63};

u64 sll_ans[] = {
    0x8000000000000001ULL,
    0x0000000000000002ULL,
    0x0000000080000000ULL,
    0x0000000100000000ULL,
    0x0000000200000000ULL,
    0x8000000000000000ULL
};

u64 srl_ans[] = {
    0x8000000000000001ULL,
    0x4000000000000000ULL,
    0x0000000100000000ULL,
    0x0000000080000000ULL,
    0x0000000040000000ULL,
    0x0000000000000001ULL
};

u64 sra_ans[] = {
    0x8000000000000001ULL,
    0xc000000000000000ULL,
    0xffffffff00000000ULL,
    0xffffffff80000000ULL,
    0xffffffffc0000000ULL,
    0xffffffffffffffffULL
};

int main()
{
    for (unsigned i = 0; i < LENGTH(shamt); i++) {
        unsigned s = shamt[i];

        check((x << s) == sll_ans[i]);
        check((x >> s) == srl_ans[i]);
        check((u64)((long long)x >> s) == sra_ans[i]);
    }

    // Immediate shifts
    check((x << 32) == 0x100000000ULL);
    check((x >> 32) == 0x80000000ULL);
    check((u64)((long long)x >> 32)
          == 0xffffffff80000000ULL);

    return 0;
}