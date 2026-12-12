; FUN_00402bf0 @ 0x00402bf0, 47 bytes
00402bf0  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402bf6  85 c0                    test eax, eax
00402bf8  56                       push esi
00402bf9  75 05                    jne 0x402c00
00402bfb  83 c8 ff                 or eax, 0xffffffff
00402bfe  5e                       pop esi
00402bff  c3                       ret
00402c00  40                       inc eax
00402c01  8b 30                    mov esi, dword ptr [eax]
00402c03  66 8b 40 04              mov ax, word ptr [eax + 4]
00402c07  83 ec 08                 sub esp, 8
00402c0a  8b d4                    mov edx, esp
00402c0c  89 32                    mov dword ptr [edx], esi
00402c0e  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402c14  66 89 42 04              mov word ptr [edx + 4], ax
00402c18  e8 d3 66 00 00           call 0x4092f0
00402c1d  5e                       pop esi
00402c1e  c3                       ret
