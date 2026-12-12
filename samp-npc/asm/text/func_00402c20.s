; FUN_00402c20 @ 0x00402c20, 47 bytes
00402c20  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402c26  85 c0                    test eax, eax
00402c28  56                       push esi
00402c29  75 05                    jne 0x402c30
00402c2b  83 c8 ff                 or eax, 0xffffffff
00402c2e  5e                       pop esi
00402c2f  c3                       ret
00402c30  40                       inc eax
00402c31  8b 30                    mov esi, dword ptr [eax]
00402c33  66 8b 40 04              mov ax, word ptr [eax + 4]
00402c37  83 ec 08                 sub esp, 8
00402c3a  8b d4                    mov edx, esp
00402c3c  89 32                    mov dword ptr [edx], esi
00402c3e  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402c44  66 89 42 04              mov word ptr [edx + 4], ax
00402c48  e8 03 67 00 00           call 0x409350
00402c4d  5e                       pop esi
00402c4e  c3                       ret
