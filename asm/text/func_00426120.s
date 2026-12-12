; FUN_00426120 @ 0x00426120, 624 bytes
00426120  83 ec 14                 SUB ESP,0x14
00426123  53                       PUSH EBX
00426124  55                       PUSH EBP
00426125  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00426129  8a 45 0d                 MOV AL,byte ptr [EBP + 0xd]
0042612c  33 db                    XOR EBX,EBX
0042612e  57                       PUSH EDI
0042612f  33 ff                    XOR EDI,EDI
00426131  3a c3                    CMP AL,BL
00426133  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00426137  74 0b                    JZ 0x00426144
00426139  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
0042613c  3b c3                    CMP EAX,EBX
0042613e  0f 85 45 02 00 00        JNZ 0x00426389
00426144  39 5d 24                 CMP dword ptr [EBP + 0x24],EBX
00426147  56                       PUSH ESI
00426148  74 21                    JZ 0x0042616b
0042614a  8b 45 3c                 MOV EAX,dword ptr [EBP + 0x3c]
0042614d  39 18                    CMP dword ptr [EAX],EBX
0042614f  75 08                    JNZ 0x00426159
00426151  39 9d 90 00 00 00        CMP dword ptr [EBP + 0x90],EBX
00426157  74 08                    JZ 0x00426161
00426159  c7 44 24 28 01 00 00 00  MOV dword ptr [ESP + 0x28],0x1
00426161  8b f5                    MOV ESI,EBP
00426163  89 5d 24                 MOV dword ptr [EBP + 0x24],EBX
00426166  e8 c5 d8 fe ff           CALL 0x00413a30
0042616b  8b cd                    MOV ECX,EBP
0042616d  e8 2e 53 fe ff           CALL 0x0040b4a0
00426172  85 c0                    TEST EAX,EAX
00426174  74 0e                    JZ 0x00426184
00426176  8b dd                    MOV EBX,EBP
00426178  e8 93 d2 ff ff           CALL 0x00423410
0042617d  33 db                    XOR EBX,EBX
0042617f  e9 f5 01 00 00           JMP 0x00426379
00426184  38 5d 0e                 CMP byte ptr [EBP + 0xe],BL
00426187  74 0a                    JZ 0x00426193
00426189  39 5c 24 28              CMP dword ptr [ESP + 0x28],EBX
0042618d  0f 84 f3 01 00 00        JZ 0x00426386
00426193  38 5d 07                 CMP byte ptr [EBP + 0x7],BL
00426196  8b 75 00                 MOV ESI,dword ptr [EBP]
00426199  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0042619d  74 06                    JZ 0x004261a5
0042619f  c6 45 0e 01              MOV byte ptr [EBP + 0xe],0x1
004261a3  eb 25                    JMP 0x004261ca
004261a5  bb 01 00 00 00           MOV EBX,0x1
004261aa  8b fd                    MOV EDI,EBP
004261ac  e8 0f 55 fe ff           CALL 0x0040b6c0
004261b1  8b f8                    MOV EDI,EAX
004261b3  85 ff                    TEST EDI,EDI
004261b5  74 11                    JZ 0x004261c8
004261b7  55                       PUSH EBP
004261b8  e8 f3 52 fe ff           CALL 0x0040b4b0
004261bd  83 c4 04                 ADD ESP,0x4
004261c0  5e                       POP ESI
004261c1  5f                       POP EDI
004261c2  5d                       POP EBP
004261c3  5b                       POP EBX
004261c4  83 c4 14                 ADD ESP,0x14
004261c7  c3                       RET
004261c8  33 db                    XOR EBX,EBX
004261ca  39 5c 24 28              CMP dword ptr [ESP + 0x28],EBX
004261ce  75 23                    JNZ 0x004261f3
004261d0  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004261d4  51                       PUSH ECX
004261d5  8b c5                    MOV EAX,EBP
004261d7  e8 14 df fe ff           CALL 0x004140f0
004261dc  8b f8                    MOV EDI,EAX
004261de  83 c4 04                 ADD ESP,0x4
004261e1  3b fb                    CMP EDI,EBX
004261e3  0f 85 96 01 00 00        JNZ 0x0042637f
004261e9  39 5c 24 10              CMP dword ptr [ESP + 0x10],EBX
004261ed  0f 84 00 01 00 00        JZ 0x004262f3
004261f3  80 7d 0e 04              CMP byte ptr [EBP + 0xe],0x4
004261f7  73 25                    JNC 0x0042621e
004261f9  8b 45 38                 MOV EAX,dword ptr [EBP + 0x38]
004261fc  ba 04 00 00 00           MOV EDX,0x4
00426201  e8 4a 19 fe ff           CALL 0x00407b50
00426206  8b f8                    MOV EDI,EAX
00426208  3b fb                    CMP EDI,EBX
0042620a  74 0e                    JZ 0x0042621a
0042620c  55                       PUSH EBP
0042620d  e8 9e 52 fe ff           CALL 0x0040b4b0
00426212  83 c4 04                 ADD ESP,0x4
00426215  e9 5f 01 00 00           JMP 0x00426379
0042621a  c6 45 0e 04              MOV byte ptr [EBP + 0xe],0x4
0042621e  8b 55 3c                 MOV EDX,dword ptr [EBP + 0x3c]
00426221  39 1a                    CMP dword ptr [EDX],EBX
00426223  0f 85 80 00 00 00        JNZ 0x004262a9
00426229  8b 85 90 00 00 00        MOV EAX,dword ptr [EBP + 0x90]
0042622f  50                       PUSH EAX
00426230  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00426234  33 d2                    XOR EDX,EDX
00426236  8b c6                    MOV EAX,ESI
00426238  e8 13 1a fe ff           CALL 0x00407c50
0042623d  8b f8                    MOV EDI,EAX
0042623f  83 c4 04                 ADD ESP,0x4
00426242  3b fb                    CMP EDI,EBX
00426244  0f 85 35 01 00 00        JNZ 0x0042637f
0042624a  39 5c 24 10              CMP dword ptr [ESP + 0x10],EBX
0042624e  74 4c                    JZ 0x0042629c
00426250  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
00426253  8b 95 90 00 00 00        MOV EDX,dword ptr [EBP + 0x90]
00426259  51                       PUSH ECX
0042625a  52                       PUSH EDX
0042625b  8d 54 24 30              LEA EDX,[ESP + 0x30]
0042625f  b8 02 08 00 00           MOV EAX,0x802
00426264  8b ce                    MOV ECX,ESI
00426266  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0042626a  e8 b1 19 fe ff           CALL 0x00407c20
0042626f  8b f8                    MOV EDI,EAX
00426271  83 c4 08                 ADD ESP,0x8
00426274  3b fb                    CMP EDI,EBX
00426276  0f 85 03 01 00 00        JNZ 0x0042637f
0042627c  f6 44 24 28 01           TEST byte ptr [ESP + 0x28],0x1
00426281  74 26                    JZ 0x004262a9
00426283  68 82 94 00 00           PUSH 0x9482
00426288  e8 63 75 ff ff           CALL 0x0041d7f0
0042628d  8b 75 3c                 MOV ESI,dword ptr [EBP + 0x3c]
00426290  83 c4 04                 ADD ESP,0x4
00426293  8b f8                    MOV EDI,EAX
00426295  e8 16 18 fe ff           CALL 0x00407ab0
0042629a  eb 0d                    JMP 0x004262a9
0042629c  53                       PUSH EBX
0042629d  8b c5                    MOV EAX,EBP
0042629f  e8 2c d9 fe ff           CALL 0x00413bd0
004262a4  83 c4 04                 ADD ESP,0x4
004262a7  8b f8                    MOV EDI,EAX
004262a9  3b fb                    CMP EDI,EBX
004262ab  0f 85 ce 00 00 00        JNZ 0x0042637f
004262b1  8b 45 3c                 MOV EAX,dword ptr [EBP + 0x3c]
004262b4  88 5d 11                 MOV byte ptr [EBP + 0x11],BL
004262b7  89 5d 48                 MOV dword ptr [EBP + 0x48],EBX
004262ba  89 5d 4c                 MOV dword ptr [EBP + 0x4c],EBX
004262bd  88 5d 13                 MOV byte ptr [EBP + 0x13],BL
004262c0  89 5d 50                 MOV dword ptr [EBP + 0x50],EBX
004262c3  89 5d 54                 MOV dword ptr [EBP + 0x54],EBX
004262c6  39 18                    CMP dword ptr [EAX],EBX
004262c8  74 29                    JZ 0x004262f3
004262ca  8b f5                    MOV ESI,EBP
004262cc  e8 4f 54 fe ff           CALL 0x0040b720
004262d1  3b c3                    CMP EAX,EBX
004262d3  75 10                    JNZ 0x004262e5
004262d5  6a 01                    PUSH 0x1
004262d7  8b c5                    MOV EAX,EBP
004262d9  e8 82 f2 ff ff           CALL 0x00425560
004262de  83 c4 04                 ADD ESP,0x4
004262e1  3b c3                    CMP EAX,EBX
004262e3  74 0e                    JZ 0x004262f3
004262e5  55                       PUSH EBP
004262e6  e8 c5 51 fe ff           CALL 0x0040b4b0
004262eb  83 c4 04                 ADD ESP,0x4
004262ee  e9 86 00 00 00           JMP 0x00426379
004262f3  39 9d a8 00 00 00        CMP dword ptr [EBP + 0xa8],EBX
004262f9  75 0f                    JNZ 0x0042630a
004262fb  8b 8d a4 00 00 00        MOV ECX,dword ptr [EBP + 0xa4]
00426301  e8 fa 42 fe ff           CALL 0x0040a600
00426306  85 c0                    TEST EAX,EAX
00426308  7e 68                    JLE 0x00426372
0042630a  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0042630e  51                       PUSH ECX
0042630f  8b f5                    MOV ESI,EBP
00426311  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00426315  e8 f6 dc fe ff           CALL 0x00414010
0042631a  8b 7d 24                 MOV EDI,dword ptr [EBP + 0x24]
0042631d  83 c4 04                 ADD ESP,0x4
00426320  3b fb                    CMP EDI,EBX
00426322  75 5b                    JNZ 0x0042637f
00426324  39 5c 24 28              CMP dword ptr [ESP + 0x28],EBX
00426328  7e 1d                    JLE 0x00426347
0042632a  8b 45 38                 MOV EAX,dword ptr [EBP + 0x38]
0042632d  53                       PUSH EBX
0042632e  6a 18                    PUSH 0x18
00426330  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00426334  6a 10                    PUSH 0x10
00426336  52                       PUSH EDX
00426337  e8 94 17 fe ff           CALL 0x00407ad0
0042633c  8b f8                    MOV EDI,EAX
0042633e  83 c4 10                 ADD ESP,0x10
00426341  3b fb                    CMP EDI,EBX
00426343  75 3a                    JNZ 0x0042637f
00426345  eb 12                    JMP 0x00426359
00426347  33 c0                    XOR EAX,EAX
00426349  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042634d  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00426351  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00426355  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00426359  b9 04 00 00 00           MOV ECX,0x4
0042635e  8d 7c 24 14              LEA EDI,[ESP + 0x14]
00426362  8d 75 68                 LEA ESI,[EBP + 0x68]
00426365  33 d2                    XOR EDX,EDX
00426367  f3 a7                    CMPSD.REPE ES:EDI,ESI
00426369  74 07                    JZ 0x00426372
0042636b  8b f5                    MOV ESI,EBP
0042636d  e8 be d6 fe ff           CALL 0x00413a30
00426372  8b c5                    MOV EAX,EBP
00426374  e8 e7 d0 ff ff           CALL 0x00423460
00426379  8b f8                    MOV EDI,EAX
0042637b  3b fb                    CMP EDI,EBX
0042637d  74 07                    JZ 0x00426386
0042637f  8b c5                    MOV EAX,EBP
00426381  e8 aa d7 fe ff           CALL 0x00413b30
00426386  8b c7                    MOV EAX,EDI
00426388  5e                       POP ESI
00426389  5f                       POP EDI
0042638a  5d                       POP EBP
0042638b  5b                       POP EBX
0042638c  83 c4 14                 ADD ESP,0x14
0042638f  c3                       RET
