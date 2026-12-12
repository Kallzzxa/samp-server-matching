; FUN_00402b80 @ 0x00402b80, 42 bytes
00402b80  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402b86  85 c0                    test eax, eax
00402b88  56                       push esi
00402b89  74 1d                    je 0x402ba8
00402b8b  40                       inc eax
00402b8c  8b 30                    mov esi, dword ptr [eax]
00402b8e  66 8b 40 04              mov ax, word ptr [eax + 4]
00402b92  83 ec 08                 sub esp, 8
00402b95  8b d4                    mov edx, esp
00402b97  89 32                    mov dword ptr [edx], esi
00402b99  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402b9f  66 89 42 04              mov word ptr [edx + 4], ax
00402ba3  e8 f8 8b 00 00           call 0x40b7a0
00402ba8  5e                       pop esi
00402ba9  c3                       ret
