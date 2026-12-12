; FUN_00428f70 @ 0x00428f70, 310 bytes
00428f70  83 ec 28                 SUB ESP,0x28
00428f73  53                       PUSH EBX
00428f74  56                       PUSH ESI
00428f75  57                       PUSH EDI
00428f76  8b 78 3c                 MOV EDI,dword ptr [EAX + 0x3c]
00428f79  8b f1                    MOV ESI,ECX
00428f7b  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00428f7f  51                       PUSH ECX
00428f80  56                       PUSH ESI
00428f81  50                       PUSH EAX
00428f82  e8 49 38 fe ff           CALL 0x0040c7d0
00428f87  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00428f8b  33 db                    XOR EBX,EBX
00428f8d  83 c4 0c                 ADD ESP,0xc
00428f90  66 3b c3                 CMP AX,BX
00428f93  75 09                    JNZ 0x00428f9e
00428f95  5f                       POP EDI
00428f96  5e                       POP ESI
00428f97  33 c0                    XOR EAX,EAX
00428f99  5b                       POP EBX
00428f9a  83 c4 28                 ADD ESP,0x28
00428f9d  c3                       RET
00428f9e  0f b7 c0                 MOVZX EAX,AX
00428fa1  55                       PUSH EBP
00428fa2  03 c6                    ADD EAX,ESI
00428fa4  e8 d7 ff fd ff           CALL 0x00408f80
00428fa9  0f b7 54 24 32           MOVZX EDX,word ptr [ESP + 0x32]
00428fae  8b f0                    MOV ESI,EAX
00428fb0  66 8b 47 18              MOV AX,word ptr [EDI + 0x18]
00428fb4  66 2d 04 00              SUB AX,0x4
00428fb8  0f b7 c8                 MOVZX ECX,AX
00428fbb  8b c1                    MOV EAX,ECX
00428fbd  2b c2                    SUB EAX,EDX
00428fbf  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00428fc3  8d 44 10 ff              LEA EAX,[EAX + EDX*0x1 + -0x1]
00428fc7  33 d2                    XOR EDX,EDX
00428fc9  f7 f1                    DIV ECX
00428fcb  8b e8                    MOV EBP,EAX
00428fcd  3b eb                    CMP EBP,EBX
00428fcf  75 0f                    JNZ 0x00428fe0
00428fd1  33 c0                    XOR EAX,EAX
00428fd3  5d                       POP EBP
00428fd4  5f                       POP EDI
00428fd5  5e                       POP ESI
00428fd6  5b                       POP EBX
00428fd7  83 c4 28                 ADD ESP,0x28
00428fda  c3                       RET
00428fdb  33 db                    XOR EBX,EBX
00428fdd  8d 49 00                 LEA ECX,[ECX]
00428fe0  4d                       DEC EBP
00428fe1  83 fe 02                 CMP ESI,0x2
00428fe4  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00428fe8  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00428fec  0f 82 9f 00 00 00        JC 0x00429091
00428ff2  8b c7                    MOV EAX,EDI
00428ff4  e8 97 3a fe ff           CALL 0x0040ca90
00428ff9  3b f0                    CMP ESI,EAX
00428ffb  0f 87 90 00 00 00        JA 0x00429091
00429001  3b eb                    CMP EBP,EBX
00429003  74 21                    JZ 0x00429026
00429005  8d 44 24 14              LEA EAX,[ESP + 0x14]
00429009  50                       PUSH EAX
0042900a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0042900e  51                       PUSH ECX
0042900f  56                       PUSH ESI
00429010  8b c7                    MOV EAX,EDI
00429012  e8 f9 f2 ff ff           CALL 0x00428310
00429017  83 c4 0c                 ADD ESP,0xc
0042901a  3b c3                    CMP EAX,EBX
0042901c  75 b5                    JNZ 0x00428fd3
0042901e  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00429022  85 db                    TEST EBX,EBX
00429024  75 0d                    JNZ 0x00429033
00429026  8b c6                    MOV EAX,ESI
00429028  e8 33 3a fe ff           CALL 0x0040ca60
0042902d  8b d8                    MOV EBX,EAX
0042902f  85 db                    TEST EBX,EBX
00429031  74 1c                    JZ 0x0042904f
00429033  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
00429036  e8 15 29 fe ff           CALL 0x0040b950
0042903b  83 f8 01                 CMP EAX,0x1
0042903e  74 0f                    JZ 0x0042904f
00429040  68 b4 be 00 00           PUSH 0xbeb4
00429045  e8 46 47 ff ff           CALL 0x0041d790
0042904a  83 c4 04                 ADD ESP,0x4
0042904d  eb 0c                    JMP 0x0042905b
0042904f  56                       PUSH ESI
00429050  57                       PUSH EDI
00429051  8b c3                    MOV EAX,EBX
00429053  e8 98 fc ff ff           CALL 0x00428cf0
00429058  83 c4 08                 ADD ESP,0x8
0042905b  85 db                    TEST EBX,EBX
0042905d  8b f0                    MOV ESI,EAX
0042905f  74 0c                    JZ 0x0042906d
00429061  8b 53 44                 MOV EDX,dword ptr [EBX + 0x44]
00429064  52                       PUSH EDX
00429065  e8 16 e0 ff ff           CALL 0x00427080
0042906a  83 c4 04                 ADD ESP,0x4
0042906d  85 f6                    TEST ESI,ESI
0042906f  75 16                    JNZ 0x00429087
00429071  85 ed                    TEST EBP,EBP
00429073  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00429077  0f 85 5e ff ff ff        JNZ 0x00428fdb
0042907d  5d                       POP EBP
0042907e  5f                       POP EDI
0042907f  5e                       POP ESI
00429080  33 c0                    XOR EAX,EAX
00429082  5b                       POP EBX
00429083  83 c4 28                 ADD ESP,0x28
00429086  c3                       RET
00429087  5d                       POP EBP
00429088  5f                       POP EDI
00429089  8b c6                    MOV EAX,ESI
0042908b  5e                       POP ESI
0042908c  5b                       POP EBX
0042908d  83 c4 28                 ADD ESP,0x28
00429090  c3                       RET
00429091  68 a0 be 00 00           PUSH 0xbea0
00429096  e8 f5 46 ff ff           CALL 0x0041d790
0042909b  83 c4 04                 ADD ESP,0x4
0042909e  5d                       POP EBP
0042909f  5f                       POP EDI
004290a0  5e                       POP ESI
004290a1  5b                       POP EBX
004290a2  83 c4 28                 ADD ESP,0x28
004290a5  c3                       RET
