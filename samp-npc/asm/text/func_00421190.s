; FUN_00421190 @ 0x00421190, 17 bytes
00421190  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00421194  8b 41 04                 mov eax, dword ptr [ecx + 4]
00421197  8b 49 08                 mov ecx, dword ptr [ecx + 8]
0042119a  3b c1                    cmp eax, ecx
0042119c  7d 02                    jge 0x4211a0
0042119e  8b c1                    mov eax, ecx
004211a0  c3                       ret
