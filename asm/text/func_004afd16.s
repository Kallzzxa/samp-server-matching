; _raise @ 0x004afd16, 356 bytes
004afd16  6a 20                    PUSH 0x20
004afd18  68 20 53 4c 00           PUSH 0x4c5320
004afd1d  e8 7e 3d ff ff           CALL 0x004a3aa0
004afd22  33 c9                    XOR ECX,ECX
004afd24  89 4d e4                 MOV dword ptr [EBP + -0x1c],ECX
004afd27  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004afd2a  48                       DEC EAX
004afd2b  48                       DEC EAX
004afd2c  74 6a                    JZ 0x004afd98
004afd2e  48                       DEC EAX
004afd2f  48                       DEC EAX
004afd30  74 46                    JZ 0x004afd78
004afd32  83 e8 04                 SUB EAX,0x4
004afd35  74 41                    JZ 0x004afd78
004afd37  83 e8 03                 SUB EAX,0x3
004afd3a  74 3c                    JZ 0x004afd78
004afd3c  83 e8 04                 SUB EAX,0x4
004afd3f  74 2a                    JZ 0x004afd6b
004afd41  83 e8 06                 SUB EAX,0x6
004afd44  74 18                    JZ 0x004afd5e
004afd46  48                       DEC EAX
004afd47  74 08                    JZ 0x004afd51
004afd49  83 c8 ff                 OR EAX,0xffffffff
004afd4c  e9 38 01 00 00           JMP 0x004afe89
004afd51  be b8 c6 51 00           MOV ESI,0x51c6b8
004afd56  8b 3d b8 c6 51 00        MOV EDI,dword ptr [0x0051c6b8]
004afd5c  eb 45                    JMP 0x004afda3
004afd5e  be b4 c6 51 00           MOV ESI,0x51c6b4
004afd63  8b 3d b4 c6 51 00        MOV EDI,dword ptr [0x0051c6b4]
004afd69  eb 38                    JMP 0x004afda3
004afd6b  be bc c6 51 00           MOV ESI,0x51c6bc
004afd70  8b 3d bc c6 51 00        MOV EDI,dword ptr [0x0051c6bc]
004afd76  eb 2b                    JMP 0x004afda3
004afd78  e8 00 5a ff ff           CALL 0x004a577d
004afd7d  8b d8                    MOV EBX,EAX
004afd7f  89 5d dc                 MOV dword ptr [EBP + -0x24],EBX
004afd82  8b 53 54                 MOV EDX,dword ptr [EBX + 0x54]
004afd85  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004afd88  e8 5b ff ff ff           CALL 0x004afce8
004afd8d  8b f0                    MOV ESI,EAX
004afd8f  83 c6 08                 ADD ESI,0x8
004afd92  8b 3e                    MOV EDI,dword ptr [ESI]
004afd94  33 c9                    XOR ECX,ECX
004afd96  eb 15                    JMP 0x004afdad
004afd98  be b0 c6 51 00           MOV ESI,0x51c6b0
004afd9d  8b 3d b0 c6 51 00        MOV EDI,dword ptr [0x0051c6b0]
004afda3  c7 45 e4 01 00 00 00     MOV dword ptr [EBP + -0x1c],0x1
004afdaa  8b 5d dc                 MOV EBX,dword ptr [EBP + -0x24]
004afdad  89 7d e0                 MOV dword ptr [EBP + -0x20],EDI
004afdb0  83 ff 01                 CMP EDI,0x1
004afdb3  0f 84 ce 00 00 00        JZ 0x004afe87
004afdb9  3b f9                    CMP EDI,ECX
004afdbb  75 07                    JNZ 0x004afdc4
004afdbd  6a 03                    PUSH 0x3
004afdbf  e8 9f 2b ff ff           CALL 0x004a2963
004afdc4  39 4d e4                 CMP dword ptr [EBP + -0x1c],ECX
004afdc7  74 09                    JZ 0x004afdd2
004afdc9  51                       PUSH ECX
004afdca  e8 a0 3c ff ff           CALL 0x004a3a6f
004afdcf  59                       POP ECX
004afdd0  33 c9                    XOR ECX,ECX
004afdd2  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004afdd5  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004afdd8  83 f8 08                 CMP EAX,0x8
004afddb  74 0a                    JZ 0x004afde7
004afddd  83 f8 0b                 CMP EAX,0xb
004afde0  74 05                    JZ 0x004afde7
004afde2  83 f8 04                 CMP EAX,0x4
004afde5  75 1b                    JNZ 0x004afe02
004afde7  8b 53 58                 MOV EDX,dword ptr [EBX + 0x58]
004afdea  89 55 d4                 MOV dword ptr [EBP + -0x2c],EDX
004afded  89 4b 58                 MOV dword ptr [EBX + 0x58],ECX
004afdf0  83 f8 08                 CMP EAX,0x8
004afdf3  75 39                    JNZ 0x004afe2e
004afdf5  8b 53 5c                 MOV EDX,dword ptr [EBX + 0x5c]
004afdf8  89 55 d0                 MOV dword ptr [EBP + -0x30],EDX
004afdfb  c7 43 5c 8c 00 00 00     MOV dword ptr [EBX + 0x5c],0x8c
004afe02  83 f8 08                 CMP EAX,0x8
004afe05  75 27                    JNZ 0x004afe2e
004afe07  a1 38 c8 4e 00           MOV EAX,[0x004ec838]
004afe0c  89 45 d8                 MOV dword ptr [EBP + -0x28],EAX
004afe0f  8b 15 3c c8 4e 00        MOV EDX,dword ptr [0x004ec83c]
004afe15  8b 35 38 c8 4e 00        MOV ESI,dword ptr [0x004ec838]
004afe1b  03 d6                    ADD EDX,ESI
004afe1d  3b c2                    CMP EAX,EDX
004afe1f  7d 0f                    JGE 0x004afe30
004afe21  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
004afe24  8b 73 54                 MOV ESI,dword ptr [EBX + 0x54]
004afe27  89 4c 96 08              MOV dword ptr [ESI + EDX*0x4 + 0x8],ECX
004afe2b  40                       INC EAX
004afe2c  eb de                    JMP 0x004afe0c
004afe2e  89 0e                    MOV dword ptr [ESI],ECX
004afe30  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004afe34  e8 18 00 00 00           CALL 0x004afe51
004afe39  83 7d 08 08              CMP dword ptr [EBP + 0x8],0x8
004afe3d  75 1f                    JNZ 0x004afe5e
004afe3f  ff 73 5c                 PUSH dword ptr [EBX + 0x5c]
004afe42  6a 08                    PUSH 0x8
004afe44  ff d7                    CALL EDI
004afe46  59                       POP ECX
004afe47  eb 1a                    JMP 0x004afe63
004afe5e  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004afe61  ff d7                    CALL EDI
004afe63  59                       POP ECX
004afe64  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004afe67  83 f8 08                 CMP EAX,0x8
004afe6a  74 0a                    JZ 0x004afe76
004afe6c  83 f8 0b                 CMP EAX,0xb
004afe6f  74 05                    JZ 0x004afe76
004afe71  83 f8 04                 CMP EAX,0x4
004afe74  75 11                    JNZ 0x004afe87
004afe76  8b 4d d4                 MOV ECX,dword ptr [EBP + -0x2c]
004afe79  89 4b 58                 MOV dword ptr [EBX + 0x58],ECX
004afe7c  83 f8 08                 CMP EAX,0x8
004afe7f  75 06                    JNZ 0x004afe87
004afe81  8b 45 d0                 MOV EAX,dword ptr [EBP + -0x30]
004afe84  89 43 5c                 MOV dword ptr [EBX + 0x5c],EAX
004afe87  33 c0                    XOR EAX,EAX
004afe89  e8 4d 3c ff ff           CALL 0x004a3adb
004afe8e  c3                       RET
