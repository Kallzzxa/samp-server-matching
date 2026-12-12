; FUN_00425d20 @ 0x00425d20, 1022 bytes
00425d20  83 ec 24                 SUB ESP,0x24
00425d23  53                       PUSH EBX
00425d24  8b c8                    MOV ECX,EAX
00425d26  55                       PUSH EBP
00425d27  33 ed                    XOR EBP,EBP
00425d29  d1 e8                    SHR EAX,0x1
00425d2b  f7 d1                    NOT ECX
00425d2d  56                       PUSH ESI
00425d2e  83 e0 01                 AND EAX,0x1
00425d31  83 e1 01                 AND ECX,0x1
00425d34  57                       PUSH EDI
00425d35  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00425d39  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
00425d3d  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00425d41  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00425d45  33 db                    XOR EBX,EBX
00425d47  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00425d4b  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00425d4f  e8 ac 43 fe ff           CALL 0x0040a100
00425d54  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00425d58  c7 44 24 1c 00 04 00 00  MOV dword ptr [ESP + 0x1c],0x400
00425d60  e8 4b 85 fe ff           CALL 0x0040e2b0
00425d65  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00425d69  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00425d6c  3b c8                    CMP ECX,EAX
00425d6e  7e 0c                    JLE 0x00425d7c
00425d70  83 c1 07                 ADD ECX,0x7
00425d73  83 e1 f8                 AND ECX,0xfffffff8
00425d76  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00425d7a  eb 0c                    JMP 0x00425d88
00425d7c  83 c0 07                 ADD EAX,0x7
00425d7f  83 e0 f8                 AND EAX,0xfffffff8
00425d82  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00425d86  8b c8                    MOV ECX,EAX
00425d88  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
00425d8c  3b f5                    CMP ESI,EBP
00425d8e  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00425d92  89 28                    MOV dword ptr [EAX],EBP
00425d94  0f 84 b2 00 00 00        JZ 0x00425e4c
00425d9a  80 3e 00                 CMP byte ptr [ESI],0x0
00425d9d  0f 84 a9 00 00 00        JZ 0x00425e4c
00425da3  8b 5f 08                 MOV EBX,dword ptr [EDI + 0x8]
00425da6  43                       INC EBX
00425da7  8d 0c 1b                 LEA ECX,[EBX + EBX*0x1]
00425daa  51                       PUSH ECX
00425dab  e8 00 c8 fe ff           CALL 0x004125b0
00425db0  8b e8                    MOV EBP,EAX
00425db2  83 c4 04                 ADD ESP,0x4
00425db5  85 ed                    TEST EBP,EBP
00425db7  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00425dbb  0f 84 c3 00 00 00        JZ 0x00425e84
00425dc1  33 d2                    XOR EDX,EDX
00425dc3  bf d0 78 4b 00           MOV EDI,0x4b78d0
00425dc8  b9 09 00 00 00           MOV ECX,0x9
00425dcd  f3 a6                    CMPSB.REPE ES:EDI,ESI
00425dcf  88 55 00                 MOV byte ptr [EBP],DL
00425dd2  75 0a                    JNZ 0x00425dde
00425dd4  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
00425ddc  eb 17                    JMP 0x00425df5
00425dde  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00425de2  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00425de6  53                       PUSH EBX
00425de7  8b c5                    MOV EAX,EBP
00425de9  e8 72 1e fe ff           CALL 0x00407c60
00425dee  83 c4 04                 ADD ESP,0x4
00425df1  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00425df5  8b cd                    MOV ECX,EBP
00425df7  e8 84 25 fe ff           CALL 0x00408380
00425dfc  8b d8                    MOV EBX,EAX
00425dfe  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00425e02  85 c0                    TEST EAX,EAX
00425e04  75 27                    JNZ 0x00425e2d
00425e06  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00425e0a  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00425e0d  8d 43 08                 LEA EAX,[EBX + 0x8]
00425e10  3b c2                    CMP EAX,EDX
00425e12  7e 2e                    JLE 0x00425e42
00425e14  68 cc 92 00 00           PUSH 0x92cc
00425e19  e8 d2 79 ff ff           CALL 0x0041d7f0
00425e1e  83 c4 04                 ADD ESP,0x4
00425e21  85 c0                    TEST EAX,EAX
00425e23  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00425e27  74 19                    JZ 0x00425e42
00425e29  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00425e2d  55                       PUSH EBP
00425e2e  e8 9d 22 fe ff           CALL 0x004080d0
00425e33  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00425e37  83 c4 04                 ADD ESP,0x4
00425e3a  5f                       POP EDI
00425e3b  5e                       POP ESI
00425e3c  5d                       POP EBP
00425e3d  5b                       POP EBX
00425e3e  83 c4 24                 ADD ESP,0x24
00425e41  c3                       RET
00425e42  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00425e46  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00425e4a  33 ed                    XOR EBP,EBP
00425e4c  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00425e4f  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00425e53  83 c2 07                 ADD EDX,0x7
00425e56  83 c6 07                 ADD ESI,0x7
00425e59  83 e2 f8                 AND EDX,0xfffffff8
00425e5c  83 e6 f8                 AND ESI,0xfffffff8
00425e5f  03 d6                    ADD EDX,ESI
00425e61  8d 0c 4a                 LEA ECX,[EDX + ECX*0x2]
00425e64  8d 04 5b                 LEA EAX,[EBX + EBX*0x2]
00425e67  8d 84 08 c7 00 00 00     LEA EAX,[EAX + ECX*0x1 + 0xc7]
00425e6e  e8 8d ca fe ff           CALL 0x00412900
00425e73  3b c5                    CMP EAX,EBP
00425e75  75 1a                    JNZ 0x00425e91
00425e77  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00425e7b  52                       PUSH EDX
00425e7c  e8 4f 22 fe ff           CALL 0x004080d0
00425e81  83 c4 04                 ADD ESP,0x4
00425e84  5f                       POP EDI
00425e85  5e                       POP ESI
00425e86  5d                       POP EBP
00425e87  b8 07 00 00 00           MOV EAX,0x7
00425e8c  5b                       POP EBX
00425e8d  83 c4 24                 ADD ESP,0x24
00425e90  c3                       RET
00425e91  8b e8                    MOV EBP,EAX
00425e93  05 b8 00 00 00           ADD EAX,0xb8
00425e98  89 85 a4 00 00 00        MOV dword ptr [EBP + 0xa4],EAX
00425e9e  03 c6                    ADD EAX,ESI
00425ea0  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00425ea4  89 45 38                 MOV dword ptr [EBP + 0x38],EAX
00425ea7  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00425eaa  83 c1 07                 ADD ECX,0x7
00425ead  83 e1 f8                 AND ECX,0xfffffff8
00425eb0  03 c1                    ADD EAX,ECX
00425eb2  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00425eb6  89 45 40                 MOV dword ptr [EBP + 0x40],EAX
00425eb9  03 c1                    ADD EAX,ECX
00425ebb  89 45 3c                 MOV dword ptr [EBP + 0x3c],EAX
00425ebe  03 c1                    ADD EAX,ECX
00425ec0  85 f6                    TEST ESI,ESI
00425ec2  89 85 8c 00 00 00        MOV dword ptr [EBP + 0x8c],EAX
00425ec8  0f 84 a3 00 00 00        JZ 0x00425f71
00425ece  8d 54 18 01              LEA EDX,[EAX + EBX*0x1 + 0x1]
00425ed2  89 95 90 00 00 00        MOV dword ptr [EBP + 0x90],EDX
00425ed8  8b f8                    MOV EDI,EAX
00425eda  8b cb                    MOV ECX,EBX
00425edc  8b c1                    MOV EAX,ECX
00425ede  c1 e9 02                 SHR ECX,0x2
00425ee1  f3 a5                    MOVSD.REP ES:EDI,ESI
00425ee3  8b c8                    MOV ECX,EAX
00425ee5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00425ee9  83 e1 03                 AND ECX,0x3
00425eec  f3 a4                    MOVSB.REP ES:EDI,ESI
00425eee  8b bd 90 00 00 00        MOV EDI,dword ptr [EBP + 0x90]
00425ef4  8b cb                    MOV ECX,EBX
00425ef6  8b d1                    MOV EDX,ECX
00425ef8  c1 e9 02                 SHR ECX,0x2
00425efb  8b f0                    MOV ESI,EAX
00425efd  f3 a5                    MOVSD.REP ES:EDI,ESI
00425eff  8b ca                    MOV ECX,EDX
00425f01  83 e1 03                 AND ECX,0x3
00425f04  f3 a4                    MOVSB.REP ES:EDI,ESI
00425f06  8b 15 c4 78 4b 00        MOV EDX,dword ptr [0x004b78c4]
00425f0c  8b 8d 90 00 00 00        MOV ECX,dword ptr [EBP + 0x90]
00425f12  89 14 19                 MOV dword ptr [ECX + EBX*0x1],EDX
00425f15  8b 15 c8 78 4b 00        MOV EDX,dword ptr [0x004b78c8]
00425f1b  89 54 19 04              MOV dword ptr [ECX + EBX*0x1 + 0x4],EDX
00425f1f  8b 8d 8c 00 00 00        MOV ECX,dword ptr [EBP + 0x8c]
00425f25  80 39 00                 CMP byte ptr [ECX],0x0
00425f28  75 0b                    JNZ 0x00425f35
00425f2a  8b 95 90 00 00 00        MOV EDX,dword ptr [EBP + 0x90]
00425f30  c6 02 00                 MOV byte ptr [EDX],0x0
00425f33  eb 2f                    JMP 0x00425f64
00425f35  8b 8d 90 00 00 00        MOV ECX,dword ptr [EBP + 0x90]
00425f3b  8d 7c 19 09              LEA EDI,[ECX + EBX*0x1 + 0x9]
00425f3f  8b cb                    MOV ECX,EBX
00425f41  8b d1                    MOV EDX,ECX
00425f43  c1 e9 02                 SHR ECX,0x2
00425f46  89 bd b0 00 00 00        MOV dword ptr [EBP + 0xb0],EDI
00425f4c  8b f0                    MOV ESI,EAX
00425f4e  f3 a5                    MOVSD.REP ES:EDI,ESI
00425f50  8b ca                    MOV ECX,EDX
00425f52  83 e1 03                 AND ECX,0x3
00425f55  f3 a4                    MOVSB.REP ES:EDI,ESI
00425f57  8b 8d b0 00 00 00        MOV ECX,dword ptr [EBP + 0xb0]
00425f5d  c7 04 0b 2d 77 61 6c     MOV dword ptr [EBX + ECX*0x1],0x6c61772d
00425f64  50                       PUSH EAX
00425f65  e8 66 21 fe ff           CALL 0x004080d0
00425f6a  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00425f6e  83 c4 04                 ADD ESP,0x4
00425f71  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00425f75  85 c9                    TEST ECX,ECX
00425f77  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00425f7b  89 7d 00                 MOV dword ptr [EBP],EDI
00425f7e  89 85 80 00 00 00        MOV dword ptr [EBP + 0x80],EAX
00425f84  74 73                    JZ 0x00425ff9
00425f86  80 39 00                 CMP byte ptr [ECX],0x0
00425f89  74 6e                    JZ 0x00425ff9
00425f8b  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00425f8f  85 c9                    TEST ECX,ECX
00425f91  75 66                    JNZ 0x00425ff9
00425f93  8b 55 38                 MOV EDX,dword ptr [EBP + 0x38]
00425f96  8b 8d 8c 00 00 00        MOV ECX,dword ptr [EBP + 0x8c]
00425f9c  52                       PUSH EDX
00425f9d  51                       PUSH ECX
00425f9e  8d 54 24 48              LEA EDX,[ESP + 0x48]
00425fa2  8b cf                    MOV ECX,EDI
00425fa4  c7 44 24 48 00 00 00 00  MOV dword ptr [ESP + 0x48],0x0
00425fac  e8 6f 1c fe ff           CALL 0x00407c20
00425fb1  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00425fb5  83 e1 01                 AND ECX,0x1
00425fb8  83 c4 08                 ADD ESP,0x8
00425fbb  85 c0                    TEST EAX,EAX
00425fbd  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00425fc1  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00425fc5  75 68                    JNZ 0x0042602f
00425fc7  85 c9                    TEST ECX,ECX
00425fc9  75 41                    JNZ 0x0042600c
00425fcb  8b f5                    MOV ESI,EBP
00425fcd  e8 ce 55 fe ff           CALL 0x0040b5a0
00425fd2  8b 45 78                 MOV EAX,dword ptr [EBP + 0x78]
00425fd5  3d 00 04 00 00           CMP EAX,0x400
00425fda  76 30                    JBE 0x0042600c
00425fdc  3d 00 20 00 00           CMP EAX,0x2000
00425fe1  76 0a                    JBE 0x00425fed
00425fe3  c7 44 24 1c 00 20 00 00  MOV dword ptr [ESP + 0x1c],0x2000
00425feb  eb 1f                    JMP 0x0042600c
00425fed  33 d2                    XOR EDX,EDX
00425fef  66 8b 55 78              MOV DX,word ptr [EBP + 0x78]
00425ff3  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00425ff7  eb 13                    JMP 0x0042600c
00425ff9  83 e0 01                 AND EAX,0x1
00425ffc  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
00426004  c6 45 0e 04              MOV byte ptr [EBP + 0xe],0x4
00426008  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0042600c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00426010  85 c0                    TEST EAX,EAX
00426012  75 1b                    JNZ 0x0042602f
00426014  83 cf ff                 OR EDI,0xffffffff
00426017  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0042601b  57                       PUSH EDI
0042601c  50                       PUSH EAX
0042601d  8b dd                    MOV EBX,EBP
0042601f  e8 2c df fe ff           CALL 0x00413f50
00426024  83 c4 08                 ADD ESP,0x8
00426027  85 c0                    TEST EAX,EAX
00426029  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042602d  74 1d                    JZ 0x0042604c
0042602f  8b 75 38                 MOV ESI,dword ptr [EBP + 0x38]
00426032  e8 79 1a fe ff           CALL 0x00407ab0
00426037  55                       PUSH EBP
00426038  e8 93 20 fe ff           CALL 0x004080d0
0042603d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00426041  83 c4 04                 ADD ESP,0x4
00426044  5f                       POP EDI
00426045  5e                       POP ESI
00426046  5d                       POP EBP
00426047  5b                       POP EBX
00426048  83 c4 24                 ADD ESP,0x24
0042604b  c3                       RET
0042604c  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
00426050  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00426054  0f b7 44 24 1c           MOVZX EAX,word ptr [ESP + 0x1c]
00426059  83 c6 07                 ADD ESI,0x7
0042605c  33 c9                    XOR ECX,ECX
0042605e  83 e6 f8                 AND ESI,0xfffffff8
00426061  85 db                    TEST EBX,EBX
00426063  0f 95 c1                 SETNZ CL
00426066  33 d2                    XOR EDX,EDX
00426068  55                       PUSH EBP
00426069  49                       DEC ECX
0042606a  81 e1 20 5c 42 00        AND ECX,0x425c20
00426070  85 db                    TEST EBX,EBX
00426072  0f 94 c2                 SETZ DL
00426075  51                       PUSH ECX
00426076  52                       PUSH EDX
00426077  8b 95 a4 00 00 00        MOV EDX,dword ptr [EBP + 0xa4]
0042607d  56                       PUSH ESI
0042607e  50                       PUSH EAX
0042607f  e8 8c 40 fe ff           CALL 0x0040a110
00426084  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00426088  8a 4c 24 3c              MOV CL,byte ptr [ESP + 0x3c]
0042608c  83 c4 14                 ADD ESP,0x14
0042608f  85 c0                    TEST EAX,EAX
00426091  88 4d 06                 MOV byte ptr [EBP + 0x6],CL
00426094  74 0f                    JZ 0x004260a5
00426096  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042609a  85 c0                    TEST EAX,EAX
0042609c  74 07                    JZ 0x004260a5
0042609e  b8 01 00 00 00           MOV EAX,0x1
004260a3  eb 02                    JMP 0x004260a7
004260a5  33 c0                    XOR EAX,EAX
004260a7  8a 54 24 38              MOV DL,byte ptr [ESP + 0x38]
004260ab  88 45 07                 MOV byte ptr [EBP + 0x7],AL
004260ae  8a 44 24 24              MOV AL,byte ptr [ESP + 0x24]
004260b2  84 c0                    TEST AL,AL
004260b4  88 45 0b                 MOV byte ptr [EBP + 0xb],AL
004260b7  88 45 04                 MOV byte ptr [EBP + 0x4],AL
004260ba  88 45 12                 MOV byte ptr [EBP + 0x12],AL
004260bd  88 45 08                 MOV byte ptr [EBP + 0x8],AL
004260c0  0f 94 c0                 SETZ AL
004260c3  66 89 75 7c              MOV word ptr [EBP + 0x7c],SI
004260c7  8b f5                    MOV ESI,EBP
004260c9  88 5d 16                 MOV byte ptr [EBP + 0x16],BL
004260cc  c7 85 88 00 00 00 ff ff ff 3f MOV dword ptr [EBP + 0x88],0x3fffffff
004260d6  88 5d 0d                 MOV byte ptr [EBP + 0xd],BL
004260d9  88 55 0c                 MOV byte ptr [EBP + 0xc],DL
004260dc  88 45 09                 MOV byte ptr [EBP + 0x9],AL
004260df  c6 45 0a 02              MOV byte ptr [EBP + 0xa],0x2
004260e3  89 7d 58                 MOV dword ptr [EBP + 0x58],EDI
004260e6  89 7d 5c                 MOV dword ptr [EBP + 0x5c],EDI
004260e9  e8 b2 54 fe ff           CALL 0x0040b5a0
004260ee  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004260f2  85 c0                    TEST EAX,EAX
004260f4  75 06                    JNZ 0x004260fc
004260f6  c6 45 05 02              MOV byte ptr [EBP + 0x5],0x2
004260fa  eb 08                    JMP 0x00426104
004260fc  85 db                    TEST EBX,EBX
004260fe  74 04                    JZ 0x00426104
00426100  c6 45 05 04              MOV byte ptr [EBP + 0x5],0x4
00426104  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00426108  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0042610c  5f                       POP EDI
0042610d  89 8d 9c 00 00 00        MOV dword ptr [EBP + 0x9c],ECX
00426113  5e                       POP ESI
00426114  89 2a                    MOV dword ptr [EDX],EBP
00426116  5d                       POP EBP
00426117  33 c0                    XOR EAX,EAX
00426119  5b                       POP EBX
0042611a  83 c4 24                 ADD ESP,0x24
0042611d  c3                       RET
