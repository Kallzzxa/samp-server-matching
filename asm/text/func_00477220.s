; FUN_00477220 @ 0x00477220, 97 bytes
00477220  56                       PUSH ESI
00477221  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00477225  66 8b 56 04              MOV DX,word ptr [ESI + 0x4]
00477229  66 81 fa e8 03           CMP DX,0x3e8
0047722e  57                       PUSH EDI
0047722f  73 4b                    JNC 0x0047727c
00477231  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00477237  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0047723a  0f b7 c2                 MOVZX EAX,DX
0047723d  8b 84 87 e4 4d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00477244  85 c0                    TEST EAX,EAX
00477246  74 34                    JZ 0x0047727c
00477248  8b 49 24                 MOV ECX,dword ptr [ECX + 0x24]
0047724b  85 c9                    TEST ECX,ECX
0047724d  74 2d                    JZ 0x0047727c
0047724f  66 8b 46 08              MOV AX,word ptr [ESI + 0x8]
00477253  66 3d 00 04              CMP AX,0x400
00477257  73 23                    JNC 0x0047727c
00477259  0f b7 f8                 MOVZX EDI,AX
0047725c  53                       PUSH EBX
0047725d  8b 9c b9 00 40 00 00     MOV EBX,dword ptr [ECX + EDI*0x4 + 0x4000]
00477264  85 db                    TEST EBX,EBX
00477266  5b                       POP EBX
00477267  74 13                    JZ 0x0047727c
00477269  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0047726c  56                       PUSH ESI
0047726d  50                       PUSH EAX
0047726e  52                       PUSH EDX
0047726f  e8 0c d8 fe ff           CALL 0x00464a80
00477274  5f                       POP EDI
00477275  b8 01 00 00 00           MOV EAX,0x1
0047727a  5e                       POP ESI
0047727b  c3                       RET
0047727c  5f                       POP EDI
0047727d  33 c0                    XOR EAX,EAX
0047727f  5e                       POP ESI
00477280  c3                       RET
