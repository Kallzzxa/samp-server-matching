; FUN_00483c10 @ 0x00483c10, 119 bytes
00483c10  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483c15  56                       PUSH ESI
00483c16  8b f1                    MOV ESI,ECX
00483c18  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00483c1b  85 c9                    TEST ECX,ECX
00483c1d  74 64                    JZ 0x00483c83
00483c1f  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00483c23  57                       PUSH EDI
00483c24  0f b7 f8                 MOVZX EDI,AX
00483c27  8a 94 37 55 01 00 00     MOV DL,byte ptr [EDI + ESI*0x1 + 0x155]
00483c2e  84 d2                    TEST DL,DL
00483c30  74 50                    JZ 0x00483c82
00483c32  33 d2                    XOR EDX,EDX
00483c34  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483c3b  53                       PUSH EBX
00483c3c  52                       PUSH EDX
00483c3d  50                       PUSH EAX
00483c3e  e8 8d 2b fe ff           CALL 0x004667d0
00483c43  c6 84 37 55 01 00 00 00  MOV byte ptr [EDI + ESI*0x1 + 0x155],0x0
00483c4b  ff 8e c5 2c 00 00        DEC dword ptr [ESI + 0x2cc5]
00483c51  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483c56  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00483c59  85 c9                    TEST ECX,ECX
00483c5b  8b 18                    MOV EBX,dword ptr [EAX]
00483c5d  74 0e                    JZ 0x00483c6d
00483c5f  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00483c66  50                       PUSH EAX
00483c67  57                       PUSH EDI
00483c68  e8 b3 83 fe ff           CALL 0x0046c020
00483c6d  85 db                    TEST EBX,EBX
00483c6f  74 10                    JZ 0x00483c81
00483c71  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
00483c78  51                       PUSH ECX
00483c79  57                       PUSH EDI
00483c7a  8b cb                    MOV ECX,EBX
00483c7c  e8 af af fe ff           CALL 0x0046ec30
00483c81  5b                       POP EBX
00483c82  5f                       POP EDI
00483c83  5e                       POP ESI
00483c84  c2 04 00                 RET 0x4
