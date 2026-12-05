
section .text
    global ft_strcpy

ft_strcpy:
    mov rcx, 0

.loop:
    mov dl, [rsi + rcx]
    mov [rdi + rcx], dl
    cmp dl, 0
    je .done
    inc rcx
    jmp .loop

.done:
    mov rax, rdi
    ret

section .note.GNU-stack noalloc noexec nowrite progbits