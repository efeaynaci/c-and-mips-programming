# sum_above_threshold.s (MIPS32)
# Sums the elements of a 6-word array that are >= 31 and prints the result.
# Run with SPIM or MARS.

.data
arr: .word 10, 2, 31, 44, 0, 93
result_msg: .asciiz "Result = "
newline: .asciiz "\n"

.text
.globl main
main:
    la $s0, arr
    addu $s1, $zero, $zero
    addu $t0, $zero, $zero

loop:
    slti $t2, $t0, 6
    beq $t2, $zero, done
    nop

    lw $t1, 0($s0)
    slti $t2, $t1, 31
    bne $t2, $zero, skip_add
    nop
    addu $s1, $s1, $t1

skip_add:
    addiu $s0, $s0, 4
    addiu $t0, $t0, 1
    j loop
    nop

done:
    li $v0, 4
    la $a0, result_msg
    syscall

    li $v0, 1
    addu $a0, $s1, $zero
    syscall

    li $v0, 4
    la $a0, newline
    syscall

    addu $v0, $zero, $zero
    jr $ra
    nop
