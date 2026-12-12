; FUN_004649d0 @ 0x004649d0, 163 bytes
004649d0  6a ff                    PUSH -0x1
004649d2  68 eb 13 4b 00           PUSH 0x4b13eb
004649d7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004649dd  50                       PUSH EAX
004649de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004649e5  81 ec 18 01 00 00        SUB ESP,0x118
004649eb  56                       PUSH ESI
004649ec  8b b4 24 2c 01 00 00     MOV ESI,dword ptr [ESP + 0x12c]
004649f3  0f b7 c6                 MOVZX EAX,SI
004649f6  c7 84 81 00 40 00 00 00 00 00 00 MOV dword ptr [ECX + EAX*0x4 + 0x4000],0x0
00464a01  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464a05  e8 96 8e fe ff           CALL 0x0044d8a0
00464a0a  6a 01                    PUSH 0x1
00464a0c  6a 10                    PUSH 0x10
00464a0e  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00464a12  51                       PUSH ECX
00464a13  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00464a17  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
00464a22  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00464a26  e8 15 95 fe ff           CALL 0x0044df40
00464a2b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00464a31  6a 02                    PUSH 0x2
00464a33  68 ff ff 00 00           PUSH 0xffff
00464a38  8d 54 24 10              LEA EDX,[ESP + 0x10]
00464a3c  52                       PUSH EDX
00464a3d  68 50 b2 4b 00           PUSH 0x4bb250
00464a42  e8 19 ef 02 00           CALL 0x00493960
00464a47  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00464a4b  c7 84 24 24 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x124],0xffffffff
00464a56  e8 55 8f fe ff           CALL 0x0044d9b0
00464a5b  8b 8c 24 1c 01 00 00     MOV ECX,dword ptr [ESP + 0x11c]
00464a62  5e                       POP ESI
00464a63  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00464a6a  81 c4 24 01 00 00        ADD ESP,0x124
00464a70  c2 04 00                 RET 0x4
