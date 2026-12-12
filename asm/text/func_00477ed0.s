; FUN_00477ed0 @ 0x00477ed0, 579 bytes
00477ed0  55                       PUSH EBP
00477ed1  8b ec                    MOV EBP,ESP
00477ed3  81 ec 10 03 00 00        SUB ESP,0x310
00477ed9  53                       PUSH EBX
00477eda  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
00477edd  56                       PUSH ESI
00477ede  57                       PUSH EDI
00477edf  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00477ee2  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00477ee5  8d 45 0c                 LEA EAX,[EBP + 0xc]
00477ee8  50                       PUSH EAX
00477ee9  51                       PUSH ECX
00477eea  53                       PUSH EBX
00477eeb  e8 10 b2 f8 ff           CALL 0x00403100
00477ef0  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00477ef3  8d 55 f4                 LEA EDX,[EBP + -0xc]
00477ef6  52                       PUSH EDX
00477ef7  50                       PUSH EAX
00477ef8  e8 d3 b2 f8 ff           CALL 0x004031d0
00477efd  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00477f00  83 c4 14                 ADD ESP,0x14
00477f03  85 c0                    TEST EAX,EAX
00477f05  7e 2b                    JLE 0x00477f32
00477f07  8d 70 01                 LEA ESI,[EAX + 0x1]
00477f0a  8b c6                    MOV EAX,ESI
00477f0c  83 c0 03                 ADD EAX,0x3
00477f0f  83 e0 fc                 AND EAX,0xfffffffc
00477f12  e8 59 76 02 00           CALL 0x0049f570
00477f17  8b c4                    MOV EAX,ESP
00477f19  85 c0                    TEST EAX,EAX
00477f1b  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
00477f1e  74 12                    JZ 0x00477f32
00477f20  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00477f23  56                       PUSH ESI
00477f24  6a 00                    PUSH 0x0
00477f26  51                       PUSH ECX
00477f27  50                       PUSH EAX
00477f28  e8 23 b4 f8 ff           CALL 0x00403350
00477f2d  83 c4 10                 ADD ESP,0x10
00477f30  eb 07                    JMP 0x00477f39
00477f32  c7 45 f8 00 00 00 00     MOV dword ptr [EBP + -0x8],0x0
00477f39  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00477f3c  8d 55 fc                 LEA EDX,[EBP + -0x4]
00477f3f  52                       PUSH EDX
00477f40  50                       PUSH EAX
00477f41  53                       PUSH EBX
00477f42  e8 b9 b1 f8 ff           CALL 0x00403100
00477f47  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00477f4a  8d 4d f0                 LEA ECX,[EBP + -0x10]
00477f4d  51                       PUSH ECX
00477f4e  52                       PUSH EDX
00477f4f  e8 7c b2 f8 ff           CALL 0x004031d0
00477f54  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00477f57  83 c4 14                 ADD ESP,0x14
00477f5a  85 c0                    TEST EAX,EAX
00477f5c  7e 28                    JLE 0x00477f86
00477f5e  8d 70 01                 LEA ESI,[EAX + 0x1]
00477f61  8b c6                    MOV EAX,ESI
00477f63  83 c0 03                 ADD EAX,0x3
00477f66  83 e0 fc                 AND EAX,0xfffffffc
00477f69  e8 02 76 02 00           CALL 0x0049f570
00477f6e  8b fc                    MOV EDI,ESP
00477f70  85 ff                    TEST EDI,EDI
00477f72  74 12                    JZ 0x00477f86
00477f74  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00477f77  56                       PUSH ESI
00477f78  6a 00                    PUSH 0x0
00477f7a  50                       PUSH EAX
00477f7b  57                       PUSH EDI
00477f7c  e8 cf b3 f8 ff           CALL 0x00403350
00477f81  83 c4 10                 ADD ESP,0x10
00477f84  eb 02                    JMP 0x00477f88
00477f86  33 ff                    XOR EDI,EDI
00477f88  8b 75 f8                 MOV ESI,dword ptr [EBP + -0x8]
00477f8b  8b c6                    MOV EAX,ESI
00477f8d  8d 50 01                 LEA EDX,[EAX + 0x1]
00477f90  8a 08                    MOV CL,byte ptr [EAX]
00477f92  40                       INC EAX
00477f93  84 c9                    TEST CL,CL
00477f95  75 f9                    JNZ 0x00477f90
00477f97  2b c2                    SUB EAX,EDX
00477f99  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00477f9c  0f 84 55 01 00 00        JZ 0x004780f7
00477fa2  8b c7                    MOV EAX,EDI
00477fa4  8d 50 01                 LEA EDX,[EAX + 0x1]
00477fa7  8a 08                    MOV CL,byte ptr [EAX]
00477fa9  40                       INC EAX
00477faa  84 c9                    TEST CL,CL
00477fac  75 f9                    JNZ 0x00477fa7
00477fae  2b c2                    SUB EAX,EDX
00477fb0  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00477fb3  0f 84 3e 01 00 00        JZ 0x004780f7
00477fb9  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00477fbf  68 6c e8 4b 00           PUSH 0x4be86c
00477fc4  e8 d7 8b 01 00           CALL 0x00490ba0
00477fc9  8d 50 01                 LEA EDX,[EAX + 0x1]
00477fcc  8d 64 24 00              LEA ESP,[ESP]
00477fd0  8a 08                    MOV CL,byte ptr [EAX]
00477fd2  40                       INC EAX
00477fd3  84 c9                    TEST CL,CL
00477fd5  75 f9                    JNZ 0x00477fd0
00477fd7  2b c2                    SUB EAX,EDX
00477fd9  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00477fdc  74 22                    JZ 0x00478000
00477fde  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00477fe4  68 6c e8 4b 00           PUSH 0x4be86c
00477fe9  e8 b2 8b 01 00           CALL 0x00490ba0
00477fee  8d 95 f0 fe ff ff        LEA EDX,[EBP + 0xfffffef0]
00477ff4  8a 08                    MOV CL,byte ptr [EAX]
00477ff6  40                       INC EAX
00477ff7  88 0a                    MOV byte ptr [EDX],CL
00477ff9  42                       INC EDX
00477ffa  84 c9                    TEST CL,CL
00477ffc  75 f6                    JNZ 0x00477ff4
00477ffe  eb 25                    JMP 0x00478025
00478000  8b 0d 98 aa 4b 00        MOV ECX,dword ptr [0x004baa98]
00478006  8b 15 9c aa 4b 00        MOV EDX,dword ptr [0x004baa9c]
0047800c  66 a1 a0 aa 4b 00        MOV AX,[0x004baaa0]
00478012  89 8d f0 fe ff ff        MOV dword ptr [EBP + 0xfffffef0],ECX
00478018  89 95 f4 fe ff ff        MOV dword ptr [EBP + 0xfffffef4],EDX
0047801e  66 89 85 f8 fe ff ff     MOV word ptr [EBP + 0xfffffef8],AX
00478025  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0047802b  57                       PUSH EDI
0047802c  56                       PUSH ESI
0047802d  68 64 e8 4b 00           PUSH 0x4be864
00478032  e8 49 8c 01 00           CALL 0x00490c80
00478037  50                       PUSH EAX
00478038  8d 8d f0 fe ff ff        LEA ECX,[EBP + 0xfffffef0]
0047803e  51                       PUSH ECX
0047803f  8d 95 f0 fc ff ff        LEA EDX,[EBP + 0xfffffcf0]
00478045  68 4c e8 4b 00           PUSH 0x4be84c
0047804a  52                       PUSH EDX
0047804b  e8 c0 76 02 00           CALL 0x0049f710
00478050  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00478056  83 c4 18                 ADD ESP,0x18
00478059  68 40 e8 4b 00           PUSH 0x4be840
0047805e  e8 3d 8b 01 00           CALL 0x00490ba0
00478063  85 c0                    TEST EAX,EAX
00478065  74 61                    JZ 0x004780c8
00478067  8b c8                    MOV ECX,EAX
00478069  8d 71 01                 LEA ESI,[ECX + 0x1]
0047806c  8d 64 24 00              LEA ESP,[ESP]
00478070  8a 11                    MOV DL,byte ptr [ECX]
00478072  41                       INC ECX
00478073  84 d2                    TEST DL,DL
00478075  75 f9                    JNZ 0x00478070
00478077  2b ce                    SUB ECX,ESI
00478079  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
0047807c  74 4a                    JZ 0x004780c8
0047807e  8d bd f0 fc ff ff        LEA EDI,[EBP + 0xfffffcf0]
00478084  4f                       DEC EDI
00478085  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
00478088  47                       INC EDI
00478089  84 c9                    TEST CL,CL
0047808b  75 f8                    JNZ 0x00478085
0047808d  8b 0d 38 e8 4b 00        MOV ECX,dword ptr [0x004be838]
00478093  8a 15 3c e8 4b 00        MOV DL,byte ptr [0x004be83c]
00478099  89 0f                    MOV dword ptr [EDI],ECX
0047809b  88 57 04                 MOV byte ptr [EDI + 0x4],DL
0047809e  8b d0                    MOV EDX,EAX
004780a0  8a 08                    MOV CL,byte ptr [EAX]
004780a2  40                       INC EAX
004780a3  84 c9                    TEST CL,CL
004780a5  75 f9                    JNZ 0x004780a0
004780a7  8d bd f0 fc ff ff        LEA EDI,[EBP + 0xfffffcf0]
004780ad  2b c2                    SUB EAX,EDX
004780af  4f                       DEC EDI
004780b0  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
004780b3  47                       INC EDI
004780b4  84 c9                    TEST CL,CL
004780b6  75 f8                    JNZ 0x004780b0
004780b8  8b c8                    MOV ECX,EAX
004780ba  c1 e9 02                 SHR ECX,0x2
004780bd  8b f2                    MOV ESI,EDX
004780bf  f3 a5                    MOVSD.REP ES:EDI,ESI
004780c1  8b c8                    MOV ECX,EAX
004780c3  83 e1 03                 AND ECX,0x3
004780c6  f3 a4                    MOVSB.REP ES:EDI,ESI
004780c8  6a 00                    PUSH 0x0
004780ca  6a 00                    PUSH 0x0
004780cc  8d 85 f0 fc ff ff        LEA EAX,[EBP + 0xfffffcf0]
004780d2  50                       PUSH EAX
004780d3  68 28 e8 4b 00           PUSH 0x4be828
004780d8  68 20 e8 4b 00           PUSH 0x4be820
004780dd  6a 00                    PUSH 0x0
004780df  ff 15 14 22 4b 00        CALL dword ptr [0x004b2214]
004780e5  b8 01 00 00 00           MOV EAX,0x1
004780ea  8d a5 e4 fc ff ff        LEA ESP,[EBP + 0xfffffce4]
004780f0  5f                       POP EDI
004780f1  5e                       POP ESI
004780f2  5b                       POP EBX
004780f3  8b e5                    MOV ESP,EBP
004780f5  5d                       POP EBP
004780f6  c3                       RET
004780f7  68 04 e8 4b 00           PUSH 0x4be804
004780fc  e8 9f 9e 01 00           CALL 0x00491fa0
00478101  83 c4 04                 ADD ESP,0x4
00478104  33 c0                    XOR EAX,EAX
00478106  8d a5 e4 fc ff ff        LEA ESP,[EBP + 0xfffffce4]
0047810c  5f                       POP EDI
0047810d  5e                       POP ESI
0047810e  5b                       POP EBX
0047810f  8b e5                    MOV ESP,EBP
00478111  5d                       POP EBP
00478112  c3                       RET
