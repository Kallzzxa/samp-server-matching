; FUN_00498780 @ 0x00498780, 450 bytes
00498780  6a ff                    PUSH -0x1
00498782  68 6b 1c 4b 00           PUSH 0x4b1c6b
00498787  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049878d  50                       PUSH EAX
0049878e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00498795  81 ec 1c 01 00 00        SUB ESP,0x11c
0049879b  8b 84 24 2c 01 00 00     MOV EAX,dword ptr [ESP + 0x12c]
004987a2  53                       PUSH EBX
004987a3  55                       PUSH EBP
004987a4  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
004987a7  56                       PUSH ESI
004987a8  83 c0 08                 ADD EAX,0x8
004987ab  57                       PUSH EDI
004987ac  8b c8                    MOV ECX,EAX
004987ae  8b 31                    MOV ESI,dword ptr [ECX]
004987b0  66 8b 79 04              MOV DI,word ptr [ECX + 0x4]
004987b4  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004987ba  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
004987be  8b 11                    MOV EDX,dword ptr [ECX]
004987c0  83 ec 08                 SUB ESP,0x8
004987c3  8b dc                    MOV EBX,ESP
004987c5  89 2b                    MOV dword ptr [EBX],EBP
004987c7  66 89 43 04              MOV word ptr [EBX + 0x4],AX
004987cb  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
004987d1  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004987d5  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004987da  83 78 5e 01              CMP dword ptr [EAX + 0x5e],0x1
004987de  b3 01                    MOV BL,0x1
004987e0  0f 85 43 01 00 00        JNZ 0x00498929
004987e6  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
004987e9  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004987ef  8b 11                    MOV EDX,dword ptr [ECX]
004987f1  83 ec 08                 SUB ESP,0x8
004987f4  8b c4                    MOV EAX,ESP
004987f6  89 30                    MOV dword ptr [EAX],ESI
004987f8  66 89 78 04              MOV word ptr [EAX + 0x4],DI
004987fc  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
00498802  66 3d e8 03              CMP AX,0x3e8
00498806  0f 83 1d 01 00 00        JNC 0x00498929
0049880c  0f b7 c8                 MOVZX ECX,AX
0049880f  8b ac 8d e4 4d 02 00     MOV EBP,dword ptr [EBP + ECX*0x4 + 0x24de4]
00498816  85 ed                    TEST EBP,EBP
00498818  0f 84 0b 01 00 00        JZ 0x00498929
0049881e  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00498824  8b 6a 08                 MOV EBP,dword ptr [EDX + 0x8]
00498827  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049882d  8b 01                    MOV EAX,dword ptr [ECX]
0049882f  83 ec 08                 SUB ESP,0x8
00498832  8b d4                    MOV EDX,ESP
00498834  89 32                    MOV dword ptr [EDX],ESI
00498836  66 89 7a 04              MOV word ptr [EDX + 0x4],DI
0049883a  ff 90 e4 00 00 00        CALL dword ptr [EAX + 0xe4]
00498840  50                       PUSH EAX
00498841  8b cd                    MOV ECX,EBP
00498843  e8 d8 d8 fc ff           CALL 0x00466120
00498848  84 c0                    TEST AL,AL
0049884a  0f 84 d9 00 00 00        JZ 0x00498929
00498850  0f b7 6c 24 14           MOVZX EBP,word ptr [ESP + 0x14]
00498855  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0049885a  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0049885d  55                       PUSH EBP
0049885e  e8 9d 2b fd ff           CALL 0x0046b400
00498863  85 c0                    TEST EAX,EAX
00498865  75 02                    JNZ 0x00498869
00498867  32 db                    XOR BL,BL
00498869  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049886f  8b 09                    MOV ECX,dword ptr [ECX]
00498871  85 c9                    TEST ECX,ECX
00498873  74 12                    JZ 0x00498887
00498875  84 db                    TEST BL,BL
00498877  74 45                    JZ 0x004988be
00498879  55                       PUSH EBP
0049887a  e8 21 58 fd ff           CALL 0x0046e0a0
0049887f  85 c0                    TEST EAX,EAX
00498881  75 04                    JNZ 0x00498887
00498883  32 db                    XOR BL,BL
00498885  eb 37                    JMP 0x004988be
00498887  84 db                    TEST BL,BL
00498889  74 33                    JZ 0x004988be
0049888b  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00498891  8b 6a 08                 MOV EBP,dword ptr [EDX + 0x8]
00498894  85 ed                    TEST EBP,EBP
00498896  74 26                    JZ 0x004988be
00498898  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0049889c  50                       PUSH EAX
0049889d  8b cd                    MOV ECX,EBP
0049889f  e8 fc b4 fc ff           CALL 0x00463da0
004988a4  85 c0                    TEST EAX,EAX
004988a6  74 16                    JZ 0x004988be
004988a8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004988ac  51                       PUSH ECX
004988ad  8b cd                    MOV ECX,EBP
004988af  e8 cc b4 fc ff           CALL 0x00463d80
004988b4  c7 80 f5 2c 00 00 01 00 00 00 MOV dword ptr [EAX + 0x2cf5],0x1
004988be  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004988c2  e8 d9 4f fb ff           CALL 0x0044d8a0
004988c7  6a 01                    PUSH 0x1
004988c9  6a 08                    PUSH 0x8
004988cb  8d 54 24 18              LEA EDX,[ESP + 0x18]
004988cf  52                       PUSH EDX
004988d0  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004988d4  c7 84 24 40 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x140],0x0
004988df  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
004988e3  e8 58 56 fb ff           CALL 0x0044df40
004988e8  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004988ee  8b 01                    MOV EAX,dword ptr [ECX]
004988f0  6a 00                    PUSH 0x0
004988f2  6a 00                    PUSH 0x0
004988f4  83 ec 08                 SUB ESP,0x8
004988f7  8b d4                    MOV EDX,ESP
004988f9  6a 00                    PUSH 0x0
004988fb  89 32                    MOV dword ptr [EDX],ESI
004988fd  6a 08                    PUSH 0x8
004988ff  66 89 7a 04              MOV word ptr [EDX + 0x4],DI
00498903  6a 01                    PUSH 0x1
00498905  8d 54 24 34              LEA EDX,[ESP + 0x34]
00498909  52                       PUSH EDX
0049890a  68 88 e8 4b 00           PUSH 0x4be888
0049890f  ff 90 80 00 00 00        CALL dword ptr [EAX + 0x80]
00498915  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00498919  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
00498924  e8 87 50 fb ff           CALL 0x0044d9b0
00498929  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
00498930  5f                       POP EDI
00498931  5e                       POP ESI
00498932  5d                       POP EBP
00498933  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049893a  5b                       POP EBX
0049893b  81 c4 28 01 00 00        ADD ESP,0x128
00498941  c3                       RET
