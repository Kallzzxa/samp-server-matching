; FUN_00482fd0 @ 0x00482fd0, 744 bytes
00482fd0  55                       PUSH EBP
00482fd1  8b ec                    MOV EBP,ESP
00482fd3  81 ec 28 04 00 00        SUB ESP,0x428
00482fd9  53                       PUSH EBX
00482fda  56                       PUSH ESI
00482fdb  8b f1                    MOV ESI,ECX
00482fdd  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00482fe0  57                       PUSH EDI
00482fe1  40                       INC EAX
00482fe2  68 1b 01 00 00           PUSH 0x11b
00482fe7  89 75 f4                 MOV dword ptr [EBP + -0xc],ESI
00482fea  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00482fed  e8 ff e2 01 00           CALL 0x004a12f1
00482ff2  8b d8                    MOV EBX,EAX
00482ff4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00482ff7  68 ff 00 00 00           PUSH 0xff
00482ffc  50                       PUSH EAX
00482ffd  53                       PUSH EBX
00482ffe  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
00483001  e8 6a e9 01 00           CALL 0x004a1970
00483006  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00483009  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0048300c  8b 7d 18                 MOV EDI,dword ptr [EBP + 0x18]
0048300f  89 83 ff 00 00 00        MOV dword ptr [EBX + 0xff],EAX
00483015  89 83 03 01 00 00        MOV dword ptr [EBX + 0x103],EAX
0048301b  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
0048301e  8d 55 f0                 LEA EDX,[EBP + -0x10]
00483021  89 8b 07 01 00 00        MOV dword ptr [EBX + 0x107],ECX
00483027  c7 83 0b 01 00 00 00 00 00 00 MOV dword ptr [EBX + 0x10b],0x0
00483031  89 bb 0f 01 00 00        MOV dword ptr [EBX + 0x10f],EDI
00483037  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0048303a  52                       PUSH EDX
0048303b  51                       PUSH ECX
0048303c  57                       PUSH EDI
0048303d  e8 be 00 f8 ff           CALL 0x00403100
00483042  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00483045  8d 55 d8                 LEA EDX,[EBP + -0x28]
00483048  52                       PUSH EDX
00483049  50                       PUSH EAX
0048304a  e8 81 01 f8 ff           CALL 0x004031d0
0048304f  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
00483052  83 c4 24                 ADD ESP,0x24
00483055  85 c0                    TEST EAX,EAX
00483057  7e 61                    JLE 0x004830ba
00483059  40                       INC EAX
0048305a  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0048305d  83 c0 03                 ADD EAX,0x3
00483060  83 e0 fc                 AND EAX,0xfffffffc
00483063  e8 08 c5 01 00           CALL 0x0049f570
00483068  8b c4                    MOV EAX,ESP
0048306a  85 c0                    TEST EAX,EAX
0048306c  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0048306f  74 49                    JZ 0x004830ba
00483071  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00483074  8b 55 f0                 MOV EDX,dword ptr [EBP + -0x10]
00483077  51                       PUSH ECX
00483078  6a 00                    PUSH 0x0
0048307a  52                       PUSH EDX
0048307b  50                       PUSH EAX
0048307c  e8 cf 02 f8 ff           CALL 0x00403350
00483081  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00483084  83 c4 10                 ADD ESP,0x10
00483087  8d 50 01                 LEA EDX,[EAX + 0x1]
0048308a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00483090  8a 08                    MOV CL,byte ptr [EAX]
00483092  40                       INC EAX
00483093  84 c9                    TEST CL,CL
00483095  75 f9                    JNZ 0x00483090
00483097  2b c2                    SUB EAX,EDX
00483099  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0048309c  85 c0                    TEST EAX,EAX
0048309e  c7 45 08 00 00 00 00     MOV dword ptr [EBP + 0x8],0x0
004830a5  0f 84 d0 01 00 00        JZ 0x0048327b
004830ab  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004830ae  8d 9d d8 fb ff ff        LEA EBX,[EBP + 0xfffffbd8]
004830b4  8d 74 81 14              LEA ESI,[ECX + EAX*0x4 + 0x14]
004830b8  eb 0a                    JMP 0x004830c4
004830ba  33 c0                    XOR EAX,EAX
004830bc  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004830bf  eb db                    JMP 0x0048309c
004830c1  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004830c4  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004830c7  48                       DEC EAX
004830c8  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004830cb  8a 04 10                 MOV AL,byte ptr [EAX + EDX*0x1]
004830ce  83 ee 04                 SUB ESI,0x4
004830d1  3c 61                    CMP AL,0x61
004830d3  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004830d6  c7 45 14 00 00 00 00     MOV dword ptr [EBP + 0x14],0x0
004830dd  0f 85 93 00 00 00        JNZ 0x00483176
004830e3  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004830e6  50                       PUSH EAX
004830e7  57                       PUSH EDI
004830e8  e8 b3 cb fe ff           CALL 0x0046fca0
004830ed  8b 00                    MOV EAX,dword ptr [EAX]
004830ef  8d 4d 14                 LEA ECX,[EBP + 0x14]
004830f2  51                       PUSH ECX
004830f3  53                       PUSH EBX
004830f4  50                       PUSH EAX
004830f5  57                       PUSH EDI
004830f6  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004830f9  e8 52 00 f8 ff           CALL 0x00403150
004830fe  83 c4 18                 ADD ESP,0x18
00483101  85 c0                    TEST EAX,EAX
00483103  75 26                    JNZ 0x0048312b
00483105  8b 16                    MOV EDX,dword ptr [ESI]
00483107  52                       PUSH EDX
00483108  57                       PUSH EDI
00483109  e8 92 cb fe ff           CALL 0x0046fca0
0048310e  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
00483111  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
00483114  8b f0                    MOV ESI,EAX
00483116  f3 a5                    MOVSD.REP ES:EDI,ESI
00483118  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0048311b  8b 7d 18                 MOV EDI,dword ptr [EBP + 0x18]
0048311e  83 c4 08                 ADD ESP,0x8
00483121  41                       INC ECX
00483122  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
00483125  83 c3 04                 ADD EBX,0x4
00483128  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0048312b  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0048312e  85 c0                    TEST EAX,EAX
00483130  75 8f                    JNZ 0x004830c1
00483132  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00483135  85 c0                    TEST EAX,EAX
00483137  0f 84 38 01 00 00        JZ 0x00483275
0048313d  8b f0                    MOV ESI,EAX
0048313f  c1 e6 02                 SHL ESI,0x2
00483142  56                       PUSH ESI
00483143  e8 0c c5 01 00           CALL 0x0049f654
00483148  8b ce                    MOV ECX,ESI
0048314a  8b d1                    MOV EDX,ECX
0048314c  c1 e9 02                 SHR ECX,0x2
0048314f  8d b5 d8 fb ff ff        LEA ESI,[EBP + 0xfffffbd8]
00483155  8b f8                    MOV EDI,EAX
00483157  f3 a5                    MOVSD.REP ES:EDI,ESI
00483159  8b ca                    MOV ECX,EDX
0048315b  83 c4 04                 ADD ESP,0x4
0048315e  83 e1 03                 AND ECX,0x3
00483161  f3 a4                    MOVSB.REP ES:EDI,ESI
00483163  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00483166  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
00483169  89 81 17 01 00 00        MOV dword ptr [ECX + 0x117],EAX
0048316f  8b d9                    MOV EBX,ECX
00483171  e9 0f 01 00 00           JMP 0x00483285
00483176  3c 73                    CMP AL,0x73
00483178  0f 85 d8 00 00 00        JNZ 0x00483256
0048317e  8b 0e                    MOV ECX,dword ptr [ESI]
00483180  8d 45 ec                 LEA EAX,[EBP + -0x14]
00483183  50                       PUSH EAX
00483184  51                       PUSH ECX
00483185  57                       PUSH EDI
00483186  e8 75 ff f7 ff           CALL 0x00403100
0048318b  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
0048318e  8d 55 e0                 LEA EDX,[EBP + -0x20]
00483191  52                       PUSH EDX
00483192  50                       PUSH EAX
00483193  e8 38 00 f8 ff           CALL 0x004031d0
00483198  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
0048319b  83 c4 14                 ADD ESP,0x14
0048319e  85 c0                    TEST EAX,EAX
004831a0  7e 70                    JLE 0x00483212
004831a2  40                       INC EAX
004831a3  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004831a6  83 c0 03                 ADD EAX,0x3
004831a9  83 e0 fc                 AND EAX,0xfffffffc
004831ac  e8 bf c3 01 00           CALL 0x0049f570
004831b1  8b f4                    MOV ESI,ESP
004831b3  85 f6                    TEST ESI,ESI
004831b5  74 5b                    JZ 0x00483212
004831b7  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
004831ba  8b 55 ec                 MOV EDX,dword ptr [EBP + -0x14]
004831bd  51                       PUSH ECX
004831be  6a 00                    PUSH 0x0
004831c0  52                       PUSH EDX
004831c1  56                       PUSH ESI
004831c2  e8 89 01 f8 ff           CALL 0x00403350
004831c7  8b c6                    MOV EAX,ESI
004831c9  83 c4 10                 ADD ESP,0x10
004831cc  8d 50 01                 LEA EDX,[EAX + 0x1]
004831cf  90                       NOP
004831d0  8a 08                    MOV CL,byte ptr [EAX]
004831d2  40                       INC EAX
004831d3  84 c9                    TEST CL,CL
004831d5  75 f9                    JNZ 0x004831d0
004831d7  2b c2                    SUB EAX,EDX
004831d9  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004831dc  74 36                    JZ 0x00483214
004831de  8b c6                    MOV EAX,ESI
004831e0  8d 50 01                 LEA EDX,[EAX + 0x1]
004831e3  8a 08                    MOV CL,byte ptr [EAX]
004831e5  40                       INC EAX
004831e6  84 c9                    TEST CL,CL
004831e8  75 f9                    JNZ 0x004831e3
004831ea  8d 4d 14                 LEA ECX,[EBP + 0x14]
004831ed  51                       PUSH ECX
004831ee  2b c2                    SUB EAX,EDX
004831f0  53                       PUSH EBX
004831f1  40                       INC EAX
004831f2  50                       PUSH EAX
004831f3  57                       PUSH EDI
004831f4  e8 57 ff f7 ff           CALL 0x00403150
004831f9  83 c4 10                 ADD ESP,0x10
004831fc  85 c0                    TEST EAX,EAX
004831fe  0f 85 24 ff ff ff        JNZ 0x00483128
00483204  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
00483207  68 ff ff ff 7f           PUSH 0x7fffffff
0048320c  50                       PUSH EAX
0048320d  50                       PUSH EAX
0048320e  56                       PUSH ESI
0048320f  52                       PUSH EDX
00483210  eb 2d                    JMP 0x0048323f
00483212  33 f6                    XOR ESI,ESI
00483214  8d 45 14                 LEA EAX,[EBP + 0x14]
00483217  50                       PUSH EAX
00483218  53                       PUSH EBX
00483219  6a 01                    PUSH 0x1
0048321b  57                       PUSH EDI
0048321c  c6 06 01                 MOV byte ptr [ESI],0x1
0048321f  c6 46 01 00              MOV byte ptr [ESI + 0x1],0x0
00483223  e8 28 ff f7 ff           CALL 0x00403150
00483228  83 c4 10                 ADD ESP,0x10
0048322b  85 c0                    TEST EAX,EAX
0048322d  0f 85 f5 fe ff ff        JNZ 0x00483128
00483233  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00483236  68 ff ff ff 7f           PUSH 0x7fffffff
0048323b  50                       PUSH EAX
0048323c  50                       PUSH EAX
0048323d  56                       PUSH ESI
0048323e  51                       PUSH ECX
0048323f  e8 0c 00 f8 ff           CALL 0x00403250
00483244  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00483247  83 c4 14                 ADD ESP,0x14
0048324a  41                       INC ECX
0048324b  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0048324e  83 c3 04                 ADD EBX,0x4
00483251  e9 d2 fe ff ff           JMP 0x00483128
00483256  8b 16                    MOV EDX,dword ptr [ESI]
00483258  52                       PUSH EDX
00483259  57                       PUSH EDI
0048325a  e8 41 ca fe ff           CALL 0x0046fca0
0048325f  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00483262  8b 00                    MOV EAX,dword ptr [EAX]
00483264  83 c4 08                 ADD ESP,0x8
00483267  41                       INC ECX
00483268  89 03                    MOV dword ptr [EBX],EAX
0048326a  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0048326d  83 c3 04                 ADD EBX,0x4
00483270  e9 b6 fe ff ff           JMP 0x0048312b
00483275  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
00483278  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
0048327b  c7 83 17 01 00 00 00 00 00 00 MOV dword ptr [EBX + 0x117],0x0
00483285  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00483288  89 93 13 01 00 00        MOV dword ptr [EBX + 0x113],EDX
0048328e  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00483291  8d 4d dc                 LEA ECX,[EBP + -0x24]
00483294  51                       PUSH ECX
00483295  8d 55 e4                 LEA EDX,[EBP + -0x1c]
00483298  52                       PUSH EDX
00483299  8b ce                    MOV ECX,ESI
0048329b  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
0048329e  89 5d e0                 MOV dword ptr [EBP + -0x20],EBX
004832a1  e8 ba f7 ff ff           CALL 0x00482a60
004832a6  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004832a9  8d a5 cc fb ff ff        LEA ESP,[EBP + 0xfffffbcc]
004832af  5f                       POP EDI
004832b0  5e                       POP ESI
004832b1  5b                       POP EBX
004832b2  8b e5                    MOV ESP,EBP
004832b4  5d                       POP EBP
004832b5  c2 14 00                 RET 0x14
