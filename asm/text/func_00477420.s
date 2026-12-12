; FUN_00477420 @ 0x00477420, 93 bytes
00477420  56                       PUSH ESI
00477421  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00477425  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
00477429  66 81 fa e8 03           CMP DX,0x3e8
0047742e  57                       PUSH EDI
0047742f  73 47                    JNC 0x00477478
00477431  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00477437  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0047743a  0f b7 c2                 MOVZX EAX,DX
0047743d  8b 84 87 e4 4d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00477444  85 c0                    TEST EAX,EAX
00477446  74 30                    JZ 0x00477478
00477448  8b 49 24                 MOV ECX,dword ptr [ECX + 0x24]
0047744b  85 c9                    TEST ECX,ECX
0047744d  74 29                    JZ 0x00477478
0047744f  33 c0                    XOR EAX,EAX
00477451  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00477455  66 3d 00 04              CMP AX,0x400
00477459  73 1d                    JNC 0x00477478
0047745b  0f b7 f0                 MOVZX ESI,AX
0047745e  8b bc b1 00 40 00 00     MOV EDI,dword ptr [ECX + ESI*0x4 + 0x4000]
00477465  85 ff                    TEST EDI,EDI
00477467  74 0f                    JZ 0x00477478
00477469  50                       PUSH EAX
0047746a  52                       PUSH EDX
0047746b  e8 b0 db fe ff           CALL 0x00465020
00477470  5f                       POP EDI
00477471  b8 01 00 00 00           MOV EAX,0x1
00477476  5e                       POP ESI
00477477  c3                       RET
00477478  5f                       POP EDI
00477479  33 c0                    XOR EAX,EAX
0047747b  5e                       POP ESI
0047747c  c3                       RET
