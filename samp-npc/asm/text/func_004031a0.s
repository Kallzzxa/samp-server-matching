; FUN_004031a0 @ 0x004031a0, 38 bytes
004031a0  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
004031a6  56                       push esi
004031a7  40                       inc eax
004031a8  8b 30                    mov esi, dword ptr [eax]
004031aa  66 8b 40 04              mov ax, word ptr [eax + 4]
004031ae  83 ec 08                 sub esp, 8
004031b1  8b d4                    mov edx, esp
004031b3  89 32                    mov dword ptr [edx], esi
004031b5  81 c1 22 f2 ff ff        add ecx, 0xfffff222
004031bb  66 89 42 04              mov word ptr [edx + 4], ax
004031bf  e8 9c 63 00 00           call 0x409560
004031c4  5e                       pop esi
004031c5  c3                       ret
