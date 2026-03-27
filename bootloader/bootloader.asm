; bootloader.asm
[org 0x7c00]        ; BIOS loads bootloader at 0x7C00

; Clear screen (VGA text mode)
mov ah, 0x0
mov al, 0x3        ; mode 3: 80x25 text
int 0x10

; Print "Hello OS"
mov si, msg
call print_string

; Infinite loop
cli
hlt
jmp $

print_string:
    lodsb
    cmp al, 0
    je done
    mov ah, 0x0e
    int 0x10
    jmp print_string
done:
    ret

msg db 'Hello OS!', 0

times 510-($-$$) db 0
dw 0xAA55        ; Boot signature
