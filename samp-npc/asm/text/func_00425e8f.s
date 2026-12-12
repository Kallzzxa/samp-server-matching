; xtoa @ 0x00425e8f, 62 bytes
00425e8f  83 7c 24 08 00           cmp dword ptr [esp + 8], 0
00425e94  74 06                    je 0x425e9c
00425e96  c6 01 2d                 mov byte ptr [ecx], 0x2d
00425e99  41                       inc ecx
00425e9a  f7 d8                    neg eax
00425e9c  56                       push esi
00425e9d  8b f1                    mov esi, ecx
00425e9f  33 d2                    xor edx, edx
00425ea1  f7 74 24 08              div dword ptr [esp + 8]
00425ea5  83 fa 09                 cmp edx, 9
00425ea8  76 05                    jbe 0x425eaf
00425eaa  80 c2 57                 add dl, 0x57
00425ead  eb 03                    jmp 0x425eb2
00425eaf  80 c2 30                 add dl, 0x30
00425eb2  88 11                    mov byte ptr [ecx], dl
00425eb4  41                       inc ecx
00425eb5  85 c0                    test eax, eax
00425eb7  77 e6                    ja 0x425e9f
00425eb9  c6 01 00                 mov byte ptr [ecx], 0
00425ebc  49                       dec ecx
00425ebd  8a 16                    mov dl, byte ptr [esi]
00425ebf  8a 01                    mov al, byte ptr [ecx]
00425ec1  88 11                    mov byte ptr [ecx], dl
00425ec3  49                       dec ecx
00425ec4  88 06                    mov byte ptr [esi], al
00425ec6  46                       inc esi
00425ec7  3b f1                    cmp esi, ecx
00425ec9  72 f2                    jb 0x425ebd
00425ecb  5e                       pop esi
00425ecc  c3                       ret
