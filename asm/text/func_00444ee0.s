; FUN_00444ee0 @ 0x00444ee0, 608 bytes
00444ee0  83 ec 28                 SUB ESP,0x28
00444ee3  8b 0b                    MOV ECX,dword ptr [EBX]
00444ee5  55                       PUSH EBP
00444ee6  8b 6b 0c                 MOV EBP,dword ptr [EBX + 0xc]
00444ee9  56                       PUSH ESI
00444eea  57                       PUSH EDI
00444eeb  8b f8                    MOV EDI,EAX
00444eed  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00444ef1  e8 ba b4 fc ff           CALL 0x004103b0
00444ef6  6a 1a                    PUSH 0x1a
00444ef8  51                       PUSH ECX
00444ef9  b9 b8 92 4b 00           MOV ECX,0x4b92b8
00444efe  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00444f02  e8 f9 50 fd ff           CALL 0x0041a000
00444f07  8b f0                    MOV ESI,EAX
00444f09  83 c4 08                 ADD ESP,0x8
00444f0c  33 c9                    XOR ECX,ECX
00444f0e  8b c3                    MOV EAX,EBX
00444f10  e8 4b 56 fd ff           CALL 0x0041a560
00444f15  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00444f19  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00444f1d  85 c0                    TEST EAX,EAX
00444f1f  74 21                    JZ 0x00444f42
00444f21  6a 00                    PUSH 0x0
00444f23  50                       PUSH EAX
00444f24  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00444f28  50                       PUSH EAX
00444f29  e8 e2 b3 fd ff           CALL 0x00420310
00444f2e  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00444f32  8b f0                    MOV ESI,EAX
00444f34  83 c4 0c                 ADD ESP,0xc
00444f37  8b c3                    MOV EAX,EBX
00444f39  e8 22 56 fd ff           CALL 0x0041a560
00444f3e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00444f42  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00444f45  33 c0                    XOR EAX,EAX
00444f47  3b c8                    CMP ECX,EAX
00444f49  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00444f4d  7e 77                    JLE 0x00444fc6
00444f4f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00444f53  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00444f57  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00444f5b  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
00444f5e  85 c0                    TEST EAX,EAX
00444f60  7c 1f                    JL 0x00444f81
00444f62  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00444f66  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00444f69  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00444f6d  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00444f70  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
00444f73  6a 00                    PUSH 0x0
00444f75  50                       PUSH EAX
00444f76  51                       PUSH ECX
00444f77  e8 94 b3 fd ff           CALL 0x00420310
00444f7c  83 c4 0c                 ADD ESP,0xc
00444f7f  eb 19                    JMP 0x00444f9a
00444f81  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00444f84  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00444f88  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00444f8c  8b 0c 0a                 MOV ECX,dword ptr [EDX + ECX*0x1]
00444f8f  6a 1a                    PUSH 0x1a
00444f91  50                       PUSH EAX
00444f92  e8 69 50 fd ff           CALL 0x0041a000
00444f97  83 c4 08                 ADD ESP,0x8
00444f9a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00444f9e  8b f0                    MOV ESI,EAX
00444fa0  8b c3                    MOV EAX,EBX
00444fa2  e8 b9 55 fd ff           CALL 0x0041a560
00444fa7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00444fab  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00444fae  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00444fb2  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00444fb6  40                       INC EAX
00444fb7  83 c2 18                 ADD EDX,0x18
00444fba  3b c1                    CMP EAX,ECX
00444fbc  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00444fc0  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00444fc4  7c 8d                    JL 0x00444f53
00444fc6  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00444fca  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00444fce  6a 00                    PUSH 0x0
00444fd0  6a 00                    PUSH 0x0
00444fd2  6a 00                    PUSH 0x0
00444fd4  6a 00                    PUSH 0x0
00444fd6  6a 00                    PUSH 0x0
00444fd8  6a 00                    PUSH 0x0
00444fda  52                       PUSH EDX
00444fdb  50                       PUSH EAX
00444fdc  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00444fe0  53                       PUSH EBX
00444fe1  e8 0a 70 fd ff           CALL 0x0041bff0
00444fe6  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
00444fe9  8d 4e 01                 LEA ECX,[ESI + 0x1]
00444fec  89 4b 44                 MOV dword ptr [EBX + 0x44],ECX
00444fef  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
00444ff3  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
00444ff6  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00444ffa  33 c0                    XOR EAX,EAX
00444ffc  85 c9                    TEST ECX,ECX
00444ffe  0f 95 c0                 SETNZ AL
00445001  55                       PUSH EBP
00445002  8b ce                    MOV ECX,ESI
00445004  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00445008  8d 44 02 01              LEA EAX,[EDX + EAX*0x1 + 0x1]
0044500c  ba 29 00 00 00           MOV EDX,0x29
00445011  e8 5a fe fc ff           CALL 0x00414e70
00445016  6a 08                    PUSH 0x8
00445018  8b d6                    MOV EDX,ESI
0044501a  8d 44 24 50              LEA EAX,[ESP + 0x50]
0044501e  e8 9d ac fc ff           CALL 0x0040fcc0
00445023  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00445027  50                       PUSH EAX
00445028  51                       PUSH ECX
00445029  53                       PUSH EBX
0044502a  e8 31 ed ff ff           CALL 0x00443d60
0044502f  8b 43 48                 MOV EAX,dword ptr [EBX + 0x48]
00445032  40                       INC EAX
00445033  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
00445036  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
00445039  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
0044503d  8d 44 02 01              LEA EAX,[EDX + EAX*0x1 + 0x1]
00445041  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
00445044  55                       PUSH EBP
00445045  33 c0                    XOR EAX,EAX
00445047  8b ce                    MOV ECX,ESI
00445049  ba 41 00 00 00           MOV EDX,0x41
0044504e  e8 1d fe fc ff           CALL 0x00414e70
00445053  8b 4c 24 7c              MOV ECX,dword ptr [ESP + 0x7c]
00445057  51                       PUSH ECX
00445058  6a 00                    PUSH 0x0
0044505a  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
0044505e  56                       PUSH ESI
0044505f  6a 1c                    PUSH 0x1c
00445061  8b c5                    MOV EAX,EBP
00445063  e8 68 fd fc ff           CALL 0x00414dd0
00445068  8b 94 24 8c 00 00 00     MOV EDX,dword ptr [ESP + 0x8c]
0044506f  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
00445073  83 c4 4c                 ADD ESP,0x4c
00445076  42                       INC EDX
00445077  52                       PUSH EDX
00445078  50                       PUSH EAX
00445079  56                       PUSH ESI
0044507a  6a 1c                    PUSH 0x1c
0044507c  8b c5                    MOV EAX,EBP
0044507e  e8 4d fd fc ff           CALL 0x00414dd0
00445083  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
00445086  33 c0                    XOR EAX,EAX
00445088  83 c4 10                 ADD ESP,0x10
0044508b  85 c9                    TEST ECX,ECX
0044508d  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00445091  7e 3c                    JLE 0x004450cf
00445093  eb 0b                    JMP 0x004450a0
00445095  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00445099  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004450a0  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
004450a4  8d 54 01 02              LEA EDX,[ECX + EAX*0x1 + 0x2]
004450a8  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004450ac  52                       PUSH EDX
004450ad  8d 54 01 01              LEA EDX,[ECX + EAX*0x1 + 0x1]
004450b1  52                       PUSH EDX
004450b2  56                       PUSH ESI
004450b3  6a 1c                    PUSH 0x1c
004450b5  8b c5                    MOV EAX,EBP
004450b7  e8 14 fd fc ff           CALL 0x00414dd0
004450bc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004450c0  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004450c3  83 c4 10                 ADD ESP,0x10
004450c6  40                       INC EAX
004450c7  3b c1                    CMP EAX,ECX
004450c9  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
004450cd  7c c6                    JL 0x00445095
004450cf  8b c3                    MOV EAX,EBX
004450d1  e8 fa 1d fd ff           CALL 0x00416ed0
004450d6  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004450da  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004450dd  6a f6                    PUSH -0xa
004450df  50                       PUSH EAX
004450e0  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
004450e4  83 c1 02                 ADD ECX,0x2
004450e7  68 85 00 00 00           PUSH 0x85
004450ec  33 d2                    XOR EDX,EDX
004450ee  8b fd                    MOV EDI,EBP
004450f0  e8 cb 46 fd ff           CALL 0x004197c0
004450f5  8b cb                    MOV ECX,EBX
004450f7  e8 34 a2 fc ff           CALL 0x0040f330
004450fc  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00445100  8d 47 01                 LEA EAX,[EDI + 0x1]
00445103  55                       PUSH EBP
00445104  8b ce                    MOV ECX,ESI
00445106  ba 43 00 00 00           MOV EDX,0x43
0044510b  e8 60 fd fc ff           CALL 0x00414e70
00445110  57                       PUSH EDI
00445111  8b cd                    MOV ECX,EBP
00445113  e8 68 85 fc ff           CALL 0x0040d680
00445118  55                       PUSH EBP
00445119  33 c0                    XOR EAX,EAX
0044511b  8b ce                    MOV ECX,ESI
0044511d  ba 2b 00 00 00           MOV EDX,0x2b
00445122  e8 49 fd fc ff           CALL 0x00414e70
00445127  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044512b  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0044512f  51                       PUSH ECX
00445130  52                       PUSH EDX
00445131  e8 aa ab fc ff           CALL 0x0040fce0
00445136  83 c4 20                 ADD ESP,0x20
00445139  5f                       POP EDI
0044513a  5e                       POP ESI
0044513b  5d                       POP EBP
0044513c  83 c4 28                 ADD ESP,0x28
0044513f  c3                       RET
