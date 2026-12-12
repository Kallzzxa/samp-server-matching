; FUN_0041f710 @ 0x0041f710, 107 bytes
0041f710  56                       PUSH ESI
0041f711  8b f1                    MOV ESI,ECX
0041f713  c1 f9 03                 SAR ECX,0x3
0041f716  88 48 03                 MOV byte ptr [EAX + 0x3],CL
0041f719  8a d1                    MOV DL,CL
0041f71b  b1 01                    MOV CL,0x1
0041f71d  2a ca                    SUB CL,DL
0041f71f  c0 e1 02                 SHL CL,0x2
0041f722  83 e6 f7                 AND ESI,0xfffffff7
0041f725  83 fe 05                 CMP ESI,0x5
0041f728  88 48 06                 MOV byte ptr [EAX + 0x6],CL
0041f72b  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
0041f72e  75 1b                    JNZ 0x0041f74b
0041f730  c6 40 02 01              MOV byte ptr [EAX + 0x2],0x1
0041f734  88 50 04                 MOV byte ptr [EAX + 0x4],DL
0041f737  66 8b 51 1e              MOV DX,word ptr [ECX + 0x1e]
0041f73b  66 89 50 08              MOV word ptr [EAX + 0x8],DX
0041f73f  66 8b 49 20              MOV CX,word ptr [ECX + 0x20]
0041f743  66 89 48 0a              MOV word ptr [EAX + 0xa],CX
0041f747  33 c0                    XOR EAX,EAX
0041f749  5e                       POP ESI
0041f74a  c3                       RET
0041f74b  83 fe 02                 CMP ESI,0x2
0041f74e  75 1c                    JNZ 0x0041f76c
0041f750  32 d2                    XOR DL,DL
0041f752  88 50 02                 MOV byte ptr [EAX + 0x2],DL
0041f755  88 50 04                 MOV byte ptr [EAX + 0x4],DL
0041f758  66 8b 51 1a              MOV DX,word ptr [ECX + 0x1a]
0041f75c  66 89 50 08              MOV word ptr [EAX + 0x8],DX
0041f760  66 8b 49 1c              MOV CX,word ptr [ECX + 0x1c]
0041f764  66 89 48 0a              MOV word ptr [EAX + 0xa],CX
0041f768  33 c0                    XOR EAX,EAX
0041f76a  5e                       POP ESI
0041f76b  c3                       RET
0041f76c  68 e5 af 00 00           PUSH 0xafe5
0041f771  e8 1a e0 ff ff           CALL 0x0041d790
0041f776  83 c4 04                 ADD ESP,0x4
0041f779  5e                       POP ESI
0041f77a  c3                       RET
