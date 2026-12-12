; FUN_00462e00 @ 0x00462e00, 23 bytes
00462e00  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00462e04  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00462e08  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00462e0b  8b 02                    MOV EAX,dword ptr [EDX]
00462e0d  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
00462e10  c6 41 14 01              MOV byte ptr [ECX + 0x14],0x1
00462e14  c2 08 00                 RET 0x8
