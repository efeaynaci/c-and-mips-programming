# sum_in_range.s (MIPS32)
# Walks a zero-terminated word array and sums the values strictly between 5 and 210.
# Run with SPIM or MARS.

.data
x:      .word 30
        .word 370
        .word 201
        .word 104
        .word 7
        .word 41
        .word 0
prompt: .asciiz "The final number is "

.text
.globl main
main:
    la $s0, x
    li $s1, 0
    li $s3, 5
    li $s4, 210

while:
    lw $s2, 0($s0)
    nop
    beq $s2, $0, done
    nop

    ble $s2, $s3, skip
    nop
    bge $s2, $s4, skip
    nop
    add $s1, $s1, $s2

skip:
    addi $s0, $s0, 4
    j while
    nop

done:
    li $v0, 4
    la $a0, prompt
    syscall

    li $v0, 1
    move $a0, $s1
    syscall

    li $v0, 10
    syscall
