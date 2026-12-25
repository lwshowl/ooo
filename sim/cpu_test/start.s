.section entry, "ax"
.global _start
.global _exit
.global _fault
.type _start, @function
.type _exit, @function
.type _fault, @function

_start:
   # la sp,_stack_pointer
   # jal main
   # j _exit
    addi x8,  x0,  6
    addi x9,  x0,  7

    mul  x1,  x8,  x9
    addi x2,  x1,  1
    addi x1,  x0,  9
    add  x3,  x1,  x1

    addi x4,  x0,  11
    addi x5,  x0,  13
    add  x6,  x2,  x3

    mul  x7,  x3,  x4
    add  x10, x7,  x6

    nop
    nop
    nop
    nop
    
.section .text.exit, "ax"

_exit:
    j _exit

_fault:
    j _fault
