; FUN_00435d60 @ 0x00435d60, 762 bytes
00435d60  83 ec 0c                 SUB ESP,0xc
00435d63  53                       PUSH EBX
00435d64  55                       PUSH EBP
00435d65  56                       PUSH ESI
00435d66  57                       PUSH EDI
00435d67  8b f8                    MOV EDI,EAX
00435d69  33 db                    XOR EBX,EBX
00435d6b  b8 30 02 00 00           MOV EAX,0x230
00435d70  8b d7                    MOV EDX,EDI
00435d72  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00435d76  e8 f5 1d fe ff           CALL 0x00417b70
00435d7b  8b e8                    MOV EBP,EAX
00435d7d  3b eb                    CMP EBP,EBX
00435d7f  75 0d                    JNZ 0x00435d8e
00435d81  c7 44 24 10 07 00 00 00  MOV dword ptr [ESP + 0x10],0x7
00435d89  e9 af 02 00 00           JMP 0x0043603d
00435d8e  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00435d92  89 85 d8 01 00 00        MOV dword ptr [EBP + 0x1d8],EAX
00435d98  39 5f 04                 CMP dword ptr [EDI + 0x4],EBX
00435d9b  7e 33                    JLE 0x00435dd0
00435d9d  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00435da1  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00435da4  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00435da8  8b 74 0a 04              MOV ESI,dword ptr [EDX + ECX*0x1 + 0x4]
00435dac  85 f6                    TEST ESI,ESI
00435dae  74 0d                    JZ 0x00435dbd
00435db0  e8 db 72 fd ff           CALL 0x0040d090
00435db5  85 c0                    TEST EAX,EAX
00435db7  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00435dbb  75 72                    JNZ 0x00435e2f
00435dbd  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00435dc1  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00435dc4  43                       INC EBX
00435dc5  83 c1 10                 ADD ECX,0x10
00435dc8  3b d8                    CMP EBX,EAX
00435dca  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00435dce  7c d1                    JL 0x00435da1
00435dd0  8b c7                    MOV EAX,EDI
00435dd2  e8 79 a6 fd ff           CALL 0x00410450
00435dd7  dd 05 08 6a 4b 00        FLD double ptr [0x004b6a08]
00435ddd  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00435de1  dd 9d c0 01 00 00        FSTP double ptr [EBP + 0x1c0]
00435de7  85 db                    TEST EBX,EBX
00435de9  89 7d 00                 MOV dword ptr [EBP],EDI
00435dec  0f 8c ab 00 00 00        JL 0x00435e9d
00435df2  74 10                    JZ 0x00435e04
00435df4  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435df8  8a 4c 18 ff              MOV CL,byte ptr [EAX + EBX*0x1 + -0x1]
00435dfc  84 c9                    TEST CL,CL
00435dfe  0f 84 99 00 00 00        JZ 0x00435e9d
00435e04  3b 5f 4c                 CMP EBX,dword ptr [EDI + 0x4c]
00435e07  7e 45                    JLE 0x00435e4e
00435e09  68 c4 83 4b 00           PUSH 0x4b83c4
00435e0e  6a 12                    PUSH 0x12
00435e10  8b c7                    MOV EAX,EDI
00435e12  e8 79 9b ff ff           CALL 0x0042f990
00435e17  83 c4 08                 ADD ESP,0x8
00435e1a  b9 12 00 00 00           MOV ECX,0x12
00435e1f  8b f7                    MOV ESI,EDI
00435e21  e8 9a e2 ff ff           CALL 0x004340c0
00435e26  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00435e2a  e9 0e 02 00 00           JMP 0x0043603d
00435e2f  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00435e32  c1 e3 04                 SHL EBX,0x4
00435e35  8b 14 0b                 MOV EDX,dword ptr [EBX + ECX*0x1]
00435e38  52                       PUSH EDX
00435e39  68 a4 83 4b 00           PUSH 0x4b83a4
00435e3e  50                       PUSH EAX
00435e3f  8b c7                    MOV EAX,EDI
00435e41  e8 4a 9b ff ff           CALL 0x0042f990
00435e46  83 c4 0c                 ADD ESP,0xc
00435e49  e9 ef 01 00 00           JMP 0x0043603d
00435e4e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435e52  8b d7                    MOV EDX,EDI
00435e54  e8 57 cc fd ff           CALL 0x00412ab0
00435e59  8b f0                    MOV ESI,EAX
00435e5b  85 f6                    TEST ESI,ESI
00435e5d  74 2c                    JZ 0x00435e8b
00435e5f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00435e63  51                       PUSH ECX
00435e64  56                       PUSH ESI
00435e65  55                       PUSH EBP
00435e66  e8 d5 74 01 00           CALL 0x0044d340
00435e6b  56                       PUSH ESI
00435e6c  57                       PUSH EDI
00435e6d  e8 be 22 fd ff           CALL 0x00408130
00435e72  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00435e76  8b 85 fc 01 00 00        MOV EAX,dword ptr [EBP + 0x1fc]
00435e7c  2b d6                    SUB EDX,ESI
00435e7e  83 c4 14                 ADD ESP,0x14
00435e81  03 c2                    ADD EAX,EDX
00435e83  89 85 fc 01 00 00        MOV dword ptr [EBP + 0x1fc],EAX
00435e89  eb 25                    JMP 0x00435eb0
00435e8b  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435e8f  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00435e93  03 c1                    ADD EAX,ECX
00435e95  89 85 fc 01 00 00        MOV dword ptr [EBP + 0x1fc],EAX
00435e9b  eb 13                    JMP 0x00435eb0
00435e9d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00435ea1  8d 54 24 14              LEA EDX,[ESP + 0x14]
00435ea5  52                       PUSH EDX
00435ea6  50                       PUSH EAX
00435ea7  55                       PUSH EBP
00435ea8  e8 93 74 01 00           CALL 0x0044d340
00435ead  83 c4 0c                 ADD ESP,0xc
00435eb0  8a 47 1e                 MOV AL,byte ptr [EDI + 0x1e]
00435eb3  84 c0                    TEST AL,AL
00435eb5  be 07 00 00 00           MOV ESI,0x7
00435eba  74 03                    JZ 0x00435ebf
00435ebc  89 75 04                 MOV dword ptr [EBP + 0x4],ESI
00435ebf  83 7d 04 65              CMP dword ptr [EBP + 0x4],0x65
00435ec3  75 07                    JNZ 0x00435ecc
00435ec5  c7 45 04 00 00 00 00     MOV dword ptr [EBP + 0x4],0x0
00435ecc  8a 45 12                 MOV AL,byte ptr [EBP + 0x12]
00435ecf  84 c0                    TEST AL,AL
00435ed1  74 09                    JZ 0x00435edc
00435ed3  55                       PUSH EBP
00435ed4  e8 27 6f ff ff           CALL 0x0042ce00
00435ed9  83 c4 04                 ADD ESP,0x4
00435edc  83 7d 04 11              CMP dword ptr [EBP + 0x4],0x11
00435ee0  75 0c                    JNZ 0x00435eee
00435ee2  6a 00                    PUSH 0x0
00435ee4  8b c7                    MOV EAX,EDI
00435ee6  e8 65 ab fe ff           CALL 0x00420a50
00435eeb  83 c4 04                 ADD ESP,0x4
00435eee  8a 47 1e                 MOV AL,byte ptr [EDI + 0x1e]
00435ef1  84 c0                    TEST AL,AL
00435ef3  74 03                    JZ 0x00435ef8
00435ef5  89 75 04                 MOV dword ptr [EBP + 0x4],ESI
00435ef8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00435efc  85 c0                    TEST EAX,EAX
00435efe  74 08                    JZ 0x00435f08
00435f00  8b 8d fc 01 00 00        MOV ECX,dword ptr [EBP + 0x1fc]
00435f06  89 08                    MOV dword ptr [EAX],ECX
00435f08  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
00435f0b  85 db                    TEST EBX,EBX
00435f0d  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00435f11  75 73                    JNZ 0x00435f86
00435f13  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00435f16  85 f6                    TEST ESI,ESI
00435f18  74 6c                    JZ 0x00435f86
00435f1a  8a 85 e8 01 00 00        MOV AL,byte ptr [EBP + 0x1e8]
00435f20  84 c0                    TEST AL,AL
00435f22  74 62                    JZ 0x00435f86
00435f24  3c 02                    CMP AL,0x2
00435f26  75 19                    JNZ 0x00435f41
00435f28  6a 03                    PUSH 0x3
00435f2a  e8 41 3e fe ff           CALL 0x00419d70
00435f2f  83 c4 04                 ADD ESP,0x4
00435f32  be 08 00 00 00           MOV ESI,0x8
00435f37  c7 44 24 18 0b 00 00 00  MOV dword ptr [ESP + 0x18],0xb
00435f3f  eb 14                    JMP 0x00435f55
00435f41  6a 08                    PUSH 0x8
00435f43  e8 28 3e fe ff           CALL 0x00419d70
00435f48  83 c4 04                 ADD ESP,0x4
00435f4b  33 f6                    XOR ESI,ESI
00435f4d  c7 44 24 18 08 00 00 00  MOV dword ptr [ESP + 0x18],0x8
00435f55  3b 74 24 18              CMP ESI,dword ptr [ESP + 0x18]
00435f59  7d 2b                    JGE 0x00435f86
00435f5b  33 db                    XOR EBX,EBX
00435f5d  8d 49 00                 LEA ECX,[ECX]
00435f60  8b 14 b5 74 36 4b 00     MOV EDX,dword ptr [ESI*0x4 + 0x4b3674]
00435f67  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00435f6a  6a 00                    PUSH 0x0
00435f6c  52                       PUSH EDX
00435f6d  6a 00                    PUSH 0x0
00435f6f  53                       PUSH EBX
00435f70  e8 9b 89 ff ff           CALL 0x0042e910
00435f75  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00435f79  83 c4 10                 ADD ESP,0x10
00435f7c  46                       INC ESI
00435f7d  43                       INC EBX
00435f7e  3b f0                    CMP ESI,EAX
00435f80  7c de                    JL 0x00435f60
00435f82  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00435f86  8a 47 7c                 MOV AL,byte ptr [EDI + 0x7c]
00435f89  84 c0                    TEST AL,AL
00435f8b  75 20                    JNZ 0x00435fad
00435f8d  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00435f91  8b 9d fc 01 00 00        MOV EBX,dword ptr [EBP + 0x1fc]
00435f97  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00435f9a  50                       PUSH EAX
00435f9b  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00435f9f  2b d8                    SUB EBX,EAX
00435fa1  e8 aa ed fd ff           CALL 0x00414d50
00435fa6  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00435faa  83 c4 04                 ADD ESP,0x4
00435fad  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00435fb0  85 c0                    TEST EAX,EAX
00435fb2  74 12                    JZ 0x00435fc6
00435fb4  85 db                    TEST EBX,EBX
00435fb6  75 07                    JNZ 0x00435fbf
00435fb8  8a 4f 1e                 MOV CL,byte ptr [EDI + 0x1e]
00435fbb  84 c9                    TEST CL,CL
00435fbd  74 07                    JZ 0x00435fc6
00435fbf  e8 6c 9c ff ff           CALL 0x0042fc30
00435fc4  eb 06                    JMP 0x00435fcc
00435fc6  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00435fca  89 01                    MOV dword ptr [ECX],EAX
00435fcc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00435fd0  85 c0                    TEST EAX,EAX
00435fd2  74 1e                    JZ 0x00435ff2
00435fd4  50                       PUSH EAX
00435fd5  68 ac 23 4b 00           PUSH 0x4b23ac
00435fda  53                       PUSH EBX
00435fdb  8b c7                    MOV EAX,EDI
00435fdd  e8 ae 99 ff ff           CALL 0x0042f990
00435fe2  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00435fe6  52                       PUSH EDX
00435fe7  57                       PUSH EDI
00435fe8  e8 43 21 fd ff           CALL 0x00408130
00435fed  83 c4 14                 ADD ESP,0x14
00435ff0  eb 0d                    JMP 0x00435fff
00435ff2  6a 00                    PUSH 0x0
00435ff4  53                       PUSH EBX
00435ff5  8b c7                    MOV EAX,EDI
00435ff7  e8 94 99 ff ff           CALL 0x0042f990
00435ffc  83 c4 08                 ADD ESP,0x8
00435fff  8b 85 28 02 00 00        MOV EAX,dword ptr [EBP + 0x228]
00436005  85 c0                    TEST EAX,EAX
00436007  74 34                    JZ 0x0043603d
00436009  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00436010  8b 9d 28 02 00 00        MOV EBX,dword ptr [EBP + 0x228]
00436016  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00436019  89 85 28 02 00 00        MOV dword ptr [EBP + 0x228],EAX
0043601f  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00436022  33 c0                    XOR EAX,EAX
00436024  e8 87 76 fd ff           CALL 0x0040d6b0
00436029  53                       PUSH EBX
0043602a  57                       PUSH EDI
0043602b  e8 00 21 fd ff           CALL 0x00408130
00436030  8b 85 28 02 00 00        MOV EAX,dword ptr [EBP + 0x228]
00436036  83 c4 08                 ADD ESP,0x8
00436039  85 c0                    TEST EAX,EAX
0043603b  75 d3                    JNZ 0x00436010
0043603d  55                       PUSH EBP
0043603e  57                       PUSH EDI
0043603f  e8 ec 20 fd ff           CALL 0x00408130
00436044  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00436048  83 c4 08                 ADD ESP,0x8
0043604b  8b f7                    MOV ESI,EDI
0043604d  e8 6e e0 ff ff           CALL 0x004340c0
00436052  5f                       POP EDI
00436053  5e                       POP ESI
00436054  5d                       POP EBP
00436055  5b                       POP EBX
00436056  83 c4 0c                 ADD ESP,0xc
00436059  c3                       RET
