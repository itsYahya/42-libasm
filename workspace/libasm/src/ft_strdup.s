extern malloc
extern ft_strlen
extern ft_strcpy

section .text
    global ft_strdup

ft_strdup:
    push rdi
    call ft_strlen
    inc rax
    mov rdi, rax
    call malloc wrt ..plt
    cmp rax, 0
    je .done
    mov rsi, [rsp]
    mov rdi, rax
    call ft_strcpy

.done:
    add rsp, 8
    ret

section .note.GNU-stack noalloc noexec nowrite progbits