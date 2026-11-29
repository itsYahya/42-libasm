
section .data
    digit db '1', 10
    len equ $ - digit

section .text
    global _start

_start:
    ; TODO: Initialize your counter register
    mov rbx, digit
    mov rsi, digit
    mov rdi, 1
    mov rdx, len

loop_start:
    ; TODO: Prepare registers for sys_write
    mov rax, 1

    ; TODO: Execute the syscall
    syscall

    ; TODO: Increment the character stored in digit
    inc byte [digit]

    ; TODO: Increment your counter
    inc rbx

    ; TODO: Compare your counter with the limit
    cmp byte [digit], '6'

    ; TODO: Jump back to loop_start if needed
    jne loop_start

exit:
    mov rax, 60
    mov rdi, 0
    syscall
