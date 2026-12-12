; FUN_00465020 @ 0x00465020, 150 bytes
00465020  6a ff                    PUSH -0x1
00465022  68 eb 13 4b 00           PUSH 0x4b13eb
00465027  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046502d  50                       PUSH EAX
0046502e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00465035  81 ec 18 01 00 00        SUB ESP,0x118
0046503b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0046503f  e8 5c 88 fe ff           CALL 0x0044d8a0
00465044  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
0046504b  6a 01                    PUSH 0x1
0046504d  6a 10                    PUSH 0x10
0046504f  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00465053  51                       PUSH ECX
00465054  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00465058  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00465063  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00465067  e8 d4 8e fe ff           CALL 0x0044df40
0046506c  8b 94 24 28 01 00 00     MOV EDX,dword ptr [ESP + 0x128]
00465073  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00465079  6a 02                    PUSH 0x2
0046507b  52                       PUSH EDX
0046507c  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00465080  50                       PUSH EAX
00465081  68 5c b2 4b 00           PUSH 0x4bb25c
00465086  e8 85 eb 02 00           CALL 0x00493c10
0046508b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0046508f  c7 84 24 20 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x120],0xffffffff
0046509a  e8 11 89 fe ff           CALL 0x0044d9b0
0046509f  8b 8c 24 18 01 00 00     MOV ECX,dword ptr [ESP + 0x118]
004650a6  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004650ad  81 c4 24 01 00 00        ADD ESP,0x124
004650b3  c2 08 00                 RET 0x8
