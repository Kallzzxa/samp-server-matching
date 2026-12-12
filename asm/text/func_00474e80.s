; FUN_00474e80 @ 0x00474e80, 507 bytes
00474e80  55                       PUSH EBP
00474e81  8b ec                    MOV EBP,ESP
00474e83  83 ec 28                 SUB ESP,0x28
00474e86  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00474e8b  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
00474e8e  85 c0                    TEST EAX,EAX
00474e90  53                       PUSH EBX
00474e91  56                       PUSH ESI
00474e92  57                       PUSH EDI
00474e93  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
00474e96  0f 84 d3 01 00 00        JZ 0x0047506f
00474e9c  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00474e9f  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
00474ea3  8a 56 08                 MOV DL,byte ptr [ESI + 0x8]
00474ea6  66 8b 46 0c              MOV AX,word ptr [ESI + 0xc]
00474eaa  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
00474ead  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00474eb0  66 89 4d f8              MOV word ptr [EBP + -0x8],CX
00474eb4  8d 4d f4                 LEA ECX,[EBP + -0xc]
00474eb7  88 55 d8                 MOV byte ptr [EBP + -0x28],DL
00474eba  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00474ebd  51                       PUSH ECX
00474ebe  52                       PUSH EDX
00474ebf  53                       PUSH EBX
00474ec0  66 89 45 dc              MOV word ptr [EBP + -0x24],AX
00474ec4  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
00474ec7  e8 34 e2 f8 ff           CALL 0x00403100
00474ecc  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00474ecf  8d 45 e8                 LEA EAX,[EBP + -0x18]
00474ed2  50                       PUSH EAX
00474ed3  51                       PUSH ECX
00474ed4  e8 f7 e2 f8 ff           CALL 0x004031d0
00474ed9  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
00474edc  83 c4 14                 ADD ESP,0x14
00474edf  85 c0                    TEST EAX,EAX
00474ee1  7e 31                    JLE 0x00474f14
00474ee3  8d 78 01                 LEA EDI,[EAX + 0x1]
00474ee6  8b c7                    MOV EAX,EDI
00474ee8  83 c0 03                 ADD EAX,0x3
00474eeb  83 e0 fc                 AND EAX,0xfffffffc
00474eee  e8 7d a6 02 00           CALL 0x0049f570
00474ef3  8b c4                    MOV EAX,ESP
00474ef5  85 c0                    TEST EAX,EAX
00474ef7  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
00474efa  74 15                    JZ 0x00474f11
00474efc  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
00474eff  57                       PUSH EDI
00474f00  6a 00                    PUSH 0x0
00474f02  52                       PUSH EDX
00474f03  50                       PUSH EAX
00474f04  e8 47 e4 f8 ff           CALL 0x00403350
00474f09  8b 7d fc                 MOV EDI,dword ptr [EBP + -0x4]
00474f0c  83 c4 10                 ADD ESP,0x10
00474f0f  eb 0a                    JMP 0x00474f1b
00474f11  8b 7d fc                 MOV EDI,dword ptr [EBP + -0x4]
00474f14  c7 45 ec 00 c4 4f 00     MOV dword ptr [EBP + -0x14],0x4fc400
00474f1b  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00474f1e  8d 45 f0                 LEA EAX,[EBP + -0x10]
00474f21  50                       PUSH EAX
00474f22  51                       PUSH ECX
00474f23  53                       PUSH EBX
00474f24  e8 d7 e1 f8 ff           CALL 0x00403100
00474f29  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00474f2c  8d 55 e4                 LEA EDX,[EBP + -0x1c]
00474f2f  52                       PUSH EDX
00474f30  50                       PUSH EAX
00474f31  e8 9a e2 f8 ff           CALL 0x004031d0
00474f36  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
00474f39  83 c4 14                 ADD ESP,0x14
00474f3c  85 c0                    TEST EAX,EAX
00474f3e  7e 28                    JLE 0x00474f68
00474f40  8d 70 01                 LEA ESI,[EAX + 0x1]
00474f43  8b c6                    MOV EAX,ESI
00474f45  83 c0 03                 ADD EAX,0x3
00474f48  83 e0 fc                 AND EAX,0xfffffffc
00474f4b  e8 20 a6 02 00           CALL 0x0049f570
00474f50  8b dc                    MOV EBX,ESP
00474f52  85 db                    TEST EBX,EBX
00474f54  74 12                    JZ 0x00474f68
00474f56  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
00474f59  56                       PUSH ESI
00474f5a  6a 00                    PUSH 0x0
00474f5c  51                       PUSH ECX
00474f5d  53                       PUSH EBX
00474f5e  e8 ed e3 f8 ff           CALL 0x00403350
00474f63  83 c4 10                 ADD ESP,0x10
00474f66  eb 05                    JMP 0x00474f6d
00474f68  bb 00 c4 4f 00           MOV EBX,0x4fc400
00474f6d  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00474f70  66 3d d0 07              CMP AX,0x7d0
00474f74  72 09                    JC 0x00474f7f
00474f76  c7 45 f8 00 00 00 00     MOV dword ptr [EBP + -0x8],0x0
00474f7d  eb 10                    JMP 0x00474f8f
00474f7f  0f b7 d0                 MOVZX EDX,AX
00474f82  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
00474f85  8b 8c 90 80 62 f4 00     MOV ECX,dword ptr [EAX + EDX*0x4 + 0xf46280]
00474f8c  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
00474f8f  8b 75 ec                 MOV ESI,dword ptr [EBP + -0x14]
00474f92  85 f6                    TEST ESI,ESI
00474f94  0f 84 d5 00 00 00        JZ 0x0047506f
00474f9a  8b c6                    MOV EAX,ESI
00474f9c  8d 50 01                 LEA EDX,[EAX + 0x1]
00474f9f  90                       NOP
00474fa0  8a 08                    MOV CL,byte ptr [EAX]
00474fa2  40                       INC EAX
00474fa3  84 c9                    TEST CL,CL
00474fa5  75 f9                    JNZ 0x00474fa0
00474fa7  2b c2                    SUB EAX,EDX
00474fa9  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
00474fac  0f 84 bd 00 00 00        JZ 0x0047506f
00474fb2  8b c6                    MOV EAX,ESI
00474fb4  8d 50 01                 LEA EDX,[EAX + 0x1]
00474fb7  8a 08                    MOV CL,byte ptr [EAX]
00474fb9  40                       INC EAX
00474fba  84 c9                    TEST CL,CL
00474fbc  75 f9                    JNZ 0x00474fb7
00474fbe  2b c2                    SUB EAX,EDX
00474fc0  83 f8 20                 CMP EAX,0x20
00474fc3  0f 87 a6 00 00 00        JA 0x0047506f
00474fc9  85 db                    TEST EBX,EBX
00474fcb  0f 84 9e 00 00 00        JZ 0x0047506f
00474fd1  8b c3                    MOV EAX,EBX
00474fd3  8d 50 01                 LEA EDX,[EAX + 0x1]
00474fd6  8a 08                    MOV CL,byte ptr [EAX]
00474fd8  40                       INC EAX
00474fd9  84 c9                    TEST CL,CL
00474fdb  75 f9                    JNZ 0x00474fd6
00474fdd  2b c2                    SUB EAX,EDX
00474fdf  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
00474fe2  0f 84 87 00 00 00        JZ 0x0047506f
00474fe8  8b c3                    MOV EAX,EBX
00474fea  8d 50 01                 LEA EDX,[EAX + 0x1]
00474fed  8d 49 00                 LEA ECX,[ECX]
00474ff0  8a 08                    MOV CL,byte ptr [EAX]
00474ff2  40                       INC EAX
00474ff3  84 c9                    TEST CL,CL
00474ff5  75 f9                    JNZ 0x00474ff0
00474ff7  2b c2                    SUB EAX,EDX
00474ff9  83 f8 20                 CMP EAX,0x20
00474ffc  77 71                    JA 0x0047506f
00474ffe  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00475001  85 c9                    TEST ECX,ECX
00475003  74 6a                    JZ 0x0047506f
00475005  0f b6 55 fe              MOVZX EDX,byte ptr [EBP + -0x2]
00475009  8b c7                    MOV EAX,EDI
0047500b  25 ff 00 00 00           AND EAX,0xff
00475010  c1 e0 10                 SHL EAX,0x10
00475013  0b d0                    OR EDX,EAX
00475015  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
00475018  81 e7 00 ff 00 ff        AND EDI,0xff00ff00
0047501e  0b d7                    OR EDX,EDI
00475020  52                       PUSH EDX
00475021  8b 55 dc                 MOV EDX,dword ptr [EBP + -0x24]
00475024  53                       PUSH EBX
00475025  56                       PUSH ESI
00475026  52                       PUSH EDX
00475027  50                       PUSH EAX
00475028  e8 d3 8a 02 00           CALL 0x0049db00
0047502d  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00475033  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
00475036  85 ff                    TEST EDI,EDI
00475038  74 35                    JZ 0x0047506f
0047503a  8b 9f 50 0d 03 00        MOV EBX,dword ptr [EDI + 0x30d50]
00475040  33 f6                    XOR ESI,ESI
00475042  85 db                    TEST EBX,EBX
00475044  7c 1a                    JL 0x00475060
00475046  56                       PUSH ESI
00475047  8b cf                    MOV ECX,EDI
00475049  e8 52 ed fe ff           CALL 0x00463da0
0047504e  85 c0                    TEST EAX,EAX
00475050  74 09                    JZ 0x0047505b
00475052  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00475055  56                       PUSH ESI
00475056  e8 65 8f 02 00           CALL 0x0049dfc0
0047505b  46                       INC ESI
0047505c  3b f3                    CMP ESI,EBX
0047505e  7e e6                    JLE 0x00475046
00475060  b8 01 00 00 00           MOV EAX,0x1
00475065  8d 65 cc                 LEA ESP,[EBP + -0x34]
00475068  5f                       POP EDI
00475069  5e                       POP ESI
0047506a  5b                       POP EBX
0047506b  8b e5                    MOV ESP,EBP
0047506d  5d                       POP EBP
0047506e  c3                       RET
0047506f  33 c0                    XOR EAX,EAX
00475071  8d 65 cc                 LEA ESP,[EBP + -0x34]
00475074  5f                       POP EDI
00475075  5e                       POP ESI
00475076  5b                       POP EBX
00475077  8b e5                    MOV ESP,EBP
00475079  5d                       POP EBP
0047507a  c3                       RET
