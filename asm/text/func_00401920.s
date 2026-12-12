; FUN_00401920 @ 0x00401920, 78 bytes
00401920  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00401924  8b 08                    MOV ECX,dword ptr [EAX]
00401926  8a 41 06                 MOV AL,byte ptr [ECX + 0x6]
00401929  3c 05                    CMP AL,0x5
0040192b  7d 10                    JGE 0x0040193d
0040192d  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00401931  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
00401937  b8 12 00 00 00           MOV EAX,0x12
0040193c  c3                       RET
0040193d  3c 07                    CMP AL,0x7
0040193f  8b 51 30                 MOV EDX,dword ptr [ECX + 0x30]
00401942  7d 15                    JGE 0x00401959
00401944  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00401947  0f bf 49 0a              MOVSX ECX,word ptr [ECX + 0xa]
0040194b  2b c2                    SUB EAX,EDX
0040194d  99                       CDQ
0040194e  f7 f9                    IDIV ECX
00401950  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00401954  89 02                    MOV dword ptr [EDX],EAX
00401956  33 c0                    XOR EAX,EAX
00401958  c3                       RET
00401959  8b 41 34                 MOV EAX,dword ptr [ECX + 0x34]
0040195c  0f bf 49 0a              MOVSX ECX,word ptr [ECX + 0xa]
00401960  2b c2                    SUB EAX,EDX
00401962  99                       CDQ
00401963  f7 f9                    IDIV ECX
00401965  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00401969  89 02                    MOV dword ptr [EDX],EAX
0040196b  33 c0                    XOR EAX,EAX
0040196d  c3                       RET
