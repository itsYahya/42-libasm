extern malloc
extern __errno_location

section .text
    global ft_calloc

ft_calloc:
    push rbx
    mov rax, rdi
    mul rsi
    cmp rdx, 0
    jne .overflow

    mov rbx, rax
    mov rdi, rax

    call malloc wrt ..plt
    cmp rax, 0
    je .done

    mov rsi, 0

.memset:
    cmp rsi, rbx
    je .done

    mov byte [rax + rsi], 0
    inc rsi
    
    jmp .memset

.overflow:
    call __errno_location wrt ..plt
    mov dword [rax], 12
    mov rax, 0
    jmp .done

.done:
    pop rbx
    ret

section .note.GNU-stack noalloc noexec nowrite progbits