; FUN_00476500 @ 0x00476500, 88 bytes
00476500  56                       PUSH ESI
00476501  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00476505  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
00476509  66 81 fa e8 03           CMP DX,0x3e8
0047650e  57                       PUSH EDI
0047650f  73 42                    JNC 0x00476553
00476511  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00476517  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0047651a  0f b7 c2                 MOVZX EAX,DX
0047651d  8b 84 87 e4 4d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00476524  85 c0                    TEST EAX,EAX
00476526  74 2b                    JZ 0x00476553
00476528  8b 49 1c                 MOV ECX,dword ptr [ECX + 0x1c]
0047652b  85 c9                    TEST ECX,ECX
0047652d  74 24                    JZ 0x00476553
0047652f  33 c0                    XOR EAX,EAX
00476531  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00476535  66 3d 00 08              CMP AX,0x800
00476539  73 18                    JNC 0x00476553
0047653b  0f b7 f0                 MOVZX ESI,AX
0047653e  83 3c b1 00              CMP dword ptr [ECX + ESI*0x4],0x0
00476542  74 0f                    JZ 0x00476553
00476544  50                       PUSH EAX
00476545  52                       PUSH EDX
00476546  e8 85 09 ff ff           CALL 0x00466ed0
0047654b  5f                       POP EDI
0047654c  b8 01 00 00 00           MOV EAX,0x1
00476551  5e                       POP ESI
00476552  c3                       RET
00476553  5f                       POP EDI
00476554  33 c0                    XOR EAX,EAX
00476556  5e                       POP ESI
00476557  c3                       RET
