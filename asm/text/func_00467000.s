; FUN_00467000 @ 0x00467000, 292 bytes
00467000  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00467006  6a ff                    PUSH -0x1
00467008  68 db 14 4b 00           PUSH 0x4b14db
0046700d  50                       PUSH EAX
0046700e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00467015  81 ec 18 01 00 00        SUB ESP,0x118
0046701b  55                       PUSH EBP
0046701c  8b ac 24 2c 01 00 00     MOV EBP,dword ptr [ESP + 0x12c]
00467023  66 81 fd 00 08           CMP BP,0x800
00467028  57                       PUSH EDI
00467029  8b f9                    MOV EDI,ECX
0046702b  0f 83 da 00 00 00        JNC 0x0046710b
00467031  56                       PUSH ESI
00467032  0f b7 f5                 MOVZX ESI,BP
00467035  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00467038  85 c0                    TEST EAX,EAX
0046703a  0f 84 ca 00 00 00        JZ 0x0046710a
00467040  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00467044  e8 57 68 fe ff           CALL 0x0044d8a0
00467049  8b 84 b7 00 40 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0x4000]
00467050  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
0046705b  8d 50 01                 LEA EDX,[EAX + 0x1]
0046705e  8b ff                    MOV EDI,EDI
00467060  8a 08                    MOV CL,byte ptr [EAX]
00467062  40                       INC EAX
00467063  84 c9                    TEST CL,CL
00467065  75 f9                    JNZ 0x00467060
00467067  53                       PUSH EBX
00467068  2b c2                    SUB EAX,EDX
0046706a  6a 01                    PUSH 0x1
0046706c  8b d8                    MOV EBX,EAX
0046706e  6a 10                    PUSH 0x10
00467070  8d 44 24 18              LEA EAX,[ESP + 0x18]
00467074  50                       PUSH EAX
00467075  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00467079  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0046707d  e8 be 6e fe ff           CALL 0x0044df40
00467082  8b 8c b7 00 20 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0x2000]
00467089  6a 3f                    PUSH 0x3f
0046708b  51                       PUSH ECX
0046708c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00467090  e8 5b 6f fe ff           CALL 0x0044dff0
00467095  6a 01                    PUSH 0x1
00467097  6a 10                    PUSH 0x10
00467099  8d 54 24 18              LEA EDX,[ESP + 0x18]
0046709d  52                       PUSH EDX
0046709e  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004670a2  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004670a6  e8 95 6e fe ff           CALL 0x0044df40
004670ab  8b 8c b7 00 40 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0x4000]
004670b2  0f b7 c3                 MOVZX EAX,BX
004670b5  50                       PUSH EAX
004670b6  51                       PUSH ECX
004670b7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004670bb  e8 30 6f fe ff           CALL 0x0044dff0
004670c0  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004670c6  6a 02                    PUSH 0x2
004670c8  68 ff ff 00 00           PUSH 0xffff
004670cd  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004670d1  52                       PUSH EDX
004670d2  68 20 b3 4b 00           PUSH 0x4bb320
004670d7  e8 84 c8 02 00           CALL 0x00493960
004670dc  69 f6 e8 03 00 00        IMUL ESI,ESI,0x3e8
004670e2  b8 01 01 01 01           MOV EAX,0x1010101
004670e7  8d bc 3e 00 60 00 00     LEA EDI,[ESI + EDI*0x1 + 0x6000]
004670ee  b9 fa 00 00 00           MOV ECX,0xfa
004670f3  f3 ab                    STOSD.REP ES:EDI
004670f5  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004670f9  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00467104  e8 a7 68 fe ff           CALL 0x0044d9b0
00467109  5b                       POP EBX
0046710a  5e                       POP ESI
0046710b  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00467112  5f                       POP EDI
00467113  5d                       POP EBP
00467114  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046711b  81 c4 24 01 00 00        ADD ESP,0x124
00467121  c2 04 00                 RET 0x4
