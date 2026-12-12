; FUN_00482160 @ 0x00482160, 33 bytes
00482160  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00482164  3b 41 04                 CMP EAX,dword ptr [ECX + 0x4]
00482167  72 05                    JC 0x0048216e
00482169  32 c0                    XOR AL,AL
0048216b  c2 04 00                 RET 0x4
0048216e  8b 11                    MOV EDX,dword ptr [ECX]
00482170  c7 04 82 00 00 00 00     MOV dword ptr [EDX + EAX*0x4],0x0
00482177  e8 94 f7 ff ff           CALL 0x00481910
0048217c  b0 01                    MOV AL,0x1
0048217e  c2 04 00                 RET 0x4
