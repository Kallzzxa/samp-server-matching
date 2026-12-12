; FUN_00402c50 @ 0x00402c50, 47 bytes
00402c50  8b 81 56 f5 ff ff        mov eax, dword ptr [ecx - 0xaaa]
00402c56  85 c0                    test eax, eax
00402c58  56                       push esi
00402c59  75 05                    jne 0x402c60
00402c5b  83 c8 ff                 or eax, 0xffffffff
00402c5e  5e                       pop esi
00402c5f  c3                       ret
00402c60  40                       inc eax
00402c61  8b 30                    mov esi, dword ptr [eax]
00402c63  66 8b 40 04              mov ax, word ptr [eax + 4]
00402c67  83 ec 08                 sub esp, 8
00402c6a  8b d4                    mov edx, esp
00402c6c  89 32                    mov dword ptr [edx], esi
00402c6e  81 c1 22 f2 ff ff        add ecx, 0xfffff222
00402c74  66 89 42 04              mov word ptr [edx + 4], ax
00402c78  e8 23 67 00 00           call 0x4093a0
00402c7d  5e                       pop esi
00402c7e  c3                       ret
