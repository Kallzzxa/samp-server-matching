; FUN_0045cfd0 @ 0x0045cfd0, 690 bytes
0045cfd0  51                       PUSH ECX
0045cfd1  53                       PUSH EBX
0045cfd2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0045cfd6  85 db                    TEST EBX,EBX
0045cfd8  55                       PUSH EBP
0045cfd9  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0045cfdd  56                       PUSH ESI
0045cfde  57                       PUSH EDI
0045cfdf  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0045cfe3  7e 6e                    JLE 0x0045d053
0045cfe5  8b b4 9d cc 00 00 00     MOV ESI,dword ptr [EBP + EBX*0x4 + 0xcc]
0045cfec  83 7e 04 10              CMP dword ptr [ESI + 0x4],0x10
0045cff0  7e 61                    JLE 0x0045d053
0045cff2  8b bc 9d d0 00 00 00     MOV EDI,dword ptr [EBP + EBX*0x4 + 0xd0]
0045cff9  57                       PUSH EDI
0045cffa  e8 f1 ec ff ff           CALL 0x0045bcf0
0045cfff  80 3f 00                 CMP byte ptr [EDI],0x0
0045d002  74 18                    JZ 0x0045d01c
0045d004  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d007  66 8b 4c 46 06           MOV CX,word ptr [ESI + EAX*0x2 + 0x6]
0045d00c  66 89 4f 08              MOV word ptr [EDI + 0x8],CX
0045d010  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045d013  8b 44 96 44              MOV EAX,dword ptr [ESI + EDX*0x4 + 0x44]
0045d017  89 47 48                 MOV dword ptr [EDI + 0x48],EAX
0045d01a  eb 19                    JMP 0x0045d035
0045d01c  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045d01f  8b 94 8e d0 00 00 00     MOV EDX,dword ptr [ESI + ECX*0x4 + 0xd0]
0045d026  89 97 d0 00 00 00        MOV dword ptr [EDI + 0xd0],EDX
0045d02c  66 8b 44 5d 06           MOV AX,word ptr [EBP + EBX*0x2 + 0x6]
0045d031  66 89 47 08              MOV word ptr [EDI + 0x8],AX
0045d035  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045d038  66 8b 54 4e 06           MOV DX,word ptr [ESI + ECX*0x2 + 0x6]
0045d03d  66 89 54 5d 06           MOV word ptr [EBP + EBX*0x2 + 0x6],DX
0045d042  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d045  48                       DEC EAX
0045d046  5f                       POP EDI
0045d047  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0045d04a  5e                       POP ESI
0045d04b  5d                       POP EBP
0045d04c  32 c0                    XOR AL,AL
0045d04e  5b                       POP EBX
0045d04f  59                       POP ECX
0045d050  c2 10 00                 RET 0x10
0045d053  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0045d056  3b d8                    CMP EBX,EAX
0045d058  0f 8d 9f 00 00 00        JGE 0x0045d0fd
0045d05e  8b 94 9d d4 00 00 00     MOV EDX,dword ptr [EBP + EBX*0x4 + 0xd4]
0045d065  83 7a 04 10              CMP dword ptr [EDX + 0x4],0x10
0045d069  7e 7e                    JLE 0x0045d0e9
0045d06b  8b 84 9d d0 00 00 00     MOV EAX,dword ptr [EBP + EBX*0x4 + 0xd0]
0045d072  80 38 00                 CMP byte ptr [EAX],0x0
0045d075  74 1c                    JZ 0x0045d093
0045d077  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045d07a  66 8b 7a 08              MOV DI,word ptr [EDX + 0x8]
0045d07e  66 89 7c 70 08           MOV word ptr [EAX + ESI*0x2 + 0x8],DI
0045d083  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045d086  8b 7a 48                 MOV EDI,dword ptr [EDX + 0x48]
0045d089  89 7c b0 48              MOV dword ptr [EAX + ESI*0x4 + 0x48],EDI
0045d08d  66 8b 72 0a              MOV SI,word ptr [EDX + 0xa]
0045d091  eb 3a                    JMP 0x0045d0cd
0045d093  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0045d097  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0045d09a  85 ff                    TEST EDI,EDI
0045d09c  75 0e                    JNZ 0x0045d0ac
0045d09e  c7 46 04 03 00 00 00     MOV dword ptr [ESI + 0x4],0x3
0045d0a5  66 8b 78 08              MOV DI,word ptr [EAX + 0x8]
0045d0a9  66 89 3e                 MOV word ptr [ESI],DI
0045d0ac  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045d0af  66 8b 7c 24 20           MOV DI,word ptr [ESP + 0x20]
0045d0b4  66 89 7c 70 08           MOV word ptr [EAX + ESI*0x2 + 0x8],DI
0045d0b9  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045d0bc  8b ba d0 00 00 00        MOV EDI,dword ptr [EDX + 0xd0]
0045d0c2  89 bc b0 d4 00 00 00     MOV dword ptr [EAX + ESI*0x4 + 0xd4],EDI
0045d0c9  66 8b 72 08              MOV SI,word ptr [EDX + 0x8]
0045d0cd  66 89 74 5d 08           MOV word ptr [EBP + EBX*0x2 + 0x8],SI
0045d0d2  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
0045d0d5  46                       INC ESI
0045d0d6  52                       PUSH EDX
0045d0d7  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
0045d0da  e8 91 eb ff ff           CALL 0x0045bc70
0045d0df  5f                       POP EDI
0045d0e0  5e                       POP ESI
0045d0e1  5d                       POP EBP
0045d0e2  32 c0                    XOR AL,AL
0045d0e4  5b                       POP EBX
0045d0e5  59                       POP ECX
0045d0e6  c2 10 00                 RET 0x10
0045d0e9  3b d8                    CMP EBX,EAX
0045d0eb  7d 10                    JGE 0x0045d0fd
0045d0ed  8b b4 9d d0 00 00 00     MOV ESI,dword ptr [EBP + EBX*0x4 + 0xd0]
0045d0f4  8b bc 9d d4 00 00 00     MOV EDI,dword ptr [EBP + EBX*0x4 + 0xd4]
0045d0fb  eb 0e                    JMP 0x0045d10b
0045d0fd  8b b4 9d cc 00 00 00     MOV ESI,dword ptr [EBP + EBX*0x4 + 0xcc]
0045d104  8b bc 9d d0 00 00 00     MOV EDI,dword ptr [EBP + EBX*0x4 + 0xd0]
0045d10b  80 3e 00                 CMP byte ptr [ESI],0x0
0045d10e  74 5f                    JZ 0x0045d16f
0045d110  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045d113  85 c0                    TEST EAX,EAX
0045d115  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0045d11d  0f 8e c7 00 00 00        JLE 0x0045d1ea
0045d123  8d 47 48                 LEA EAX,[EDI + 0x48]
0045d126  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0045d12a  8d 47 08                 LEA EAX,[EDI + 0x8]
0045d12d  8d 49 00                 LEA ECX,[ECX]
0045d130  66 8b 10                 MOV DX,word ptr [EAX]
0045d133  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045d136  66 89 54 4e 08           MOV word ptr [ESI + ECX*0x2 + 0x8],DX
0045d13b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045d13f  8b 12                    MOV EDX,dword ptr [EDX]
0045d141  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045d144  89 54 8e 48              MOV dword ptr [ESI + ECX*0x4 + 0x48],EDX
0045d148  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045d14b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045d14f  41                       INC ECX
0045d150  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0045d153  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045d157  83 c2 04                 ADD EDX,0x4
0045d15a  41                       INC ECX
0045d15b  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0045d15f  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045d162  83 c0 02                 ADD EAX,0x2
0045d165  3b ca                    CMP ECX,EDX
0045d167  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0045d16b  7c c3                    JL 0x0045d130
0045d16d  eb 7b                    JMP 0x0045d1ea
0045d16f  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d172  66 8b 4c 24 20           MOV CX,word ptr [ESP + 0x20]
0045d177  66 89 4c 46 08           MOV word ptr [ESI + EAX*0x2 + 0x8],CX
0045d17c  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045d17f  8b 87 d0 00 00 00        MOV EAX,dword ptr [EDI + 0xd0]
0045d185  89 84 96 d4 00 00 00     MOV dword ptr [ESI + EDX*0x4 + 0xd4],EAX
0045d18c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d18f  40                       INC EAX
0045d190  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0045d193  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045d196  33 c9                    XOR ECX,ECX
0045d198  85 d2                    TEST EDX,EDX
0045d19a  7e 4e                    JLE 0x0045d1ea
0045d19c  8d 97 d4 00 00 00        LEA EDX,[EDI + 0xd4]
0045d1a2  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0045d1a6  8d 57 08                 LEA EDX,[EDI + 0x8]
0045d1a9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0045d1b0  66 8b 2a                 MOV BP,word ptr [EDX]
0045d1b3  66 89 6c 46 08           MOV word ptr [ESI + EAX*0x2 + 0x8],BP
0045d1b8  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0045d1bc  8b 6d 00                 MOV EBP,dword ptr [EBP]
0045d1bf  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d1c2  89 ac 86 d4 00 00 00     MOV dword ptr [ESI + EAX*0x4 + 0xd4],EBP
0045d1c9  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d1cc  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0045d1d0  40                       INC EAX
0045d1d1  83 c5 04                 ADD EBP,0x4
0045d1d4  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0045d1d7  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
0045d1db  8b 6f 04                 MOV EBP,dword ptr [EDI + 0x4]
0045d1de  41                       INC ECX
0045d1df  83 c2 02                 ADD EDX,0x2
0045d1e2  3b cd                    CMP ECX,EBP
0045d1e4  7c ca                    JL 0x0045d1b0
0045d1e6  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0045d1ea  3b 5d 04                 CMP EBX,dword ptr [EBP + 0x4]
0045d1ed  7d 04                    JGE 0x0045d1f3
0045d1ef  55                       PUSH EBP
0045d1f0  53                       PUSH EBX
0045d1f1  eb 09                    JMP 0x0045d1fc
0045d1f3  85 db                    TEST EBX,EBX
0045d1f5  7e 10                    JLE 0x0045d207
0045d1f7  55                       PUSH EBP
0045d1f8  8d 4b ff                 LEA ECX,[EBX + -0x1]
0045d1fb  51                       PUSH ECX
0045d1fc  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045d200  e8 9b e6 ff ff           CALL 0x0045b8a0
0045d205  85 db                    TEST EBX,EBX
0045d207  75 17                    JNZ 0x0045d220
0045d209  80 3e 00                 CMP byte ptr [ESI],0x0
0045d20c  74 12                    JZ 0x0045d220
0045d20e  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0045d212  c7 40 04 03 00 00 00     MOV dword ptr [EAX + 0x4],0x3
0045d219  66 8b 56 08              MOV DX,word ptr [ESI + 0x8]
0045d21d  66 89 10                 MOV word ptr [EAX],DX
0045d220  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045d224  3b 79 14                 CMP EDI,dword ptr [ECX + 0x14]
0045d227  75 09                    JNZ 0x0045d232
0045d229  8b 87 c8 00 00 00        MOV EAX,dword ptr [EDI + 0xc8]
0045d22f  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0045d232  80 3f 00                 CMP byte ptr [EDI],0x0
0045d235  74 2c                    JZ 0x0045d263
0045d237  8b 87 cc 00 00 00        MOV EAX,dword ptr [EDI + 0xcc]
0045d23d  85 c0                    TEST EAX,EAX
0045d23f  74 0c                    JZ 0x0045d24d
0045d241  8b 97 c8 00 00 00        MOV EDX,dword ptr [EDI + 0xc8]
0045d247  89 90 c8 00 00 00        MOV dword ptr [EAX + 0xc8],EDX
0045d24d  8b 87 c8 00 00 00        MOV EAX,dword ptr [EDI + 0xc8]
0045d253  85 c0                    TEST EAX,EAX
0045d255  74 0c                    JZ 0x0045d263
0045d257  8b 97 cc 00 00 00        MOV EDX,dword ptr [EDI + 0xcc]
0045d25d  89 90 cc 00 00 00        MOV dword ptr [EAX + 0xcc],EDX
0045d263  57                       PUSH EDI
0045d264  e8 a7 f6 ff ff           CALL 0x0045c910
0045d269  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0045d26f  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0045d272  5f                       POP EDI
0045d273  5e                       POP ESI
0045d274  33 c0                    XOR EAX,EAX
0045d276  83 f9 10                 CMP ECX,0x10
0045d279  5d                       POP EBP
0045d27a  0f 9c c0                 SETL AL
0045d27d  5b                       POP EBX
0045d27e  59                       POP ECX
0045d27f  c2 10 00                 RET 0x10
