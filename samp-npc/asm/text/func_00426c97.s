; FUN_00426c97 @ 0x00426c97, 34 bytes
00426c97  ff 74 24 04              push dword ptr [esp + 4]
00426c9b  e8 80 59 00 00           call 0x42c620
00426ca0  59                       pop ecx
00426ca1  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00426ca5  89 51 04                 mov dword ptr [ecx + 4], edx
00426ca8  8b d0                    mov edx, eax
00426caa  23 51 04                 and edx, dword ptr [ecx + 4]
00426cad  89 01                    mov dword ptr [ecx], eax
00426caf  83 c8 ff                 or eax, 0xffffffff
00426cb2  3b d0                    cmp edx, eax
00426cb4  74 02                    je 0x426cb8
00426cb6  33 c0                    xor eax, eax
00426cb8  c3                       ret
