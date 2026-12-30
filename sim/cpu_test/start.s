.section entry, "ax"
.option norvc
.global _start
.global _exit
.global _fault
.global div_done
.type _start, @function
.type _exit, @function
.type _fault, @function

_start:
    # Test 1. Multiply dependencies and register renaming.
    addi x8,  x0, 6
    addi x9,  x0, 7
    mul  x1,  x8, x9
    addi x2,  x1, 1
    addi x1,  x0, 9
    add  x3,  x1, x1
    addi x4,  x0, 11
    addi x5,  x0, 13
    add  x6,  x2, x3
    mul  x7,  x3, x4
    add  x10, x7, x6

    # Test 2. All five multiply variants.
    addi   x1, x0, -1
    addi   x2, x0, -1
    mulh   x3, x1, x2
    mulhu  x4, x1, x2
    mulhsu x5, x1, x2
    mul    x6, x1, x2
    mulw   x7, x1, x2
    add    x8, x3, x4
    add    x9, x5, x6

    # Test 3. Independent requests with distinct destinations and result types.
    # Check each comment at retirement. Later groups reuse registers.
div_tests:
    addi x11, x0, 234
    addi x12, x0, 8
    addi x13, x0, 107
    divu x14, x11, x12       # = 29
    remu x15, x13, x12       # = 3
    remu x16, x11, x12       # = 2
    divu x17, x13, x12       # = 13
    add  x18, x14, x15       # = 32
    mul  x19, x14, x12       # = 232
    add  x19, x19, x16       # = 234
    mul  x20, x17, x12       # = 104
    add  x20, x20, x15       # = 107

    # Test 4. Truncation toward zero and sign of the remainder.
div_signs:
    addi x1, x0, -13
    addi x2, x0, 3
    addi x3, x0, -3
    div  x4, x1, x2          # = -4
    rem  x5, x1, x2          # = -1
    div  x6, x1, x3          # = 4
    rem  x7, x1, x3          # = -1
    addi x1, x0, 13
    div  x8, x1, x3          # = -4
    rem  x9, x1, x3          # = 1

    # Test 5. Zero divisors, overflow, equality, zero and small dividends.
div_edges:
    addi x1,  x0, -13
    div  x21, x1, x0         # = -1
    rem  x22, x1, x0         # = -13
    divu x23, x1, x0         # = -1
    remu x24, x1, x0         # = -13
    addi x2,  x0, 1
    slli x3,  x2, 63
    addi x4,  x0, -1
    div  x25, x3, x4         # = 0x8000000000000000
    rem  x26, x3, x4         # = 0
    divu x27, x3, x3         # = 1
    divu x28, x0, x3         # = 0
    divu x29, x2, x3         # = 0
    remu x30, x2, x3         # = 1
    divu x31, x0, x0         # = -1

    # Test 6. Long division, a dependent reader, then a younger write to x5.
    # The first x6 must still use the older version of x5.
div_rename:
    divu x5,  x4, x2         # = -1
    addi x6,  x5, 1          # = 0
    addi x5,  x0, 7
    mul  x7,  x5, x5         # = 49
    add  x8,  x6, x7         # = 49
    divu x0,  x11, x12       # = 0
    addi x9,  x0, 1          # = 1

    # Test 7. Word operations use only bits 31..0 and sign-extend results.
    # Stop here if only the 64-bit division instructions are wired up.
div_word:
    addi  x1,  x0, -13
    slli  x2,  x9, 32        # = 0x100000000
    add   x1,  x1, x2        # = 0xfffffff3
    addi  x3,  x0, 3
    divw  x4,  x1, x3        # = -4
    remw  x5,  x1, x3        # = -1
    addi  x6,  x0, -1
    addi  x7,  x2, 1         # = 0x100000001
    divuw x8,  x6, x7        # = -1
    remuw x11, x1, x6        # = -13
    divuw x12, x6, x3        # = 0x55555555
    remuw x13, x6, x3        # = 0
    slli  x14, x9, 31
    divw  x15, x14, x6       # = 0xffffffff80000000
    remw  x16, x14, x6       # = 0
    # The full x2 is nonzero, but its low word is zero.
    divw  x17, x1, x2        # = -1
    remw  x18, x1, x2        # = -13
    divuw x19, x1, x2        # = -1
    remuw x20, x1, x2        # = -13

    # Stop the monitor at this first nop. The exit loops require JAL.
div_done:
    nop
    nop
    nop
    nop

.section .text.exit, "ax"
_exit:
    j _exit
_fault:
    j _fault
