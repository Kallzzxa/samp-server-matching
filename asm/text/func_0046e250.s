; FUN_0046e250 @ 0x0046e250, 150 bytes
0046e250  51                       PUSH ECX
0046e251  56                       PUSH ESI
0046e252  8b f1                    MOV ESI,ECX
0046e254  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046e257  84 c0                    TEST AL,AL
0046e259  75 07                    JNZ 0x0046e262
0046e25b  33 c0                    XOR EAX,EAX
0046e25d  5e                       POP ESI
0046e25e  59                       POP ECX
0046e25f  c2 0c 00                 RET 0xc
0046e262  57                       PUSH EDI
0046e263  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046e267  66 81 ff e8 03           CMP DI,0x3e8
0046e26c  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0046e274  73 17                    JNC 0x0046e28d
0046e276  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046e27c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0046e27f  0f b7 c7                 MOVZX EAX,DI
0046e282  8b 8c 82 e4 4d 02 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x24de4]
0046e289  85 c9                    TEST ECX,ECX
0046e28b  75 08                    JNZ 0x0046e295
0046e28d  5f                       POP EDI
0046e28e  33 c0                    XOR EAX,EAX
0046e290  5e                       POP ESI
0046e291  59                       POP ECX
0046e292  c2 0c 00                 RET 0xc
0046e295  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046e299  50                       PUSH EAX
0046e29a  68 48 bc 4b 00           PUSH 0x4bbc48
0046e29f  56                       PUSH ESI
0046e2a0  e8 6b 34 f9 ff           CALL 0x00401710
0046e2a5  83 c4 0c                 ADD ESP,0xc
0046e2a8  85 c0                    TEST EAX,EAX
0046e2aa  75 30                    JNZ 0x0046e2dc
0046e2ac  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046e2b0  51                       PUSH ECX
0046e2b1  56                       PUSH ESI
0046e2b2  e8 99 39 f9 ff           CALL 0x00401c50
0046e2b7  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046e2bb  52                       PUSH EDX
0046e2bc  56                       PUSH ESI
0046e2bd  e8 8e 39 f9 ff           CALL 0x00401c50
0046e2c2  57                       PUSH EDI
0046e2c3  56                       PUSH ESI
0046e2c4  e8 87 39 f9 ff           CALL 0x00401c50
0046e2c9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046e2cd  50                       PUSH EAX
0046e2ce  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046e2d2  51                       PUSH ECX
0046e2d3  56                       PUSH ESI
0046e2d4  e8 b7 39 f9 ff           CALL 0x00401c90
0046e2d9  83 c4 24                 ADD ESP,0x24
0046e2dc  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046e2e0  5f                       POP EDI
0046e2e1  5e                       POP ESI
0046e2e2  59                       POP ECX
0046e2e3  c2 0c 00                 RET 0xc
