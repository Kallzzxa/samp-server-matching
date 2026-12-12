; FUN_004881a0 @ 0x004881a0, 149 bytes
004881a0  6a ff                    PUSH -0x1
004881a2  68 7b 18 4b 00           PUSH 0x4b187b
004881a7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004881ad  50                       PUSH EAX
004881ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004881b5  81 ec 18 01 00 00        SUB ESP,0x118
004881bb  56                       PUSH ESI
004881bc  8b f1                    MOV ESI,ECX
004881be  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004881c2  e8 d9 56 fc ff           CALL 0x0044d8a0
004881c7  6a 01                    PUSH 0x1
004881c9  6a 08                    PUSH 0x8
004881cb  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004881cf  50                       PUSH EAX
004881d0  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004881d4  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
004881df  c6 44 24 10 00           MOV byte ptr [ESP + 0x10],0x0
004881e4  e8 57 5d fc ff           CALL 0x0044df40
004881e9  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004881ef  85 c9                    TEST ECX,ECX
004881f1  74 18                    JZ 0x0048820b
004881f3  33 d2                    XOR EDX,EDX
004881f5  66 8b 56 11              MOV DX,word ptr [ESI + 0x11]
004881f9  6a 05                    PUSH 0x5
004881fb  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004881ff  52                       PUSH EDX
00488200  50                       PUSH EAX
00488201  68 9c ef 4b 00           PUSH 0x4bef9c
00488206  e8 05 ba 00 00           CALL 0x00493c10
0048820b  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0048820f  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
0048821a  e8 91 57 fc ff           CALL 0x0044d9b0
0048821f  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00488226  5e                       POP ESI
00488227  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0048822e  81 c4 24 01 00 00        ADD ESP,0x124
00488234  c3                       RET
