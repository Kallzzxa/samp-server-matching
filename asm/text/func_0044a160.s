; FUN_0044a160 @ 0x0044a160, 869 bytes
0044a160  83 ec 20                 SUB ESP,0x20
0044a163  55                       PUSH EBP
0044a164  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0044a168  57                       PUSH EDI
0044a169  8b 7d 00                 MOV EDI,dword ptr [EBP]
0044a16c  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0044a16f  33 c0                    XOR EAX,EAX
0044a171  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0044a175  38 47 1e                 CMP byte ptr [EDI + 0x1e],AL
0044a178  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0044a17c  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
0044a180  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0044a184  0f 85 14 03 00 00        JNZ 0x0044a49e
0044a18a  53                       PUSH EBX
0044a18b  56                       PUSH ESI
0044a18c  50                       PUSH EAX
0044a18d  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0044a191  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0044a194  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
0044a197  8b c5                    MOV EAX,EBP
0044a199  e8 92 85 ff ff           CALL 0x00442730
0044a19e  8b d8                    MOV EBX,EAX
0044a1a0  83 c4 04                 ADD ESP,0x4
0044a1a3  85 db                    TEST EBX,EBX
0044a1a5  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
0044a1a9  0f 84 ed 02 00 00        JZ 0x0044a49c
0044a1af  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
0044a1b2  8b 4d 00                 MOV ECX,dword ptr [EBP]
0044a1b5  e8 76 5a fc ff           CALL 0x0040fc30
0044a1ba  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0044a1bd  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0044a1c1  c1 e0 04                 SHL EAX,0x4
0044a1c4  8b 34 10                 MOV ESI,dword ptr [EAX + EDX*0x1]
0044a1c7  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0044a1ca  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0044a1ce  81 ca 00 00 00 10        OR EDX,0x10000000
0044a1d4  89 57 0c                 MOV dword ptr [EDI + 0xc],EDX
0044a1d7  8b d7                    MOV EDX,EDI
0044a1d9  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0044a1dd  e8 4e c2 fc ff           CALL 0x00416430
0044a1e2  85 c0                    TEST EAX,EAX
0044a1e4  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0044a1e8  0f 84 ae 02 00 00        JZ 0x0044a49c
0044a1ee  56                       PUSH ESI
0044a1ef  8b f0                    MOV ESI,EAX
0044a1f1  56                       PUSH ESI
0044a1f2  57                       PUSH EDI
0044a1f3  e8 d8 4b fc ff           CALL 0x0040edd0
0044a1f8  83 c4 0c                 ADD ESP,0xc
0044a1fb  85 c0                    TEST EAX,EAX
0044a1fd  0f 85 85 02 00 00        JNZ 0x0044a488
0044a203  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044a207  50                       PUSH EAX
0044a208  56                       PUSH ESI
0044a209  8b c7                    MOV EAX,EDI
0044a20b  e8 50 4c fc ff           CALL 0x0040ee60
0044a210  83 c4 08                 ADD ESP,0x8
0044a213  85 c0                    TEST EAX,EAX
0044a215  0f 85 6d 02 00 00        JNZ 0x0044a488
0044a21b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0044a21e  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0044a222  e8 59 e1 fb ff           CALL 0x00408380
0044a227  83 f8 06                 CMP EAX,0x6
0044a22a  7e 23                    JLE 0x0044a24f
0044a22c  6a 07                    PUSH 0x7
0044a22e  68 f0 6f 4b 00           PUSH 0x4b6ff0
0044a233  51                       PUSH ECX
0044a234  e8 67 e2 fb ff           CALL 0x004084a0
0044a239  83 c4 0c                 ADD ESP,0xc
0044a23c  85 c0                    TEST EAX,EAX
0044a23e  75 0f                    JNZ 0x0044a24f
0044a240  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0044a244  52                       PUSH EDX
0044a245  68 ec 9c 4b 00           PUSH 0x4b9cec
0044a24a  e9 3f 02 00 00           JMP 0x0044a48e
0044a24f  8b c5                    MOV EAX,EBP
0044a251  e8 7a 0b fd ff           CALL 0x0041add0
0044a256  85 c0                    TEST EAX,EAX
0044a258  0f 85 3e 02 00 00        JNZ 0x0044a49c
0044a25e  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
0044a261  85 c0                    TEST EAX,EAX
0044a263  74 0e                    JZ 0x0044a273
0044a265  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0044a268  50                       PUSH EAX
0044a269  68 d0 9c 4b 00           PUSH 0x4b9cd0
0044a26e  e9 1b 02 00 00           JMP 0x0044a48e
0044a273  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0044a276  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044a27a  6a 00                    PUSH 0x0
0044a27c  51                       PUSH ECX
0044a27d  52                       PUSH EDX
0044a27e  6a 1a                    PUSH 0x1a
0044a280  8b c5                    MOV EAX,EBP
0044a282  e8 d9 08 fd ff           CALL 0x0041ab60
0044a287  83 c4 10                 ADD ESP,0x10
0044a28a  85 c0                    TEST EAX,EAX
0044a28c  0f 85 0a 02 00 00        JNZ 0x0044a49c
0044a292  53                       PUSH EBX
0044a293  55                       PUSH EBP
0044a294  e8 b7 c6 ff ff           CALL 0x00446950
0044a299  83 c4 08                 ADD ESP,0x8
0044a29c  85 c0                    TEST EAX,EAX
0044a29e  0f 85 f8 01 00 00        JNZ 0x0044a49c
0044a2a4  f6 43 22 10              TEST byte ptr [EBX + 0x22],0x10
0044a2a8  74 21                    JZ 0x0044a2cb
0044a2aa  8b c3                    MOV EAX,EBX
0044a2ac  8b cf                    MOV ECX,EDI
0044a2ae  e8 fd 60 fc ff           CALL 0x004103b0
0044a2b3  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044a2b7  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0044a2ba  8b 08                    MOV ECX,dword ptr [EAX]
0044a2bc  8b 41 4c                 MOV EAX,dword ptr [ECX + 0x4c]
0044a2bf  85 c0                    TEST EAX,EAX
0044a2c1  75 08                    JNZ 0x0044a2cb
0044a2c3  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
0044a2cb  8b fd                    MOV EDI,EBP
0044a2cd  e8 4e 24 fd ff           CALL 0x0041c720
0044a2d2  85 c0                    TEST EAX,EAX
0044a2d4  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0044a2d8  0f 84 ba 01 00 00        JZ 0x0044a498
0044a2de  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0044a2e2  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044a2e6  33 d2                    XOR EDX,EDX
0044a2e8  85 f6                    TEST ESI,ESI
0044a2ea  0f 95 c2                 SETNZ DL
0044a2ed  8b cf                    MOV ECX,EDI
0044a2ef  8b c5                    MOV EAX,EBP
0044a2f1  52                       PUSH EDX
0044a2f2  e8 b9 2a fe ff           CALL 0x0042cdb0
0044a2f7  57                       PUSH EDI
0044a2f8  8b fd                    MOV EDI,EBP
0044a2fa  e8 c1 c1 fc ff           CALL 0x004164c0
0044a2ff  83 c4 08                 ADD ESP,0x8
0044a302  85 f6                    TEST ESI,ESI
0044a304  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0044a308  74 40                    JZ 0x0044a34a
0044a30a  8b 4d 48                 MOV ECX,dword ptr [EBP + 0x48]
0044a30d  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0044a311  6a 00                    PUSH 0x0
0044a313  41                       INC ECX
0044a314  56                       PUSH ESI
0044a315  6a 5e                    PUSH 0x5e
0044a317  33 c0                    XOR EAX,EAX
0044a319  33 d2                    XOR EDX,EDX
0044a31b  89 4d 48                 MOV dword ptr [EBP + 0x48],ECX
0044a31e  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
0044a322  e8 99 f4 fc ff           CALL 0x004197c0
0044a327  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0044a32b  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0044a32f  6a f6                    PUSH -0xa
0044a331  50                       PUSH EAX
0044a332  68 84 00 00 00           PUSH 0x84
0044a337  33 c0                    XOR EAX,EAX
0044a339  33 c9                    XOR ECX,ECX
0044a33b  e8 80 f4 fc ff           CALL 0x004197c0
0044a340  83 c4 18                 ADD ESP,0x18
0044a343  8b cd                    MOV ECX,EBP
0044a345  e8 e6 4f fc ff           CALL 0x0040f330
0044a34a  8b 7b 04                 MOV EDI,dword ptr [EBX + 0x4]
0044a34d  83 ca ff                 OR EDX,0xffffffff
0044a350  8b cf                    MOV ECX,EDI
0044a352  e8 59 df fb ff           CALL 0x004082b0
0044a357  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0044a35b  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044a35f  f7 41 0c 00 00 00 04     TEST dword ptr [ECX + 0xc],0x4000000
0044a366  74 49                    JZ 0x0044a3b1
0044a368  8b c3                    MOV EAX,EBX
0044a36a  8b dd                    MOV EBX,EBP
0044a36c  e8 5f 04 fd ff           CALL 0x0041a7d0
0044a371  85 c0                    TEST EAX,EAX
0044a373  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044a377  74 38                    JZ 0x0044a3b1
0044a379  83 7c 24 1c 01           CMP dword ptr [ESP + 0x1c],0x1
0044a37e  b9 80 73 4b 00           MOV ECX,0x4b7380
0044a383  74 05                    JZ 0x0044a38a
0044a385  b9 70 73 4b 00           MOV ECX,0x4b7370
0044a38a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044a38e  50                       PUSH EAX
0044a38f  56                       PUSH ESI
0044a390  57                       PUSH EDI
0044a391  51                       PUSH ECX
0044a392  52                       PUSH EDX
0044a393  68 88 9c 4b 00           PUSH 0x4b9c88
0044a398  8b dd                    MOV EBX,EBP
0044a39a  e8 51 08 fd ff           CALL 0x0041abf0
0044a39f  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044a3a3  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0044a3a7  50                       PUSH EAX
0044a3a8  51                       PUSH ECX
0044a3a9  e8 82 dd fb ff           CALL 0x00408130
0044a3ae  83 c4 20                 ADD ESP,0x20
0044a3b1  83 7c 24 1c 01           CMP dword ptr [ESP + 0x1c],0x1
0044a3b6  b8 80 73 4b 00           MOV EAX,0x4b7380
0044a3bb  74 05                    JZ 0x0044a3c2
0044a3bd  b8 70 73 4b 00           MOV EAX,0x4b7370
0044a3c2  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0044a3c6  57                       PUSH EDI
0044a3c7  52                       PUSH EDX
0044a3c8  56                       PUSH ESI
0044a3c9  56                       PUSH ESI
0044a3ca  56                       PUSH ESI
0044a3cb  56                       PUSH ESI
0044a3cc  56                       PUSH ESI
0044a3cd  50                       PUSH EAX
0044a3ce  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0044a3d2  50                       PUSH EAX
0044a3d3  68 10 9b 4b 00           PUSH 0x4b9b10
0044a3d8  8b dd                    MOV EBX,EBP
0044a3da  e8 11 08 fd ff           CALL 0x0041abf0
0044a3df  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0044a3e3  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0044a3e7  53                       PUSH EBX
0044a3e8  68 d8 8f 4b 00           PUSH 0x4b8fd8
0044a3ed  51                       PUSH ECX
0044a3ee  e8 dd 49 fc ff           CALL 0x0040edd0
0044a3f3  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
0044a3f7  83 c4 34                 ADD ESP,0x34
0044a3fa  85 c0                    TEST EAX,EAX
0044a3fc  74 15                    JZ 0x0044a413
0044a3fe  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0044a401  52                       PUSH EDX
0044a402  56                       PUSH ESI
0044a403  53                       PUSH EBX
0044a404  68 d4 9a 4b 00           PUSH 0x4b9ad4
0044a409  8b dd                    MOV EBX,EBP
0044a40b  e8 e0 07 fd ff           CALL 0x0041abf0
0044a410  83 c4 10                 ADD ESP,0x10
0044a413  8b cf                    MOV ECX,EDI
0044a415  8b c5                    MOV EAX,EBP
0044a417  e8 e4 03 fd ff           CALL 0x0041a800
0044a41c  85 c0                    TEST EAX,EAX
0044a41e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044a422  74 21                    JZ 0x0044a445
0044a424  50                       PUSH EAX
0044a425  56                       PUSH ESI
0044a426  56                       PUSH ESI
0044a427  68 78 9a 4b 00           PUSH 0x4b9a78
0044a42c  8b dd                    MOV EBX,EBP
0044a42e  e8 bd 07 fd ff           CALL 0x0041abf0
0044a433  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044a437  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0044a43b  50                       PUSH EAX
0044a43c  51                       PUSH ECX
0044a43d  e8 ee dc fb ff           CALL 0x00408130
0044a442  83 c4 18                 ADD ESP,0x18
0044a445  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0044a449  f7 42 0c 00 00 00 04     TEST dword ptr [EDX + 0xc],0x4000000
0044a450  74 29                    JZ 0x0044a47b
0044a452  8b c7                    MOV EAX,EDI
0044a454  e8 e7 53 fc ff           CALL 0x0040f840
0044a459  8b d8                    MOV EBX,EAX
0044a45b  85 db                    TEST EBX,EBX
0044a45d  74 1c                    JZ 0x0044a47b
0044a45f  90                       NOP
0044a460  8b 03                    MOV EAX,dword ptr [EBX]
0044a462  3b c7                    CMP EAX,EDI
0044a464  74 0e                    JZ 0x0044a474
0044a466  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0044a469  51                       PUSH ECX
0044a46a  50                       PUSH EAX
0044a46b  55                       PUSH EBP
0044a46c  e8 0f 62 fd ff           CALL 0x00420680
0044a471  83 c4 0c                 ADD ESP,0xc
0044a474  8b 5b 0c                 MOV EBX,dword ptr [EBX + 0xc]
0044a477  85 db                    TEST EBX,EBX
0044a479  75 e5                    JNZ 0x0044a460
0044a47b  56                       PUSH ESI
0044a47c  57                       PUSH EDI
0044a47d  55                       PUSH EBP
0044a47e  e8 fd 61 fd ff           CALL 0x00420680
0044a483  83 c4 0c                 ADD ESP,0xc
0044a486  eb 10                    JMP 0x0044a498
0044a488  56                       PUSH ESI
0044a489  68 38 9a 4b 00           PUSH 0x4b9a38
0044a48e  8b fd                    MOV EDI,EBP
0044a490  e8 6b e6 fc ff           CALL 0x00418b00
0044a495  83 c4 08                 ADD ESP,0x8
0044a498  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0044a49c  5e                       POP ESI
0044a49d  5b                       POP EBX
0044a49e  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0044a4a2  52                       PUSH EDX
0044a4a3  8b c7                    MOV EAX,EDI
0044a4a5  e8 96 4d fc ff           CALL 0x0040f240
0044a4aa  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0044a4ae  50                       PUSH EAX
0044a4af  57                       PUSH EDI
0044a4b0  e8 7b dc fb ff           CALL 0x00408130
0044a4b5  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0044a4b9  83 c4 0c                 ADD ESP,0xc
0044a4bc  89 4f 0c                 MOV dword ptr [EDI + 0xc],ECX
0044a4bf  5f                       POP EDI
0044a4c0  5d                       POP EBP
0044a4c1  83 c4 20                 ADD ESP,0x20
0044a4c4  c3                       RET
