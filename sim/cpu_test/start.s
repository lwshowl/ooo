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

    # Original division checkpoint. Continue through the NOPs for jump tests.
div_done:
    nop
    nop
    nop
    nop

    # Tests 8-13 are position independent. No branches, data memory or stack.
    # At jump_done, x30 must be 63 and x31 must be zero. Stop the monitor
    # on the first retirement at jump_done, which is a deliberate self-loop.
    # Every instruction marked SKIP must be absent from the retirement log.
    .option norelax
    .global jump_tests
    .global jump_done
jump_tests:
    addi x30, x0, 0          # progress
    addi x31, x0, 0          # sticky error bits

    # Test 8. Forward JAL with discarded link. No delay slot.
    jal  x0, .Lforward
    ori  x31, x31, 1         # SKIP
    addi x30, x0, -1         # SKIP
.Lforward:
    addi x30, x30, 1         # = 1

    # Test 9. Two backward calls to one function. The same return PC
    # must select two different targets using the current version of ra.
    jal  x0, .Lcalls
.Lcallee:
    addi x30, x30, 1         # first 2, then 3
    jalr x0, 0(x1)           # ret
    ori  x31, x31, 2         # SKIP
.Lcalls:
    jal  x1, .Lcallee
    jal  x1, .Lcallee

    # Test 10. JAL to PC+4 still writes a link, here to a non-ABI link register.
    jal  x10, .Lnext
.Lnext:
    auipc x11, 0
    xor  x12, x10, x11       # = 0
    or   x31, x31, x12       # = 0
    addi x30, x30, 4         # = 7

    # Test 11. JALR uses the old x5 to compute the target. The sum P+17
    # must become P+16. The newly allocated x5 must contain the link P+8.
    auipc x5, 0              # P
    jalr x5, 17(x5)
    ori  x31, x31, 4         # SKIP
    addi x5, x0, -1          # SKIP
.Lalias:                     # P+16
    auipc x6, 0
    addi x6, x6, -8
    xor  x6, x6, x5          # = 0
    or   x31, x31, x6        # = 0
    addi x30, x30, 8         # = 15

    # Test 12. An odd base plus a negative odd offset gives an aligned target.
    # Clearing bit zero before the addition would send this jump elsewhere.
    auipc x7, 0              # P
    addi x7, x7, 29
    jalr x8, -9(x7)          # target P+20, link P+12
    ori  x31, x31, 8         # SKIP
    addi x7, x0, 0           # SKIP
.Lnegative:                  # P+20
    addi x9, x7, -17
    xor  x9, x9, x8          # = 0
    or   x31, x31, x9        # = 0
    addi x30, x30, 16        # = 31

    # Test 13. The indirect jump depends on the divider. Younger writes
    # on the fall-through path must never replace x24 or the link in x23.
    addi x24, x0, 7
    addi x21, x0, 1
    auipc x20, 0             # P
    addi x20, x20, 32
    divu x22, x20, x21
    jalr x23, 0(x22)         # target P+32, link P+16
    addi x24, x0, 99         # SKIP
    mul  x24, x24, x24       # SKIP
    ori  x31, x31, 16        # SKIP
    addi x23, x0, 0          # SKIP
.Lrecovered:                 # P+32
    addi x25, x24, -7        # = 0
    or   x31, x31, x25       # = 0
    addi x26, x20, -16
    xor  x26, x26, x23       # = 0
    or   x31, x31, x26       # = 0
    addi x30, x30, 32        # = 63
    xori x27, x30, 63        # = 0
    or   x31, x31, x27       # = 0
jump_done:
.Lstop:
    jal  x0, _exit

.section .text.exit, "ax"
_exit:
    j _exit
_fault:
    j _fault
