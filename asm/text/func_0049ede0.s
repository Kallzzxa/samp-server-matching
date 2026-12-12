; FUN_0049ede0 @ 0x0049ede0, 205 bytes
0049ede0  53                       PUSH EBX
0049ede1  8b d9                    MOV EBX,ECX
0049ede3  55                       PUSH EBP
0049ede4  33 ed                    XOR EBP,EBP
0049ede6  33 c9                    XOR ECX,ECX
0049ede8  8d 83 94 dc 01 00        LEA EAX,[EBX + 0x1dc94]
0049edee  8b ff                    MOV EDI,EDI
0049edf0  8b 50 fc                 MOV EDX,dword ptr [EAX + -0x4]
0049edf3  85 d2                    TEST EDX,EDX
0049edf5  74 3d                    JZ 0x0049ee34
0049edf7  83 38 00                 CMP dword ptr [EAX],0x0
0049edfa  74 28                    JZ 0x0049ee24
0049edfc  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0049edff  85 d2                    TEST EDX,EDX
0049ee01  74 24                    JZ 0x0049ee27
0049ee03  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0049ee06  85 d2                    TEST EDX,EDX
0049ee08  74 22                    JZ 0x0049ee2c
0049ee0a  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0049ee0d  85 d2                    TEST EDX,EDX
0049ee0f  74 20                    JZ 0x0049ee31
0049ee11  83 c1 05                 ADD ECX,0x5
0049ee14  83 c0 14                 ADD EAX,0x14
0049ee17  83 c5 05                 ADD EBP,0x5
0049ee1a  81 f9 d0 07 00 00        CMP ECX,0x7d0
0049ee20  7c ce                    JL 0x0049edf0
0049ee22  eb 10                    JMP 0x0049ee34
0049ee24  45                       INC EBP
0049ee25  eb 0d                    JMP 0x0049ee34
0049ee27  83 c5 02                 ADD EBP,0x2
0049ee2a  eb 08                    JMP 0x0049ee34
0049ee2c  83 c5 03                 ADD EBP,0x3
0049ee2f  eb 03                    JMP 0x0049ee34
0049ee31  83 c5 04                 ADD EBP,0x4
0049ee34  81 fd d0 07 00 00        CMP EBP,0x7d0
0049ee3a  75 08                    JNZ 0x0049ee44
0049ee3c  5d                       POP EBP
0049ee3d  83 c8 ff                 OR EAX,0xffffffff
0049ee40  5b                       POP EBX
0049ee41  c2 04 00                 RET 0x4
0049ee44  56                       PUSH ESI
0049ee45  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0049ee49  8b c6                    MOV EAX,ESI
0049ee4b  8d 50 01                 LEA EDX,[EAX + 0x1]
0049ee4e  8b ff                    MOV EDI,EDI
0049ee50  8a 08                    MOV CL,byte ptr [EAX]
0049ee52  40                       INC EAX
0049ee53  84 c9                    TEST CL,CL
0049ee55  75 f9                    JNZ 0x0049ee50
0049ee57  2b c2                    SUB EAX,EDX
0049ee59  83 f8 28                 CMP EAX,0x28
0049ee5c  76 09                    JBE 0x0049ee67
0049ee5e  5e                       POP ESI
0049ee5f  5d                       POP EBP
0049ee60  83 c8 ff                 OR EAX,0xffffffff
0049ee63  5b                       POP EBX
0049ee64  c2 04 00                 RET 0x4
0049ee67  57                       PUSH EDI
0049ee68  56                       PUSH ESI
0049ee69  e8 b2 9e fc ff           CALL 0x00468d20
0049ee6e  8b cd                    MOV ECX,EBP
0049ee70  6b c9 3d                 IMUL ECX,ECX,0x3d
0049ee73  8d 3c 19                 LEA EDI,[ECX + EBX*0x1]
0049ee76  8b d7                    MOV EDX,EDI
0049ee78  83 c4 04                 ADD ESP,0x4
0049ee7b  8b c6                    MOV EAX,ESI
0049ee7d  2b d6                    SUB EDX,ESI
0049ee7f  90                       NOP
0049ee80  8a 08                    MOV CL,byte ptr [EAX]
0049ee82  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0049ee85  40                       INC EAX
0049ee86  84 c9                    TEST CL,CL
0049ee88  75 f6                    JNZ 0x0049ee80
0049ee8a  33 c0                    XOR EAX,EAX
0049ee8c  8b cb                    MOV ECX,EBX
0049ee8e  89 47 29                 MOV dword ptr [EDI + 0x29],EAX
0049ee91  89 47 2d                 MOV dword ptr [EDI + 0x2d],EAX
0049ee94  c7 84 ab 90 dc 01 00 01 00 00 00 MOV dword ptr [EBX + EBP*0x4 + 0x1dc90],0x1
0049ee9f  e8 3c fe ff ff           CALL 0x0049ece0
0049eea4  5f                       POP EDI
0049eea5  5e                       POP ESI
0049eea6  8b c5                    MOV EAX,EBP
0049eea8  5d                       POP EBP
0049eea9  5b                       POP EBX
0049eeaa  c2 04 00                 RET 0x4
