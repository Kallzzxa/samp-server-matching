; FUN_00483f20 @ 0x00483f20, 304 bytes
00483f20  55                       PUSH EBP
00483f21  8b ec                    MOV EBP,ESP
00483f23  83 e4 f8                 AND ESP,0xfffffff8
00483f26  81 ec 0c 03 00 00        SUB ESP,0x30c
00483f2c  53                       PUSH EBX
00483f2d  56                       PUSH ESI
00483f2e  57                       PUSH EDI
00483f2f  8b d9                    MOV EBX,ECX
00483f31  33 c0                    XOR EAX,EAX
00483f33  c6 84 24 18 01 00 00 00  MOV byte ptr [ESP + 0x118],0x0
00483f3b  b9 7f 00 00 00           MOV ECX,0x7f
00483f40  8d bc 24 19 01 00 00     LEA EDI,[ESP + 0x119]
00483f47  f3 ab                    STOSD.REP ES:EDI
00483f49  66 ab                    STOSW ES:EDI
00483f4b  aa                       STOSB ES:EDI
00483f4c  8b 83 ba 30 00 00        MOV EAX,dword ptr [EBX + 0x30ba]
00483f52  85 c0                    TEST EAX,EAX
00483f54  74 09                    JZ 0x00483f5f
00483f56  50                       PUSH EAX
00483f57  e8 ec bc 01 00           CALL 0x0049fc48
00483f5c  83 c4 04                 ADD ESP,0x4
00483f5f  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00483f62  85 d2                    TEST EDX,EDX
00483f64  0f 84 db 00 00 00        JZ 0x00484045
00483f6a  8b c2                    MOV EAX,EDX
00483f6c  8d 70 01                 LEA ESI,[EAX + 0x1]
00483f6f  90                       NOP
00483f70  8a 08                    MOV CL,byte ptr [EAX]
00483f72  40                       INC EAX
00483f73  84 c9                    TEST CL,CL
00483f75  75 f9                    JNZ 0x00483f70
00483f77  2b c6                    SUB EAX,ESI
00483f79  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00483f7d  0f 84 c2 00 00 00        JZ 0x00484045
00483f83  33 c0                    XOR EAX,EAX
00483f85  b9 40 00 00 00           MOV ECX,0x40
00483f8a  8d 7c 24 18              LEA EDI,[ESP + 0x18]
00483f8e  f3 ab                    STOSD.REP ES:EDI
00483f90  8a 02                    MOV AL,byte ptr [EDX]
00483f92  33 c9                    XOR ECX,ECX
00483f94  84 c0                    TEST AL,AL
00483f96  74 21                    JZ 0x00483fb9
00483f98  81 f9 ff 00 00 00        CMP ECX,0xff
00483f9e  74 19                    JZ 0x00483fb9
00483fa0  3c 2e                    CMP AL,0x2e
00483fa2  74 0d                    JZ 0x00483fb1
00483fa4  3c 2f                    CMP AL,0x2f
00483fa6  74 09                    JZ 0x00483fb1
00483fa8  3c 5c                    CMP AL,0x5c
00483faa  74 05                    JZ 0x00483fb1
00483fac  88 44 0c 18              MOV byte ptr [ESP + ECX*0x1 + 0x18],AL
00483fb0  41                       INC ECX
00483fb1  8a 42 01                 MOV AL,byte ptr [EDX + 0x1]
00483fb4  42                       INC EDX
00483fb5  84 c0                    TEST AL,AL
00483fb7  75 df                    JNZ 0x00483f98
00483fb9  8d 44 24 18              LEA EAX,[ESP + 0x18]
00483fbd  50                       PUSH EAX
00483fbe  8d 8c 24 1c 01 00 00     LEA ECX,[ESP + 0x11c]
00483fc5  68 28 ee 4b 00           PUSH 0x4bee28
00483fca  51                       PUSH ECX
00483fcb  e8 40 b7 01 00           CALL 0x0049f710
00483fd0  8d 94 24 24 01 00 00     LEA EDX,[ESP + 0x124]
00483fd7  68 9c 25 4b 00           PUSH 0x4b259c
00483fdc  52                       PUSH EDX
00483fdd  e8 07 bc 01 00           CALL 0x0049fbe9
00483fe2  83 c4 14                 ADD ESP,0x14
00483fe5  85 c0                    TEST EAX,EAX
00483fe7  89 83 ba 30 00 00        MOV dword ptr [EBX + 0x30ba],EAX
00483fed  74 56                    JZ 0x00484045
00483fef  50                       PUSH EAX
00483ff0  6a 04                    PUSH 0x4
00483ff2  8d 44 24 18              LEA EAX,[ESP + 0x18]
00483ff6  6a 01                    PUSH 0x1
00483ff8  50                       PUSH EAX
00483ff9  c7 44 24 20 e8 03 00 00  MOV dword ptr [ESP + 0x20],0x3e8
00484001  e8 0b be 01 00           CALL 0x0049fe11
00484006  8b 8b ba 30 00 00        MOV ECX,dword ptr [EBX + 0x30ba]
0048400c  51                       PUSH ECX
0048400d  6a 04                    PUSH 0x4
0048400f  8d 55 08                 LEA EDX,[EBP + 0x8]
00484012  6a 01                    PUSH 0x1
00484014  52                       PUSH EDX
00484015  e8 f7 bd 01 00           CALL 0x0049fe11
0048401a  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0048401d  89 83 b6 30 00 00        MOV dword ptr [EBX + 0x30b6],EAX
00484023  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484029  83 c4 20                 ADD ESP,0x20
0048402c  e8 6f f3 00 00           CALL 0x004933a0
00484031  89 83 be 30 00 00        MOV dword ptr [EBX + 0x30be],EAX
00484037  b8 01 00 00 00           MOV EAX,0x1
0048403c  5f                       POP EDI
0048403d  5e                       POP ESI
0048403e  5b                       POP EBX
0048403f  8b e5                    MOV ESP,EBP
00484041  5d                       POP EBP
00484042  c2 08 00                 RET 0x8
00484045  5f                       POP EDI
00484046  5e                       POP ESI
00484047  33 c0                    XOR EAX,EAX
00484049  5b                       POP EBX
0048404a  8b e5                    MOV ESP,EBP
0048404c  5d                       POP EBP
0048404d  c2 08 00                 RET 0x8
