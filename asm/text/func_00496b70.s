; FUN_00496b70 @ 0x00496b70, 76 bytes
00496b70  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00496b75  85 c0                    TEST EAX,EAX
00496b77  74 40                    JZ 0x00496bb9
00496b79  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00496b7c  85 c0                    TEST EAX,EAX
00496b7e  74 39                    JZ 0x00496bb9
00496b80  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
00496b85  66 81 f9 e8 03           CMP CX,0x3e8
00496b8a  73 2d                    JNC 0x00496bb9
00496b8c  0f b7 c9                 MOVZX ECX,CX
00496b8f  8b 84 88 84 5d 02 00     MOV EAX,dword ptr [EAX + ECX*0x4 + 0x25d84]
00496b96  85 c0                    TEST EAX,EAX
00496b98  74 1f                    JZ 0x00496bb9
00496b9a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00496b9e  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00496ba2  52                       PUSH EDX
00496ba3  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00496ba7  51                       PUSH ECX
00496ba8  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00496bac  52                       PUSH EDX
00496bad  51                       PUSH ECX
00496bae  8b 88 cf 30 00 00        MOV ECX,dword ptr [EAX + 0x30cf]
00496bb4  e8 a7 17 ff ff           CALL 0x00488360
00496bb9  c2 14 00                 RET 0x14
