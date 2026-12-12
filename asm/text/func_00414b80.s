; FUN_00414b80 @ 0x00414b80, 203 bytes
00414b80  53                       PUSH EBX
00414b81  55                       PUSH EBP
00414b82  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00414b86  56                       PUSH ESI
00414b87  8b f1                    MOV ESI,ECX
00414b89  83 fe 20                 CMP ESI,0x20
00414b8c  57                       PUSH EDI
00414b8d  8b d8                    MOV EBX,EAX
00414b8f  7d 05                    JGE 0x00414b96
00414b91  be 20 00 00 00           MOV ESI,0x20
00414b96  8b 55 24                 MOV EDX,dword ptr [EBP + 0x24]
00414b99  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
00414b9c  e8 0f 35 ff ff           CALL 0x004080b0
00414ba1  3b c6                    CMP EAX,ESI
00414ba3  7d 3a                    JGE 0x00414bdf
00414ba5  85 db                    TEST EBX,EBX
00414ba7  74 19                    JZ 0x00414bc2
00414ba9  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
00414bac  3b 7d 24                 CMP EDI,dword ptr [EBP + 0x24]
00414baf  75 11                    JNZ 0x00414bc2
00414bb1  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
00414bb4  8b d6                    MOV EDX,ESI
00414bb6  e8 95 de ff ff           CALL 0x00412a50
00414bbb  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
00414bbe  33 db                    XOR EBX,EBX
00414bc0  eb 1a                    JMP 0x00414bdc
00414bc2  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
00414bc5  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
00414bc8  50                       PUSH EAX
00414bc9  51                       PUSH ECX
00414bca  e8 61 35 ff ff           CALL 0x00408130
00414bcf  8b ce                    MOV ECX,ESI
00414bd1  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
00414bd4  83 c4 08                 ADD ESP,0x8
00414bd7  e8 54 dd ff ff           CALL 0x00412930
00414bdc  89 45 24                 MOV dword ptr [EBP + 0x24],EAX
00414bdf  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
00414be2  85 f6                    TEST ESI,ESI
00414be4  74 20                    JZ 0x00414c06
00414be6  85 db                    TEST EBX,EBX
00414be8  74 1c                    JZ 0x00414c06
00414bea  8b 7d 24                 MOV EDI,dword ptr [EBP + 0x24]
00414bed  85 ff                    TEST EDI,EDI
00414bef  74 15                    JZ 0x00414c06
00414bf1  3b f7                    CMP ESI,EDI
00414bf3  74 11                    JZ 0x00414c06
00414bf5  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00414bf8  8b d1                    MOV EDX,ECX
00414bfa  c1 e9 02                 SHR ECX,0x2
00414bfd  f3 a5                    MOVSD.REP ES:EDI,ESI
00414bff  8b ca                    MOV ECX,EDX
00414c01  83 e1 03                 AND ECX,0x3
00414c04  f3 a4                    MOVSB.REP ES:EDI,ESI
00414c06  f6 45 1d 04              TEST byte ptr [EBP + 0x1d],0x4
00414c0a  74 10                    JZ 0x00414c1c
00414c0c  8b 45 20                 MOV EAX,dword ptr [EBP + 0x20]
00414c0f  85 c0                    TEST EAX,EAX
00414c11  74 09                    JZ 0x00414c1c
00414c13  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00414c16  51                       PUSH ECX
00414c17  ff d0                    CALL EAX
00414c19  83 c4 04                 ADD ESP,0x4
00414c1c  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
00414c1f  85 c0                    TEST EAX,EAX
00414c21  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
00414c24  75 08                    JNZ 0x00414c2e
00414c26  66 c7 45 1c 01 00        MOV word ptr [EBP + 0x1c],0x1
00414c2c  eb 04                    JMP 0x00414c32
00414c2e  80 65 1d e7              AND byte ptr [EBP + 0x1d],0xe7
00414c32  33 d2                    XOR EDX,EDX
00414c34  85 c0                    TEST EAX,EAX
00414c36  0f 95 c2                 SETNZ DL
00414c39  5f                       POP EDI
00414c3a  5e                       POP ESI
00414c3b  c7 45 20 00 00 00 00     MOV dword ptr [EBP + 0x20],0x0
00414c42  5d                       POP EBP
00414c43  5b                       POP EBX
00414c44  4a                       DEC EDX
00414c45  83 e2 07                 AND EDX,0x7
00414c48  8b c2                    MOV EAX,EDX
00414c4a  c3                       RET
