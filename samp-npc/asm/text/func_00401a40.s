; FUN_00401a40 @ 0x00401a40, 13 bytes
00401a40  8b c1                    mov eax, ecx
00401a42  33 c9                    xor ecx, ecx
00401a44  89 48 04                 mov dword ptr [eax + 4], ecx
00401a47  89 48 08                 mov dword ptr [eax + 8], ecx
00401a4a  89 08                    mov dword ptr [eax], ecx
00401a4c  c3                       ret
