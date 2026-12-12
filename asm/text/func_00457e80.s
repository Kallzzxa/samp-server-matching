; FUN_00457e80 @ 0x00457e80, 266 bytes
00457e80  53                       PUSH EBX
00457e81  56                       PUSH ESI
00457e82  57                       PUSH EDI
00457e83  8b d9                    MOV EBX,ECX
00457e85  e8 b6 8a ff ff           CALL 0x00450940
00457e8a  84 c0                    TEST AL,AL
00457e8c  75 4d                    JNZ 0x00457edb
00457e8e  c6 44 24 20 1f           MOV byte ptr [ESP + 0x20],0x1f
00457e93  e8 78 6a ff ff           CALL 0x0044e910
00457e98  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00457e9c  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
00457ea1  6a 00                    PUSH 0x0
00457ea3  50                       PUSH EAX
00457ea4  6a 00                    PUSH 0x0
00457ea6  6a 00                    PUSH 0x0
00457ea8  83 ec 08                 SUB ESP,0x8
00457eab  8b c4                    MOV EAX,ESP
00457ead  6a 00                    PUSH 0x0
00457eaf  6a 08                    PUSH 0x8
00457eb1  89 08                    MOV dword ptr [EAX],ECX
00457eb3  6a 00                    PUSH 0x0
00457eb5  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00457eb9  6a 08                    PUSH 0x8
00457ebb  8d 44 24 48              LEA EAX,[ESP + 0x48]
00457ebf  50                       PUSH EAX
00457ec0  8b cb                    MOV ECX,EBX
00457ec2  e8 f9 bb ff ff           CALL 0x00453ac0
00457ec7  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00457ecb  c7 81 b0 0c 00 00 02 00 00 00 MOV dword ptr [ECX + 0xcb0],0x2
00457ed5  5f                       POP EDI
00457ed6  5e                       POP ESI
00457ed7  5b                       POP EBX
00457ed8  c2 14 00                 RET 0x14
00457edb  0f b6 8b 3a 03 00 00     MOVZX ECX,byte ptr [EBX + 0x33a]
00457ee2  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00457ee6  4a                       DEC EDX
00457ee7  3b ca                    CMP ECX,EDX
00457ee9  75 52                    JNZ 0x00457f3d
00457eeb  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00457eef  46                       INC ESI
00457ef0  8d bb 3a 02 00 00        LEA EDI,[EBX + 0x23a]
00457ef6  33 c0                    XOR EAX,EAX
00457ef8  f3 a6                    CMPSB.REPE ES:EDI,ESI
00457efa  75 41                    JNZ 0x00457f3d
00457efc  8a 83 95 0d 00 00        MOV AL,byte ptr [EBX + 0xd95]
00457f02  84 c0                    TEST AL,AL
00457f04  75 16                    JNZ 0x00457f1c
00457f06  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00457f0a  6a 00                    PUSH 0x0
00457f0c  6a 00                    PUSH 0x0
00457f0e  51                       PUSH ECX
00457f0f  8b cb                    MOV ECX,EBX
00457f11  e8 aa d9 ff ff           CALL 0x004558c0
00457f16  5f                       POP EDI
00457f17  5e                       POP ESI
00457f18  5b                       POP EBX
00457f19  c2 14 00                 RET 0x14
00457f1c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00457f20  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00457f25  83 ec 08                 SUB ESP,0x8
00457f28  8b d4                    MOV EDX,ESP
00457f2a  89 02                    MOV dword ptr [EDX],EAX
00457f2c  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00457f30  8b cb                    MOV ECX,EBX
00457f32  e8 b9 e1 ff ff           CALL 0x004560f0
00457f37  5f                       POP EDI
00457f38  5e                       POP ESI
00457f39  5b                       POP EBX
00457f3a  c2 14 00                 RET 0x14
00457f3d  c6 44 24 20 25           MOV byte ptr [ESP + 0x20],0x25
00457f42  e8 c9 69 ff ff           CALL 0x0044e910
00457f47  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00457f4c  6a 00                    PUSH 0x0
00457f4e  50                       PUSH EAX
00457f4f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00457f53  6a 00                    PUSH 0x0
00457f55  6a 00                    PUSH 0x0
00457f57  83 ec 08                 SUB ESP,0x8
00457f5a  8b d4                    MOV EDX,ESP
00457f5c  6a 00                    PUSH 0x0
00457f5e  6a 08                    PUSH 0x8
00457f60  89 02                    MOV dword ptr [EDX],EAX
00457f62  6a 00                    PUSH 0x0
00457f64  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00457f68  6a 08                    PUSH 0x8
00457f6a  8d 54 24 48              LEA EDX,[ESP + 0x48]
00457f6e  52                       PUSH EDX
00457f6f  8b cb                    MOV ECX,EBX
00457f71  e8 4a bb ff ff           CALL 0x00453ac0
00457f76  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00457f7a  5f                       POP EDI
00457f7b  5e                       POP ESI
00457f7c  c7 80 b0 0c 00 00 02 00 00 00 MOV dword ptr [EAX + 0xcb0],0x2
00457f86  5b                       POP EBX
00457f87  c2 14 00                 RET 0x14
