; FUN_00402fa0 @ 0x00402fa0, 42 bytes
00402fa0  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402fa6  85 c0                    test eax, eax
00402fa8  56                       push esi
00402fa9  74 1d                    je 0x402fc8
00402fab  40                       inc eax
00402fac  8b 30                    mov esi, dword ptr [eax]
00402fae  66 8b 40 04              mov ax, word ptr [eax + 4]
00402fb2  83 ec 08                 sub esp, 8
00402fb5  8b d4                    mov edx, esp
00402fb7  89 32                    mov dword ptr [edx], esi
00402fb9  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402fbf  66 89 42 04              mov word ptr [edx + 4], ax
00402fc3  e8 f8 87 00 00           call 0x40b7c0
00402fc8  5e                       pop esi
00402fc9  c3                       ret
