; FUN_00488f20 @ 0x00488f20, 205 bytes
00488f20  53                       PUSH EBX
00488f21  8b d9                    MOV EBX,ECX
00488f23  55                       PUSH EBP
00488f24  33 ed                    XOR EBP,EBP
00488f26  33 c9                    XOR ECX,ECX
00488f28  8d 83 a4 be 00 00        LEA EAX,[EBX + 0xbea4]
00488f2e  8b ff                    MOV EDI,EDI
00488f30  8b 50 fc                 MOV EDX,dword ptr [EAX + -0x4]
00488f33  85 d2                    TEST EDX,EDX
00488f35  74 3d                    JZ 0x00488f74
00488f37  83 38 00                 CMP dword ptr [EAX],0x0
00488f3a  74 28                    JZ 0x00488f64
00488f3c  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00488f3f  85 d2                    TEST EDX,EDX
00488f41  74 24                    JZ 0x00488f67
00488f43  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00488f46  85 d2                    TEST EDX,EDX
00488f48  74 22                    JZ 0x00488f6c
00488f4a  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00488f4d  85 d2                    TEST EDX,EDX
00488f4f  74 20                    JZ 0x00488f71
00488f51  83 c1 05                 ADD ECX,0x5
00488f54  83 c0 14                 ADD EAX,0x14
00488f57  83 c5 05                 ADD EBP,0x5
00488f5a  81 f9 20 03 00 00        CMP ECX,0x320
00488f60  7c ce                    JL 0x00488f30
00488f62  eb 10                    JMP 0x00488f74
00488f64  45                       INC EBP
00488f65  eb 0d                    JMP 0x00488f74
00488f67  83 c5 02                 ADD EBP,0x2
00488f6a  eb 08                    JMP 0x00488f74
00488f6c  83 c5 03                 ADD EBP,0x3
00488f6f  eb 03                    JMP 0x00488f74
00488f71  83 c5 04                 ADD EBP,0x4
00488f74  81 fd 20 03 00 00        CMP EBP,0x320
00488f7a  75 08                    JNZ 0x00488f84
00488f7c  5d                       POP EBP
00488f7d  83 c8 ff                 OR EAX,0xffffffff
00488f80  5b                       POP EBX
00488f81  c2 04 00                 RET 0x4
00488f84  56                       PUSH ESI
00488f85  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00488f89  8b c6                    MOV EAX,ESI
00488f8b  8d 50 01                 LEA EDX,[EAX + 0x1]
00488f8e  8b ff                    MOV EDI,EDI
00488f90  8a 08                    MOV CL,byte ptr [EAX]
00488f92  40                       INC EAX
00488f93  84 c9                    TEST CL,CL
00488f95  75 f9                    JNZ 0x00488f90
00488f97  2b c2                    SUB EAX,EDX
00488f99  83 f8 28                 CMP EAX,0x28
00488f9c  76 09                    JBE 0x00488fa7
00488f9e  5e                       POP ESI
00488f9f  5d                       POP EBP
00488fa0  83 c8 ff                 OR EAX,0xffffffff
00488fa3  5b                       POP EBX
00488fa4  c2 04 00                 RET 0x4
00488fa7  57                       PUSH EDI
00488fa8  56                       PUSH ESI
00488fa9  e8 72 fd fd ff           CALL 0x00468d20
00488fae  8b cd                    MOV ECX,EBP
00488fb0  6b c9 3d                 IMUL ECX,ECX,0x3d
00488fb3  8d 3c 19                 LEA EDI,[ECX + EBX*0x1]
00488fb6  8b d7                    MOV EDX,EDI
00488fb8  83 c4 04                 ADD ESP,0x4
00488fbb  8b c6                    MOV EAX,ESI
00488fbd  2b d6                    SUB EDX,ESI
00488fbf  90                       NOP
00488fc0  8a 08                    MOV CL,byte ptr [EAX]
00488fc2  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00488fc5  40                       INC EAX
00488fc6  84 c9                    TEST CL,CL
00488fc8  75 f6                    JNZ 0x00488fc0
00488fca  33 c0                    XOR EAX,EAX
00488fcc  8b cb                    MOV ECX,EBX
00488fce  89 47 29                 MOV dword ptr [EDI + 0x29],EAX
00488fd1  89 47 2d                 MOV dword ptr [EDI + 0x2d],EAX
00488fd4  c7 84 ab a0 be 00 00 01 00 00 00 MOV dword ptr [EBX + EBP*0x4 + 0xbea0],0x1
00488fdf  e8 3c fe ff ff           CALL 0x00488e20
00488fe4  5f                       POP EDI
00488fe5  5e                       POP ESI
00488fe6  8b c5                    MOV EAX,EBP
00488fe8  5d                       POP EBP
00488fe9  5b                       POP EBX
00488fea  c2 04 00                 RET 0x4
