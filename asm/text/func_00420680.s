; FUN_00420680 @ 0x00420680, 217 bytes
00420680  51                       PUSH ECX
00420681  55                       PUSH EBP
00420682  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00420686  57                       PUSH EDI
00420687  8b fd                    MOV EDI,EBP
00420689  e8 92 c0 ff ff           CALL 0x0041c720
0042068e  8b f8                    MOV EDI,EAX
00420690  85 ff                    TEST EDI,EDI
00420692  0f 84 bd 00 00 00        JZ 0x00420755
00420698  8b 4d 00                 MOV ECX,dword ptr [EBP]
0042069b  53                       PUSH EBX
0042069c  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004206a0  56                       PUSH ESI
004206a1  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
004206a4  e8 87 f5 fe ff           CALL 0x0040fc30
004206a9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004206ad  53                       PUSH EBX
004206ae  8b c5                    MOV EAX,EBP
004206b0  e8 eb fa fe ff           CALL 0x004101a0
004206b5  8b d8                    MOV EBX,EAX
004206b7  83 c4 04                 ADD ESP,0x4
004206ba  85 db                    TEST EBX,EBX
004206bc  74 29                    JZ 0x004206e7
004206be  8b ff                    MOV EDI,EDI
004206c0  8b 03                    MOV EAX,dword ptr [EBX]
004206c2  8b 73 14                 MOV ESI,dword ptr [EBX + 0x14]
004206c5  8b 4d 00                 MOV ECX,dword ptr [EBP]
004206c8  6a 00                    PUSH 0x0
004206ca  50                       PUSH EAX
004206cb  e8 60 f5 fe ff           CALL 0x0040fc30
004206d0  8b d0                    MOV EDX,EAX
004206d2  6a 67                    PUSH 0x67
004206d4  33 c0                    XOR EAX,EAX
004206d6  33 c9                    XOR ECX,ECX
004206d8  e8 e3 90 ff ff           CALL 0x004197c0
004206dd  8b 5b 20                 MOV EBX,dword ptr [EBX + 0x20]
004206e0  83 c4 0c                 ADD ESP,0xc
004206e3  85 db                    TEST EBX,EBX
004206e5  75 d9                    JNZ 0x004206c0
004206e7  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004206eb  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004206ee  6a 00                    PUSH 0x0
004206f0  52                       PUSH EDX
004206f1  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004206f5  6a 65                    PUSH 0x65
004206f7  33 c0                    XOR EAX,EAX
004206f9  33 c9                    XOR ECX,ECX
004206fb  e8 c0 90 ff ff           CALL 0x004197c0
00420700  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00420704  8b 75 00                 MOV ESI,dword ptr [EBP]
00420707  50                       PUSH EAX
00420708  68 74 75 4b 00           PUSH 0x4b7574
0042070d  e8 0e 82 ff ff           CALL 0x00418920
00420712  83 c4 14                 ADD ESP,0x14
00420715  85 c0                    TEST EAX,EAX
00420717  5e                       POP ESI
00420718  5b                       POP EBX
00420719  74 3a                    JZ 0x00420755
0042071b  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0042071f  6a ff                    PUSH -0x1
00420721  50                       PUSH EAX
00420722  6a 63                    PUSH 0x63
00420724  33 c0                    XOR EAX,EAX
00420726  33 c9                    XOR ECX,ECX
00420728  e8 93 90 ff ff           CALL 0x004197c0
0042072d  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00420731  83 c4 0c                 ADD ESP,0xc
00420734  8b c5                    MOV EAX,EBP
00420736  e8 c5 a0 ff ff           CALL 0x0041a800
0042073b  85 c0                    TEST EAX,EAX
0042073d  74 16                    JZ 0x00420755
0042073f  6a ff                    PUSH -0x1
00420741  50                       PUSH EAX
00420742  6a 63                    PUSH 0x63
00420744  33 c0                    XOR EAX,EAX
00420746  33 c9                    XOR ECX,ECX
00420748  ba 01 00 00 00           MOV EDX,0x1
0042074d  e8 6e 90 ff ff           CALL 0x004197c0
00420752  83 c4 0c                 ADD ESP,0xc
00420755  5f                       POP EDI
00420756  5d                       POP EBP
00420757  59                       POP ECX
00420758  c3                       RET
