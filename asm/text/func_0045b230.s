; FUN_0045b230 @ 0x0045b230, 64 bytes
0045b230  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045b234  66 3d ff 7f              CMP AX,0x7fff
0045b238  66 8b 4c 24 04           MOV CX,word ptr [ESP + 0x4]
0045b23d  76 1c                    JBE 0x0045b25b
0045b23f  56                       PUSH ESI
0045b240  0f b7 d0                 MOVZX EDX,AX
0045b243  0f b7 f1                 MOVZX ESI,CX
0045b246  81 ea fe 7f 00 00        SUB EDX,0x7ffe
0045b24c  3b f2                    CMP ESI,EDX
0045b24e  5e                       POP ESI
0045b24f  7c 1a                    JL 0x0045b26b
0045b251  66 3b c8                 CMP CX,AX
0045b254  73 15                    JNC 0x0045b26b
0045b256  b0 01                    MOV AL,0x1
0045b258  c2 08 00                 RET 0x8
0045b25b  8d 90 00 80 00 00        LEA EDX,[EAX + 0x8000]
0045b261  66 3b ca                 CMP CX,DX
0045b264  73 f0                    JNC 0x0045b256
0045b266  66 3b c8                 CMP CX,AX
0045b269  72 eb                    JC 0x0045b256
0045b26b  32 c0                    XOR AL,AL
0045b26d  c2 08 00                 RET 0x8
