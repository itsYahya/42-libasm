
section .text
    global ft_strcmp

ft_strcmp:
    mov rcx, 0

.loop:
    movzx eax, byte [rdi + rcx]
    movzx edx, byte [rsi + rcx]
    cmp edx, eax
    jne .done
    cmp eax, 0
    je .done
    inc rcx
    jmp .loop

.done:
    sub eax, edx
    ret

section .note.GNU-stack noalloc noexec nowrite progbits