int main(void)
{
    __asm__ volatile (
        "addi x1, x0, 10\n\t"
        "addi x2, x0, 20\n\t"
        "add  x3, x1, x2\n\t"
        "sub  x4, x3, x1\n\t"
        "add  x1, x4, x3\n\t"
        "add  x5, x1, x1\n\t"
    );

    return 0;
}