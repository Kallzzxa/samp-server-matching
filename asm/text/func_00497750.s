; FUN_00497750 @ 0x00497750, 310 bytes
00497750  83 ec 08                 SUB ESP,0x8
00497753  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00497757  83 c0 08                 ADD EAX,0x8
0049775a  8b c8                    MOV ECX,EAX
0049775c  8b 11                    MOV EDX,dword ptr [ECX]
0049775e  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
00497762  89 14 24                 MOV dword ptr [ESP],EDX
00497765  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0049776b  53                       PUSH EBX
0049776c  66 89 4c 24 08           MOV word ptr [ESP + 0x8],CX
00497771  83 7a 5e 01              CMP dword ptr [EDX + 0x5e],0x1
00497775  56                       PUSH ESI
00497776  57                       PUSH EDI
00497777  0f 85 02 01 00 00        JNZ 0x0049787f
0049777d  8b 38                    MOV EDI,dword ptr [EAX]
0049777f  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00497785  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00497789  8b 11                    MOV EDX,dword ptr [ECX]
0049778b  83 ec 08                 SUB ESP,0x8
0049778e  8b f4                    MOV ESI,ESP
00497790  89 3e                    MOV dword ptr [ESI],EDI
00497792  66 89 46 04              MOV word ptr [ESI + 0x4],AX
00497796  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
0049779c  8b f8                    MOV EDI,EAX
0049779e  66 81 ff e8 03           CMP DI,0x3e8
004977a3  0f 83 d6 00 00 00        JNC 0x0049787f
004977a9  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004977af  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
004977b2  0f b7 f7                 MOVZX ESI,DI
004977b5  8b 8c b0 e4 4d 02 00     MOV ECX,dword ptr [EAX + ESI*0x4 + 0x24de4]
004977bc  85 c9                    TEST ECX,ECX
004977be  0f 84 bb 00 00 00        JZ 0x0049787f
004977c4  8b 8c b0 84 5d 02 00     MOV ECX,dword ptr [EAX + ESI*0x4 + 0x25d84]
004977cb  85 c9                    TEST ECX,ECX
004977cd  0f 84 ac 00 00 00        JZ 0x0049787f
004977d3  8b 91 1b 30 00 00        MOV EDX,dword ptr [ECX + 0x301b]
004977d9  85 d2                    TEST EDX,EDX
004977db  0f 84 9e 00 00 00        JZ 0x0049787f
004977e1  8b 91 ea 2f 00 00        MOV EDX,dword ptr [ECX + 0x2fea]
004977e7  85 d2                    TEST EDX,EDX
004977e9  0f 8c 90 00 00 00        JL 0x0049787f
004977ef  81 fa 3f 01 00 00        CMP EDX,0x13f
004977f5  0f 8f 84 00 00 00        JG 0x0049787f
004977fb  8b 94 b0 6c de 02 00     MOV EDX,dword ptr [EAX + ESI*0x4 + 0x2de6c]
00497802  85 d2                    TEST EDX,EDX
00497804  75 53                    JNZ 0x00497859
00497806  8b 81 f5 2c 00 00        MOV EAX,dword ptr [ECX + 0x2cf5]
0049780c  85 c0                    TEST EAX,EAX
0049780e  75 49                    JNZ 0x00497859
00497810  68 d4 bd 4e 00           PUSH 0x4ebdd4
00497815  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00497819  e8 d2 76 fb ff           CALL 0x0044eef0
0049781e  84 c0                    TEST AL,AL
00497820  74 24                    JZ 0x00497846
00497822  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00497828  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049782c  8b 72 40                 MOV ESI,dword ptr [EDX + 0x40]
0049782f  8b 1e                    MOV EBX,dword ptr [ESI]
00497831  68 c0 27 09 00           PUSH 0x927c0
00497836  50                       PUSH EAX
00497837  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0049783d  50                       PUSH EAX
0049783e  8b ce                    MOV ECX,ESI
00497840  ff 93 f0 00 00 00        CALL dword ptr [EBX + 0xf0]
00497846  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049784c  57                       PUSH EDI
0049784d  e8 ee c7 ff ff           CALL 0x00494040
00497852  5f                       POP EDI
00497853  5e                       POP ESI
00497854  5b                       POP EBX
00497855  83 c4 08                 ADD ESP,0x8
00497858  c3                       RET
00497859  e8 d2 fe fe ff           CALL 0x00487730
0049785e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00497864  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
00497867  56                       PUSH ESI
00497868  e8 93 37 fd ff           CALL 0x0046b000
0049786d  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00497873  8b 0a                    MOV ECX,dword ptr [EDX]
00497875  85 c9                    TEST ECX,ECX
00497877  74 06                    JZ 0x0049787f
00497879  56                       PUSH ESI
0049787a  e8 31 64 fd ff           CALL 0x0046dcb0
0049787f  5f                       POP EDI
00497880  5e                       POP ESI
00497881  5b                       POP EBX
00497882  83 c4 08                 ADD ESP,0x8
00497885  c3                       RET
