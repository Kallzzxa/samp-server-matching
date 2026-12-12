; FUN_0044e130 @ 0x0044e130, 49 bytes
0044e130  33 d2                    XOR EDX,EDX
0044e132  66 8b 11                 MOV DX,word ptr [ECX]
0044e135  53                       PUSH EBX
0044e136  8a 5c 24 08              MOV BL,byte ptr [ESP + 0x8]
0044e13a  8a c6                    MOV AL,DH
0044e13c  56                       PUSH ESI
0044e13d  32 c3                    XOR AL,BL
0044e13f  66 0f b6 f0              MOVZX SI,AL
0044e143  0f b6 c0                 MOVZX EAX,AL
0044e146  03 f2                    ADD ESI,EDX
0044e148  66 0f af 71 02           IMUL SI,word ptr [ECX + 0x2]
0044e14d  66 03 71 04              ADD SI,word ptr [ECX + 0x4]
0044e151  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0044e154  66 89 31                 MOV word ptr [ECX],SI
0044e157  03 d0                    ADD EDX,EAX
0044e159  5e                       POP ESI
0044e15a  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0044e15d  5b                       POP EBX
0044e15e  c2 04 00                 RET 0x4
