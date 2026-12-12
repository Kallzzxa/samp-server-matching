; FUN_004650c0 @ 0x004650c0, 147 bytes
004650c0  6a ff                    PUSH -0x1
004650c2  68 eb 13 4b 00           PUSH 0x4b13eb
004650c7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004650cd  50                       PUSH EAX
004650ce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004650d5  81 ec 18 01 00 00        SUB ESP,0x118
004650db  8d 4c 24 04              LEA ECX,[ESP + 0x4]
004650df  e8 bc 87 fe ff           CALL 0x0044d8a0
004650e4  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
004650eb  6a 01                    PUSH 0x1
004650ed  6a 10                    PUSH 0x10
004650ef  8d 4c 24 08              LEA ECX,[ESP + 0x8]
004650f3  51                       PUSH ECX
004650f4  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004650f8  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00465103  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00465107  e8 34 8e fe ff           CALL 0x0044df40
0046510c  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00465112  6a 02                    PUSH 0x2
00465114  68 ff ff 00 00           PUSH 0xffff
00465119  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0046511d  52                       PUSH EDX
0046511e  68 5c b2 4b 00           PUSH 0x4bb25c
00465123  e8 38 e8 02 00           CALL 0x00493960
00465128  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0046512c  c7 84 24 20 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x120],0xffffffff
00465137  e8 74 88 fe ff           CALL 0x0044d9b0
0046513c  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
00465143  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046514a  81 c4 24 01 00 00        ADD ESP,0x124
00465150  c2 04 00                 RET 0x4
