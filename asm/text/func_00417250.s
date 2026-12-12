; FUN_00417250 @ 0x00417250, 85 bytes
00417250  56                       PUSH ESI
00417251  8b f0                    MOV ESI,EAX
00417253  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00417256  3b 46 18                 CMP EAX,dword ptr [ESI + 0x18]
00417259  74 04                    JZ 0x0041725f
0041725b  33 c0                    XOR EAX,EAX
0041725d  5e                       POP ESI
0041725e  c3                       RET
0041725f  66 83 79 10 02           CMP word ptr [ECX + 0x10],0x2
00417264  75 f5                    JNZ 0x0041725b
00417266  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
00417269  8b 51 1c                 MOV EDX,dword ptr [ECX + 0x1c]
0041726c  53                       PUSH EBX
0041726d  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00417271  57                       PUSH EDI
00417272  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00417276  23 c3                    AND EAX,EBX
00417278  23 d7                    AND EDX,EDI
0041727a  0b c2                    OR EAX,EDX
0041727c  74 06                    JZ 0x00417284
0041727e  5f                       POP EDI
0041727f  5b                       POP EBX
00417280  33 c0                    XOR EAX,EAX
00417282  5e                       POP ESI
00417283  c3                       RET
00417284  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00417287  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0041728a  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041728d  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00417290  8a 5c d0 16              MOV BL,byte ptr [EAX + EDX*0x8 + 0x16]
00417294  8b 31                    MOV ESI,dword ptr [ECX]
00417296  e8 e5 e5 ff ff           CALL 0x00415880
0041729b  f7 d8                    NEG EAX
0041729d  5f                       POP EDI
0041729e  1b c0                    SBB EAX,EAX
004172a0  5b                       POP EBX
004172a1  f7 d8                    NEG EAX
004172a3  5e                       POP ESI
004172a4  c3                       RET
