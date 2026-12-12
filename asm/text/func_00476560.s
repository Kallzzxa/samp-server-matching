; FUN_00476560 @ 0x00476560, 88 bytes
00476560  56                       PUSH ESI
00476561  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00476565  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
00476569  66 81 fa e8 03           CMP DX,0x3e8
0047656e  57                       PUSH EDI
0047656f  73 42                    JNC 0x004765b3
00476571  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00476577  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0047657a  0f b7 c2                 MOVZX EAX,DX
0047657d  8b 84 87 e4 4d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00476584  85 c0                    TEST EAX,EAX
00476586  74 2b                    JZ 0x004765b3
00476588  8b 49 1c                 MOV ECX,dword ptr [ECX + 0x1c]
0047658b  85 c9                    TEST ECX,ECX
0047658d  74 24                    JZ 0x004765b3
0047658f  33 c0                    XOR EAX,EAX
00476591  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00476595  66 3d 00 08              CMP AX,0x800
00476599  73 18                    JNC 0x004765b3
0047659b  0f b7 f0                 MOVZX ESI,AX
0047659e  83 3c b1 00              CMP dword ptr [ECX + ESI*0x4],0x0
004765a2  74 0f                    JZ 0x004765b3
004765a4  50                       PUSH EAX
004765a5  52                       PUSH EDX
004765a6  e8 85 0b ff ff           CALL 0x00467130
004765ab  5f                       POP EDI
004765ac  b8 01 00 00 00           MOV EAX,0x1
004765b1  5e                       POP ESI
004765b2  c3                       RET
004765b3  5f                       POP EDI
004765b4  33 c0                    XOR EAX,EAX
004765b6  5e                       POP ESI
004765b7  c3                       RET
