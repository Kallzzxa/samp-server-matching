; FUN_00421170 @ 0x00421170, 17 bytes
00421170  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00421174  8b 41 04                 mov eax, dword ptr [ecx + 4]
00421177  8b 49 08                 mov ecx, dword ptr [ecx + 8]
0042117a  3b c1                    cmp eax, ecx
0042117c  7e 02                    jle 0x421180
0042117e  8b c1                    mov eax, ecx
00421180  c3                       ret
