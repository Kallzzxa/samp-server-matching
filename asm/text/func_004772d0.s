; FUN_004772d0 @ 0x004772d0, 93 bytes
004772d0  56                       PUSH ESI
004772d1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004772d5  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
004772d9  66 81 fa e8 03           CMP DX,0x3e8
004772de  57                       PUSH EDI
004772df  73 47                    JNC 0x00477328
004772e1  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004772e7  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
004772ea  0f b7 c2                 MOVZX EAX,DX
004772ed  8b 84 87 e4 4d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x24de4]
004772f4  85 c0                    TEST EAX,EAX
004772f6  74 30                    JZ 0x00477328
004772f8  8b 49 24                 MOV ECX,dword ptr [ECX + 0x24]
004772fb  85 c9                    TEST ECX,ECX
004772fd  74 29                    JZ 0x00477328
004772ff  33 c0                    XOR EAX,EAX
00477301  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00477305  66 3d 00 04              CMP AX,0x400
00477309  73 1d                    JNC 0x00477328
0047730b  0f b7 f0                 MOVZX ESI,AX
0047730e  8b bc b1 00 40 00 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x4000]
00477315  85 ff                    TEST EDI,EDI
00477317  74 0f                    JZ 0x00477328
00477319  50                       PUSH EAX
0047731a  52                       PUSH EDX
0047731b  e8 00 da fe ff           CALL 0x00464d20
00477320  5f                       POP EDI
00477321  b8 01 00 00 00           MOV EAX,0x1
00477326  5e                       POP ESI
00477327  c3                       RET
00477328  5f                       POP EDI
00477329  33 c0                    XOR EAX,EAX
0047732b  5e                       POP ESI
0047732c  c3                       RET
