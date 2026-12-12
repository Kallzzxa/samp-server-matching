; FUN_00445a10 @ 0x00445a10, 2197 bytes
00445a10  83 ec 44                 SUB ESP,0x44
00445a13  53                       PUSH EBX
00445a14  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
00445a18  55                       PUSH EBP
00445a19  56                       PUSH ESI
00445a1a  57                       PUSH EDI
00445a1b  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445a1f  8b 2f                    MOV EBP,dword ptr [EDI]
00445a21  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
00445a24  33 f6                    XOR ESI,ESI
00445a26  84 c0                    TEST AL,AL
00445a28  89 74 24 38              MOV dword ptr [ESP + 0x38],ESI
00445a2c  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00445a30  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00445a34  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00445a38  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00445a3c  0f 85 af 05 00 00        JNZ 0x00445ff1
00445a42  8a 87 14 02 00 00        MOV AL,byte ptr [EDI + 0x214]
00445a48  84 c0                    TEST AL,AL
00445a4a  0f 85 a1 05 00 00        JNZ 0x00445ff1
00445a50  e8 db c6 ff ff           CALL 0x00442130
00445a55  85 c0                    TEST EAX,EAX
00445a57  0f 85 94 05 00 00        JNZ 0x00445ff1
00445a5d  3b de                    CMP EBX,ESI
00445a5f  0f 84 ae 00 00 00        JZ 0x00445b13
00445a65  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00445a69  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
00445a6d  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00445a71  8b cf                    MOV ECX,EDI
00445a73  e8 e8 52 fd ff           CALL 0x0041ad60
00445a78  8b f0                    MOV ESI,EAX
00445a7a  85 f6                    TEST ESI,ESI
00445a7c  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00445a80  0f 8c 6b 05 00 00        JL 0x00445ff1
00445a86  8a 45 7c                 MOV AL,byte ptr [EBP + 0x7c]
00445a89  84 c0                    TEST AL,AL
00445a8b  75 2e                    JNZ 0x00445abb
00445a8d  57                       PUSH EDI
00445a8e  8b c3                    MOV EAX,EBX
00445a90  e8 db d3 ff ff           CALL 0x00442e70
00445a95  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
00445a99  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00445a9c  83 c4 04                 ADD ESP,0x4
00445a9f  85 d2                    TEST EDX,EDX
00445aa1  75 18                    JNZ 0x00445abb
00445aa3  85 c0                    TEST EAX,EAX
00445aa5  74 14                    JZ 0x00445abb
00445aa7  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00445aaa  8b 40 44                 MOV EAX,dword ptr [EAX + 0x44]
00445aad  3b 42 1c                 CMP EAX,dword ptr [EDX + 0x1c]
00445ab0  75 09                    JNZ 0x00445abb
00445ab2  be 01 00 00 00           MOV ESI,0x1
00445ab7  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00445abb  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00445abf  51                       PUSH ECX
00445ac0  8b c6                    MOV EAX,ESI
00445ac2  68 28 95 4b 00           PUSH 0x4b9528
00445ac7  8b f7                    MOV ESI,EDI
00445ac9  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00445acd  e8 de 91 fc ff           CALL 0x0040ecb0
00445ad2  83 c4 08                 ADD ESP,0x8
00445ad5  85 c0                    TEST EAX,EAX
00445ad7  74 0c                    JZ 0x00445ae5
00445ad9  8b d1                    MOV EDX,ECX
00445adb  53                       PUSH EBX
00445adc  52                       PUSH EDX
00445add  e8 4e ae fd ff           CALL 0x00420930
00445ae2  83 c4 08                 ADD ESP,0x8
00445ae5  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00445ae8  8b 5b 0c                 MOV EBX,dword ptr [EBX + 0xc]
00445aeb  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00445aef  6a 00                    PUSH 0x0
00445af1  e8 3a cc ff ff           CALL 0x00442730
00445af6  8b d8                    MOV EBX,EAX
00445af8  83 c4 04                 ADD ESP,0x4
00445afb  85 db                    TEST EBX,EBX
00445afd  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00445b01  0f 84 ea 04 00 00        JZ 0x00445ff1
00445b07  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
00445b0a  84 c0                    TEST AL,AL
00445b0c  74 25                    JZ 0x00445b33
00445b0e  e9 de 04 00 00           JMP 0x00445ff1
00445b13  8b 9f 00 02 00 00        MOV EBX,dword ptr [EDI + 0x200]
00445b19  85 db                    TEST EBX,EBX
00445b1b  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00445b1f  0f 84 cc 04 00 00        JZ 0x00445ff1
00445b25  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
00445b28  8b cd                    MOV ECX,EBP
00445b2a  e8 01 a1 fc ff           CALL 0x0040fc30
00445b2f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00445b33  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00445b37  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00445b3a  8b 73 04                 MOV ESI,dword ptr [EBX + 0x4]
00445b3d  c1 e0 04                 SHL EAX,0x4
00445b40  6a 07                    PUSH 0x7
00445b42  03 c8                    ADD ECX,EAX
00445b44  68 f0 6f 4b 00           PUSH 0x4b6ff0
00445b49  56                       PUSH ESI
00445b4a  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00445b4e  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00445b52  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00445b56  e8 45 29 fc ff           CALL 0x004084a0
00445b5b  83 c4 0c                 ADD ESP,0xc
00445b5e  85 c0                    TEST EAX,EAX
00445b60  75 32                    JNZ 0x00445b94
00445b62  83 c6 07                 ADD ESI,0x7
00445b65  b9 09 00 00 00           MOV ECX,0x9
00445b6a  bf 1c 95 4b 00           MOV EDI,0x4b951c
00445b6f  33 c0                    XOR EAX,EAX
00445b71  f3 a6                    CMPSB.REPE ES:EDI,ESI
00445b73  74 1b                    JZ 0x00445b90
00445b75  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00445b79  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445b7d  51                       PUSH ECX
00445b7e  68 00 95 4b 00           PUSH 0x4b9500
00445b83  e8 78 2f fd ff           CALL 0x00418b00
00445b88  83 c4 08                 ADD ESP,0x8
00445b8b  e9 61 04 00 00           JMP 0x00445ff1
00445b90  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00445b94  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
00445b97  85 c0                    TEST EAX,EAX
00445b99  74 16                    JZ 0x00445bb1
00445b9b  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445b9f  68 e4 94 4b 00           PUSH 0x4b94e4
00445ba4  e8 57 2f fd ff           CALL 0x00418b00
00445ba9  83 c4 04                 ADD ESP,0x4
00445bac  e9 40 04 00 00           JMP 0x00445ff1
00445bb1  f6 43 22 10              TEST byte ptr [EBX + 0x22],0x10
00445bb5  74 16                    JZ 0x00445bcd
00445bb7  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445bbb  68 c0 94 4b 00           PUSH 0x4b94c0
00445bc0  e8 3b 2f fd ff           CALL 0x00418b00
00445bc5  83 c4 04                 ADD ESP,0x4
00445bc8  e9 24 04 00 00           JMP 0x00445ff1
00445bcd  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00445bd1  85 c0                    TEST EAX,EAX
00445bd3  0f 84 8b 00 00 00        JZ 0x00445c64
00445bd9  8b d5                    MOV EDX,EBP
00445bdb  e8 50 08 fd ff           CALL 0x00416430
00445be0  8b f0                    MOV ESI,EAX
00445be2  85 f6                    TEST ESI,ESI
00445be4  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00445be8  0f 84 03 04 00 00        JZ 0x00445ff1
00445bee  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445bf2  8b c7                    MOV EAX,EDI
00445bf4  e8 d7 51 fd ff           CALL 0x0041add0
00445bf9  85 c0                    TEST EAX,EAX
00445bfb  0f 85 f0 03 00 00        JNZ 0x00445ff1
00445c01  8a 45 7c                 MOV AL,byte ptr [EBP + 0x7c]
00445c04  84 c0                    TEST AL,AL
00445c06  75 23                    JNZ 0x00445c2b
00445c08  6a 00                    PUSH 0x0
00445c0a  56                       PUSH ESI
00445c0b  55                       PUSH EBP
00445c0c  e8 bf 91 fc ff           CALL 0x0040edd0
00445c11  83 c4 0c                 ADD ESP,0xc
00445c14  85 c0                    TEST EAX,EAX
00445c16  74 13                    JZ 0x00445c2b
00445c18  56                       PUSH ESI
00445c19  68 9c 94 4b 00           PUSH 0x4b949c
00445c1e  e8 dd 2e fd ff           CALL 0x00418b00
00445c23  83 c4 08                 ADD ESP,0x8
00445c26  e9 c6 03 00 00           JMP 0x00445ff1
00445c2b  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00445c2f  8b 02                    MOV EAX,dword ptr [EDX]
00445c31  50                       PUSH EAX
00445c32  56                       PUSH ESI
00445c33  8b c5                    MOV EAX,EBP
00445c35  e8 26 92 fc ff           CALL 0x0040ee60
00445c3a  83 c4 08                 ADD ESP,0x8
00445c3d  85 c0                    TEST EAX,EAX
00445c3f  74 5a                    JZ 0x00445c9b
00445c41  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00445c45  85 c0                    TEST EAX,EAX
00445c47  0f 85 a4 03 00 00        JNZ 0x00445ff1
00445c4d  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445c51  56                       PUSH ESI
00445c52  68 84 94 4b 00           PUSH 0x4b9484
00445c57  e8 a4 2e fd ff           CALL 0x00418b00
00445c5c  83 c4 08                 ADD ESP,0x8
00445c5f  e9 8d 03 00 00           JMP 0x00445ff1
00445c64  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00445c67  85 c0                    TEST EAX,EAX
00445c69  b9 01 00 00 00           MOV ECX,0x1
00445c6e  74 08                    JZ 0x00445c78
00445c70  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00445c73  41                       INC ECX
00445c74  85 c0                    TEST EAX,EAX
00445c76  75 f8                    JNZ 0x00445c70
00445c78  51                       PUSH ECX
00445c79  56                       PUSH ESI
00445c7a  68 6c 94 4b 00           PUSH 0x4b946c
00445c7f  8b f5                    MOV ESI,EBP
00445c81  e8 9a 2c fd ff           CALL 0x00418920
00445c86  8b f0                    MOV ESI,EAX
00445c88  83 c4 0c                 ADD ESP,0xc
00445c8b  85 f6                    TEST ESI,ESI
00445c8d  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00445c91  0f 84 5a 03 00 00        JZ 0x00445ff1
00445c97  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445c9b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00445c9f  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00445ca3  8b 29                    MOV EBP,dword ptr [ECX]
00445ca5  83 f8 01                 CMP EAX,0x1
00445ca8  b8 80 73 4b 00           MOV EAX,0x4b7380
00445cad  74 05                    JZ 0x00445cb4
00445caf  b8 70 73 4b 00           MOV EAX,0x4b7370
00445cb4  55                       PUSH EBP
00445cb5  6a 00                    PUSH 0x0
00445cb7  50                       PUSH EAX
00445cb8  6a 12                    PUSH 0x12
00445cba  8b c7                    MOV EAX,EDI
00445cbc  e8 9f 4e fd ff           CALL 0x0041ab60
00445cc1  83 c4 10                 ADD ESP,0x10
00445cc4  85 c0                    TEST EAX,EAX
00445cc6  0f 85 25 03 00 00        JNZ 0x00445ff1
00445ccc  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00445cd0  b8 01 00 00 00           MOV EAX,0x1
00445cd5  3b c8                    CMP ECX,EAX
00445cd7  75 05                    JNZ 0x00445cde
00445cd9  b8 03 00 00 00           MOV EAX,0x3
00445cde  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
00445ce1  55                       PUSH EBP
00445ce2  52                       PUSH EDX
00445ce3  56                       PUSH ESI
00445ce4  50                       PUSH EAX
00445ce5  8b c7                    MOV EAX,EDI
00445ce7  e8 74 4e fd ff           CALL 0x0041ab60
00445cec  83 c4 10                 ADD ESP,0x10
00445cef  85 c0                    TEST EAX,EAX
00445cf1  0f 85 fa 02 00 00        JNZ 0x00445ff1
00445cf7  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
00445cfb  85 c0                    TEST EAX,EAX
00445cfd  75 51                    JNZ 0x00445d50
00445cff  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00445d02  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
00445d05  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
00445d08  8b 4c c1 e8              MOV ECX,dword ptr [ECX + EAX*0x8 + -0x18]
00445d0c  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00445d10  e8 6b 26 fc ff           CALL 0x00408380
00445d15  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00445d19  33 f6                    XOR ESI,ESI
00445d1b  33 c9                    XOR ECX,ECX
00445d1d  8b c7                    MOV EAX,EDI
00445d1f  e8 3c 48 fd ff           CALL 0x0041a560
00445d24  8b f0                    MOV ESI,EAX
00445d26  85 f6                    TEST ESI,ESI
00445d28  89 74 24 68              MOV dword ptr [ESP + 0x68],ESI
00445d2c  0f 84 bf 02 00 00        JZ 0x00445ff1
00445d32  6a 00                    PUSH 0x0
00445d34  57                       PUSH EDI
00445d35  8d 54 24 44              LEA EDX,[ESP + 0x44]
00445d39  8b ce                    MOV ECX,ESI
00445d3b  e8 b0 fd fc ff           CALL 0x00415af0
00445d40  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00445d43  8a 84 24 80 00 00 00     MOV AL,byte ptr [ESP + 0x80]
00445d4a  83 c4 08                 ADD ESP,0x8
00445d4d  88 42 0c                 MOV byte ptr [EDX + 0xc],AL
00445d50  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
00445d54  8b 38                    MOV EDI,dword ptr [EAX]
00445d56  85 ff                    TEST EDI,EDI
00445d58  7e 2b                    JLE 0x00445d85
00445d5a  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
00445d5d  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00445d61  8b df                    MOV EBX,EDI
00445d63  8b 06                    MOV EAX,dword ptr [ESI]
00445d65  85 c0                    TEST EAX,EAX
00445d67  74 12                    JZ 0x00445d7b
00445d69  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
00445d6c  85 c0                    TEST EAX,EAX
00445d6e  74 0b                    JZ 0x00445d7b
00445d70  8b 08                    MOV ECX,dword ptr [EAX]
00445d72  e8 09 26 fc ff           CALL 0x00408380
00445d77  8d 6c 28 01              LEA EBP,[EAX + EBP*0x1 + 0x1]
00445d7b  83 c6 14                 ADD ESI,0x14
00445d7e  4b                       DEC EBX
00445d7f  75 e2                    JNZ 0x00445d63
00445d81  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00445d85  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00445d89  8b cb                    MOV ECX,EBX
00445d8b  e8 f0 25 fc ff           CALL 0x00408380
00445d90  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00445d94  8b cf                    MOV ECX,EDI
00445d96  6b c9 0d                 IMUL ECX,ECX,0xd
00445d99  8b f0                    MOV ESI,EAX
00445d9b  03 ce                    ADD ECX,ESI
00445d9d  8d 44 11 39              LEA EAX,[ECX + EDX*0x1 + 0x39]
00445da1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00445da5  e8 c6 1d fd ff           CALL 0x00417b70
00445daa  8b e8                    MOV EBP,EAX
00445dac  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00445db0  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00445db3  84 c9                    TEST CL,CL
00445db5  0f 85 1b 02 00 00        JNZ 0x00445fd6
00445dbb  8d 45 34                 LEA EAX,[EBP + 0x34]
00445dbe  89 45 2c                 MOV dword ptr [EBP + 0x2c],EAX
00445dc1  8d 04 b8                 LEA EAX,[EAX + EDI*0x4]
00445dc4  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
00445dc7  8d 04 b8                 LEA EAX,[EAX + EDI*0x4]
00445dca  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00445dcd  8d 44 b8 04              LEA EAX,[EAX + EDI*0x4 + 0x4]
00445dd1  03 f8                    ADD EDI,EAX
00445dd3  8d 4c 37 01              LEA ECX,[EDI + ESI*0x1 + 0x1]
00445dd7  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00445ddb  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
00445dde  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00445de2  89 7d 00                 MOV dword ptr [EBP],EDI
00445de5  8d 4e 01                 LEA ECX,[ESI + 0x1]
00445de8  8b d1                    MOV EDX,ECX
00445dea  c1 e9 02                 SHR ECX,0x2
00445ded  8b f3                    MOV ESI,EBX
00445def  f3 a5                    MOVSD.REP ES:EDI,ESI
00445df1  8b ca                    MOV ECX,EDX
00445df3  8a 54 24 6c              MOV DL,byte ptr [ESP + 0x6c]
00445df7  83 e1 03                 AND ECX,0x3
00445dfa  f3 a4                    MOVSB.REP ES:EDI,ESI
00445dfc  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00445dff  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
00445e03  8b 08                    MOV ECX,dword ptr [EAX]
00445e05  89 4d 04                 MOV dword ptr [EBP + 0x4],ECX
00445e08  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00445e0c  85 c9                    TEST ECX,ECX
00445e0e  88 55 18                 MOV byte ptr [EBP + 0x18],DL
00445e11  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00445e15  0f 94 c1                 SETZ CL
00445e18  88 4d 19                 MOV byte ptr [EBP + 0x19],CL
00445e1b  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00445e1e  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00445e22  8b 4c 0a 0c              MOV ECX,dword ptr [EDX + ECX*0x1 + 0xc]
00445e26  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00445e2a  89 4d 24                 MOV dword ptr [EBP + 0x24],ECX
00445e2d  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00445e30  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00445e33  33 db                    XOR EBX,EBX
00445e35  8a 59 48                 MOV BL,byte ptr [ECX + 0x48]
00445e38  8b 08                    MOV ECX,dword ptr [EAX]
00445e3a  80 fb 04                 CMP BL,0x4
00445e3d  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
00445e45  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00445e49  1b db                    SBB EBX,EBX
00445e4b  f7 db                    NEG EBX
00445e4d  4b                       DEC EBX
00445e4e  85 c9                    TEST ECX,ECX
00445e50  0f 8e 0f 01 00 00        JLE 0x00445f65
00445e56  eb 08                    JMP 0x00445e60
00445e58  8d a4 24 00 00 00 00 90  ; alignment pad
00445e60  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00445e64  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00445e67  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00445e6b  8b 78 10                 MOV EDI,dword ptr [EAX + 0x10]
00445e6e  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00445e71  33 f6                    XOR ESI,ESI
00445e73  85 c0                    TEST EAX,EAX
00445e75  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00445e79  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00445e7d  7e 23                    JLE 0x00445ea2
00445e7f  90                       NOP
00445e80  8b 17                    MOV EDX,dword ptr [EDI]
00445e82  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00445e86  e8 c5 25 fc ff           CALL 0x00408450
00445e8b  85 c0                    TEST EAX,EAX
00445e8d  74 0f                    JZ 0x00445e9e
00445e8f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00445e93  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00445e96  46                       INC ESI
00445e97  83 c7 18                 ADD EDI,0x18
00445e9a  3b f0                    CMP ESI,EAX
00445e9c  7c e2                    JL 0x00445e80
00445e9e  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00445ea2  3b f0                    CMP ESI,EAX
00445ea4  0f 8d 0a 01 00 00        JGE 0x00445fb4
00445eaa  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00445ead  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00445eb1  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00445eb5  89 34 81                 MOV dword ptr [ECX + EAX*0x4],ESI
00445eb8  8b 0a                    MOV ECX,dword ptr [EDX]
00445eba  85 c9                    TEST ECX,ECX
00445ebc  74 37                    JZ 0x00445ef5
00445ebe  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
00445ec1  85 c9                    TEST ECX,ECX
00445ec3  74 30                    JZ 0x00445ef5
00445ec5  8b 31                    MOV ESI,dword ptr [ECX]
00445ec7  8b ce                    MOV ECX,ESI
00445ec9  e8 b2 24 fc ff           CALL 0x00408380
00445ece  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
00445ed2  40                       INC EAX
00445ed3  8b c8                    MOV ECX,EAX
00445ed5  8b d1                    MOV EDX,ECX
00445ed7  c1 e9 02                 SHR ECX,0x2
00445eda  f3 a5                    MOVSD.REP ES:EDI,ESI
00445edc  8b ca                    MOV ECX,EDX
00445ede  83 e1 03                 AND ECX,0x3
00445ee1  f3 a4                    MOVSB.REP ES:EDI,ESI
00445ee3  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00445ee7  8b f1                    MOV ESI,ECX
00445ee9  03 c8                    ADD ECX,EAX
00445eeb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00445eef  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00445ef3  eb 1b                    JMP 0x00445f10
00445ef5  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00445ef9  8b 52 10                 MOV EDX,dword ptr [EDX + 0x10]
00445efc  8d 0c 76                 LEA ECX,[ESI + ESI*0x2]
00445eff  8b 74 ca 10              MOV ESI,dword ptr [EDX + ECX*0x8 + 0x10]
00445f03  85 f6                    TEST ESI,ESI
00445f05  75 09                    JNZ 0x00445f10
00445f07  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00445f0b  8b 51 2c                 MOV EDX,dword ptr [ECX + 0x2c]
00445f0e  8b 32                    MOV ESI,dword ptr [EDX]
00445f10  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00445f14  8a 51 7c                 MOV DL,byte ptr [ECX + 0x7c]
00445f17  84 d2                    TEST DL,DL
00445f19  75 1b                    JNZ 0x00445f36
00445f1b  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00445f1f  52                       PUSH EDX
00445f20  8b c6                    MOV EAX,ESI
00445f22  e8 c9 a9 fe ff           CALL 0x004308f0
00445f27  83 c4 04                 ADD ESP,0x4
00445f2a  85 c0                    TEST EAX,EAX
00445f2c  0f 84 a4 00 00 00        JZ 0x00445fd6
00445f32  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00445f36  8b 4d 2c                 MOV ECX,dword ptr [EBP + 0x2c]
00445f39  89 34 81                 MOV dword ptr [ECX + EAX*0x4],ESI
00445f3c  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00445f40  8a 56 0c                 MOV DL,byte ptr [ESI + 0xc]
00445f43  8b 4d 28                 MOV ECX,dword ptr [EBP + 0x28]
00445f46  22 d3                    AND DL,BL
00445f48  88 14 08                 MOV byte ptr [EAX + ECX*0x1],DL
00445f4b  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
00445f4f  8b 0a                    MOV ECX,dword ptr [EDX]
00445f51  40                       INC EAX
00445f52  83 c6 14                 ADD ESI,0x14
00445f55  3b c1                    CMP EAX,ECX
00445f57  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00445f5b  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00445f5f  0f 8c fb fe ff ff        JL 0x00445e60
00445f65  8b d5                    MOV EDX,EBP
00445f67  e8 94 91 fc ff           CALL 0x0040f100
00445f6c  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00445f70  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00445f74  3b 81 00 02 00 00        CMP EAX,dword ptr [ECX + 0x200]
00445f7a  0f 85 e3 00 00 00        JNZ 0x00446063
00445f80  8b 58 14                 MOV EBX,dword ptr [EAX + 0x14]
00445f83  85 db                    TEST EBX,EBX
00445f85  0f 84 d8 00 00 00        JZ 0x00446063
00445f8b  eb 03                    JMP 0x00445f90
00445f8d  8d 49 00                 ; alignment pad
00445f90  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00445f93  3b 45 04                 CMP EAX,dword ptr [EBP + 0x4]
00445f96  0f 85 bc 00 00 00        JNZ 0x00446058
00445f9c  33 f6                    XOR ESI,ESI
00445f9e  85 c0                    TEST EAX,EAX
00445fa0  0f 8e ad 00 00 00        JLE 0x00446053
00445fa6  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00445fa9  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00445fac  2b cf                    SUB ECX,EDI
00445fae  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00445fb2  eb 74                    JMP 0x00446028
00445fb4  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00445fb8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00445fbc  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00445fbf  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00445fc3  50                       PUSH EAX
00445fc4  52                       PUSH EDX
00445fc5  68 4c 94 4b 00           PUSH 0x4b944c
00445fca  e8 31 2b fd ff           CALL 0x00418b00
00445fcf  83 c4 0c                 ADD ESP,0xc
00445fd2  c6 47 12 01              MOV byte ptr [EDI + 0x12],0x1
00445fd6  85 ed                    TEST EBP,EBP
00445fd8  74 17                    JZ 0x00445ff1
00445fda  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00445fdd  50                       PUSH EAX
00445fde  e8 ed 20 fc ff           CALL 0x004080d0
00445fe3  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00445fe7  55                       PUSH EBP
00445fe8  51                       PUSH ECX
00445fe9  e8 42 21 fc ff           CALL 0x00408130
00445fee  83 c4 0c                 ADD ESP,0xc
00445ff1  8b 5c 24 68              MOV EBX,dword ptr [ESP + 0x68]
00445ff5  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00445ff9  e8 82 85 fc ff           CALL 0x0040e580
00445ffe  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
00446002  52                       PUSH EDX
00446003  8b c7                    MOV EAX,EDI
00446005  e8 36 92 fc ff           CALL 0x0040f240
0044600a  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044600e  50                       PUSH EAX
0044600f  57                       PUSH EDI
00446010  e8 1b 21 fc ff           CALL 0x00408130
00446015  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00446019  83 c4 0c                 ADD ESP,0xc
0044601c  5f                       POP EDI
0044601d  5e                       POP ESI
0044601e  5d                       POP EBP
0044601f  5b                       POP EBX
00446020  83 c4 44                 ADD ESP,0x44
00446023  c3                       RET
00446024  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00446028  8d 04 b7                 LEA EAX,[EDI + ESI*0x4]
0044602b  8b 14 08                 MOV EDX,dword ptr [EAX + ECX*0x1]
0044602e  3b 10                    CMP EDX,dword ptr [EAX]
00446030  75 21                    JNZ 0x00446053
00446032  8b 43 2c                 MOV EAX,dword ptr [EBX + 0x2c]
00446035  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
00446038  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
0044603b  8b 14 b2                 MOV EDX,dword ptr [EDX + ESI*0x4]
0044603e  3b ca                    CMP ECX,EDX
00446040  74 09                    JZ 0x0044604b
00446042  e8 09 24 fc ff           CALL 0x00408450
00446047  85 c0                    TEST EAX,EAX
00446049  75 08                    JNZ 0x00446053
0044604b  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0044604e  46                       INC ESI
0044604f  3b f0                    CMP ESI,EAX
00446051  7c d1                    JL 0x00446024
00446053  3b 73 04                 CMP ESI,dword ptr [EBX + 0x4]
00446056  74 3f                    JZ 0x00446097
00446058  8b 5b 20                 MOV EBX,dword ptr [EBX + 0x20]
0044605b  85 db                    TEST EBX,EBX
0044605d  0f 85 2d ff ff ff        JNZ 0x00445f90
00446063  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00446067  8a 46 7c                 MOV AL,byte ptr [ESI + 0x7c]
0044606a  84 c0                    TEST AL,AL
0044606c  0f 84 8b 00 00 00        JZ 0x004460fd
00446072  8b 4d 00                 MOV ECX,dword ptr [EBP]
00446075  55                       PUSH EBP
00446076  e8 05 23 fc ff           CALL 0x00408380
0044607b  51                       PUSH ECX
0044607c  8b 4d 24                 MOV ECX,dword ptr [EBP + 0x24]
0044607f  83 c1 14                 ADD ECX,0x14
00446082  e8 b9 ce fc ff           CALL 0x00412f40
00446087  83 c4 08                 ADD ESP,0x8
0044608a  85 c0                    TEST EAX,EAX
0044608c  74 48                    JZ 0x004460d6
0044608e  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
00446092  e9 3f ff ff ff           JMP 0x00445fd6
00446097  8a 43 18                 MOV AL,byte ptr [EBX + 0x18]
0044609a  8a 4d 18                 MOV CL,byte ptr [EBP + 0x18]
0044609d  3a c1                    CMP AL,CL
0044609f  0f 84 31 ff ff ff        JZ 0x00445fd6
004460a5  3c 63                    CMP AL,0x63
004460a7  74 18                    JZ 0x004460c1
004460a9  80 f9 63                 CMP CL,0x63
004460ac  74 13                    JZ 0x004460c1
004460ae  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
004460b2  6a 00                    PUSH 0x0
004460b4  68 20 94 4b 00           PUSH 0x4b9420
004460b9  e8 42 2a fd ff           CALL 0x00418b00
004460be  83 c4 08                 ADD ESP,0x8
004460c1  80 7b 18 63              CMP byte ptr [EBX + 0x18],0x63
004460c5  0f 85 0b ff ff ff        JNZ 0x00445fd6
004460cb  8a 45 18                 MOV AL,byte ptr [EBP + 0x18]
004460ce  88 43 18                 MOV byte ptr [EBX + 0x18],AL
004460d1  e9 00 ff ff ff           JMP 0x00445fd6
004460d6  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004460d9  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
004460dd  81 c9 00 02 00 00        OR ECX,0x200
004460e3  85 c0                    TEST EAX,EAX
004460e5  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
004460e8  0f 84 42 01 00 00        JZ 0x00446230
004460ee  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004460f2  8b 51 78                 MOV EDX,dword ptr [ECX + 0x78]
004460f5  89 55 14                 MOV dword ptr [EBP + 0x14],EDX
004460f8  e9 33 01 00 00           JMP 0x00446230
004460fd  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00446101  8b 4f 48                 MOV ECX,dword ptr [EDI + 0x48]
00446104  41                       INC ECX
00446105  8b d9                    MOV EBX,ECX
00446107  89 4f 48                 MOV dword ptr [EDI + 0x48],ECX
0044610a  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0044610e  e8 0d 66 fd ff           CALL 0x0041c720
00446113  8b f0                    MOV ESI,EAX
00446115  85 f6                    TEST ESI,ESI
00446117  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
0044611b  0f 84 b5 fe ff ff        JZ 0x00445fd6
00446121  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00446125  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00446129  6a 01                    PUSH 0x1
0044612b  8b cf                    MOV ECX,EDI
0044612d  e8 7e 6c fe ff           CALL 0x0042cdb0
00446132  56                       PUSH ESI
00446133  8b c3                    MOV EAX,EBX
00446135  8b cf                    MOV ECX,EDI
00446137  ba 61 00 00 00           MOV EDX,0x61
0044613c  e8 2f ed fc ff           CALL 0x00414e70
00446141  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
00446145  83 c4 08                 ADD ESP,0x8
00446148  85 c0                    TEST EAX,EAX
0044614a  74 39                    JZ 0x00446185
0044614c  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
00446150  85 c0                    TEST EAX,EAX
00446152  b9 04 64 4b 00           MOV ECX,0x4b6404
00446157  74 05                    JZ 0x0044615e
00446159  b9 18 94 4b 00           MOV ECX,0x4b9418
0044615e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00446162  8b 00                    MOV EAX,dword ptr [EAX]
00446164  8b 54 24 74              MOV EDX,dword ptr [ESP + 0x74]
00446168  8b 12                    MOV EDX,dword ptr [EDX]
0044616a  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0044616e  50                       PUSH EAX
0044616f  2b d0                    SUB EDX,EAX
00446171  42                       INC EDX
00446172  52                       PUSH EDX
00446173  51                       PUSH ECX
00446174  68 04 94 4b 00           PUSH 0x4b9404
00446179  e8 a2 27 fd ff           CALL 0x00418920
0044617e  83 c4 10                 ADD ESP,0x10
00446181  8b f0                    MOV ESI,EAX
00446183  eb 02                    JMP 0x00446187
00446185  33 f6                    XOR ESI,ESI
00446187  83 ff 01                 CMP EDI,0x1
0044618a  b8 80 73 4b 00           MOV EAX,0x4b7380
0044618f  74 05                    JZ 0x00446196
00446191  b8 70 73 4b 00           MOV EAX,0x4b7370
00446196  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0044619a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0044619e  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004461a2  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
004461a6  56                       PUSH ESI
004461a7  51                       PUSH ECX
004461a8  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004461ab  8b 55 00                 MOV EDX,dword ptr [EBP]
004461ae  51                       PUSH ECX
004461af  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
004461b3  52                       PUSH EDX
004461b4  50                       PUSH EAX
004461b5  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004461b8  8b 14 01                 MOV EDX,dword ptr [ECX + EAX*0x1]
004461bb  52                       PUSH EDX
004461bc  68 d4 93 4b 00           PUSH 0x4b93d4
004461c1  e8 2a 4a fd ff           CALL 0x0041abf0
004461c6  56                       PUSH ESI
004461c7  57                       PUSH EDI
004461c8  e8 63 1f fc ff           CALL 0x00408130
004461cd  8b 84 24 88 00 00 00     MOV EAX,dword ptr [ESP + 0x88]
004461d4  83 c4 24                 ADD ESP,0x24
004461d7  85 c0                    TEST EAX,EAX
004461d9  74 55                    JZ 0x00446230
004461db  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004461df  50                       PUSH EAX
004461e0  8b fb                    MOV EDI,EBX
004461e2  55                       PUSH EBP
004461e3  8b c7                    MOV EAX,EDI
004461e5  e8 06 9e ff ff           CALL 0x0043fff0
004461ea  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004461ee  53                       PUSH EBX
004461ef  e8 cc 02 fd ff           CALL 0x004164c0
004461f4  8b 4d 00                 MOV ECX,dword ptr [EBP]
004461f7  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004461fb  83 c4 0c                 ADD ESP,0xc
004461fe  6a ff                    PUSH -0x1
00446200  51                       PUSH ECX
00446201  68 0c 73 4b 00           PUSH 0x4b730c
00446206  e8 15 27 fd ff           CALL 0x00418920
0044620b  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
0044620f  83 c4 08                 ADD ESP,0x8
00446212  50                       PUSH EAX
00446213  6a 63                    PUSH 0x63
00446215  33 c0                    XOR EAX,EAX
00446217  33 c9                    XOR ECX,ECX
00446219  8b d3                    MOV EDX,EBX
0044621b  e8 a0 35 fd ff           CALL 0x004197c0
00446220  57                       PUSH EDI
00446221  33 c0                    XOR EAX,EAX
00446223  b9 7a 00 00 00           MOV ECX,0x7a
00446228  e8 23 ec fc ff           CALL 0x00414e50
0044622d  83 c4 10                 ADD ESP,0x10
00446230  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00446234  8a 42 7c                 MOV AL,byte ptr [EDX + 0x7c]
00446237  84 c0                    TEST AL,AL
00446239  75 0c                    JNZ 0x00446247
0044623b  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
0044623f  85 c0                    TEST EAX,EAX
00446241  0f 85 8f fd ff ff        JNZ 0x00445fd6
00446247  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
0044624b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044624f  ba 05 00 00 00           MOV EDX,0x5
00446254  3b c2                    CMP EAX,EDX
00446256  75 3b                    JNZ 0x00446293
00446258  8b 41 14                 MOV EAX,dword ptr [ECX + 0x14]
0044625b  85 c0                    TEST EAX,EAX
0044625d  74 34                    JZ 0x00446293
0044625f  38 50 18                 CMP byte ptr [EAX + 0x18],DL
00446262  74 2f                    JZ 0x00446293
00446264  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
00446267  85 c9                    TEST ECX,ECX
00446269  74 16                    JZ 0x00446281
0044626b  eb 03                    JMP 0x00446270
0044626d  8d 49 00                 ; alignment pad
00446270  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
00446273  38 51 18                 CMP byte ptr [ECX + 0x18],DL
00446276  74 09                    JZ 0x00446281
00446278  8b c1                    MOV EAX,ECX
0044627a  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
0044627d  85 c9                    TEST ECX,ECX
0044627f  75 ef                    JNZ 0x00446270
00446281  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
00446284  89 4d 20                 MOV dword ptr [EBP + 0x20],ECX
00446287  89 68 20                 MOV dword ptr [EAX + 0x20],EBP
0044628a  89 6c 24 38              MOV dword ptr [ESP + 0x38],EBP
0044628e  e9 5e fd ff ff           JMP 0x00445ff1
00446293  8b 51 14                 MOV EDX,dword ptr [ECX + 0x14]
00446296  89 55 20                 MOV dword ptr [EBP + 0x20],EDX
00446299  89 69 14                 MOV dword ptr [ECX + 0x14],EBP
0044629c  89 6c 24 38              MOV dword ptr [ESP + 0x38],EBP
004462a0  e9 4c fd ff ff           JMP 0x00445ff1
