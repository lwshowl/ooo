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
    addi x1, x0, 10
    addi x2, x0, 20
    add  x3, x1, x2
    sub  x4, x3, x1
    add  x1, x4, x3
    add  x5, x1, x1

    nop
    nop
    
.section .text.exit, "ax"

_exit:
    j _exit

_fault:
    j _fault
