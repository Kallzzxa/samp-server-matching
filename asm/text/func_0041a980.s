; FUN_0041a980 @ 0x0041a980, 78 bytes
0041a980  56                       PUSH ESI
0041a981  8b f0                    MOV ESI,EAX
0041a983  85 f6                    TEST ESI,ESI
0041a985  57                       PUSH EDI
0041a986  74 39                    JZ 0x0041a9c1
0041a988  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041a98b  50                       PUSH EAX
0041a98c  53                       PUSH EBX
0041a98d  e8 7e ff ff ff           CALL 0x0041a910
0041a992  83 c4 08                 ADD ESP,0x8
0041a995  85 c0                    TEST EAX,EAX
0041a997  75 2d                    JNZ 0x0041a9c6
0041a999  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0041a99c  51                       PUSH ECX
0041a99d  53                       PUSH EBX
0041a99e  e8 1d b8 ff ff           CALL 0x004161c0
0041a9a3  83 c4 08                 ADD ESP,0x8
0041a9a6  85 c0                    TEST EAX,EAX
0041a9a8  75 1c                    JNZ 0x0041a9c6
0041a9aa  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
0041a9ad  53                       PUSH EBX
0041a9ae  e8 2d 43 ff ff           CALL 0x0040ece0
0041a9b3  83 c4 04                 ADD ESP,0x4
0041a9b6  85 c0                    TEST EAX,EAX
0041a9b8  75 0c                    JNZ 0x0041a9c6
0041a9ba  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
0041a9bd  85 f6                    TEST ESI,ESI
0041a9bf  75 c7                    JNZ 0x0041a988
0041a9c1  5f                       POP EDI
0041a9c2  33 c0                    XOR EAX,EAX
0041a9c4  5e                       POP ESI
0041a9c5  c3                       RET
0041a9c6  5f                       POP EDI
0041a9c7  b8 01 00 00 00           MOV EAX,0x1
0041a9cc  5e                       POP ESI
0041a9cd  c3                       RET
