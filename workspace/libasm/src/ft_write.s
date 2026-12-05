extern __errno_location

section .text
    global ft_write

ft_write:
    mov rax, 1
    syscall
    test rax, rax
    js .error
    ret

.error:
    neg rax
    push rax
    call __errno_location wrt ..plt
    pop rdx
    mov [rax], edx
    mov rax, -1
    ret

section .note.GNU-stack noalloc noexec nowrite progbits