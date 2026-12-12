; FUN_004551a0 @ 0x004551a0, 731 bytes
004551a0  55                       PUSH EBP
004551a1  8d 6c 24 bc              LEA EBP,[ESP + -0x44]
004551a5  6a ff                    PUSH -0x1
004551a7  68 3b 0e 4b 00           PUSH 0x4b0e3b
004551ac  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004551b2  50                       PUSH EAX
004551b3  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004551ba  81 ec 24 01 00 00        SUB ESP,0x124
004551c0  8b 45 4c                 MOV EAX,dword ptr [EBP + 0x4c]
004551c3  85 c0                    TEST EAX,EAX
004551c5  53                       PUSH EBX
004551c6  56                       PUSH ESI
004551c7  57                       PUSH EDI
004551c8  8b f1                    MOV ESI,ECX
004551ca  0f 84 c6 01 00 00        JZ 0x00455396
004551d0  8a 45 6c                 MOV AL,byte ptr [EBP + 0x6c]
004551d3  84 c0                    TEST AL,AL
004551d5  c7 45 30 00 00 00 00     MOV dword ptr [EBP + 0x30],0x0
004551dc  c6 45 37 00              MOV byte ptr [EBP + 0x37],0x0
004551e0  0f 85 41 01 00 00        JNZ 0x00455327
004551e6  b8 04 00 00 00           MOV EAX,0x4
004551eb  e8 80 a3 04 00           CALL 0x0049f570
004551f0  8b 4d 64                 MOV ECX,dword ptr [EBP + 0x64]
004551f3  66 8b 55 68              MOV DX,word ptr [EBP + 0x68]
004551f7  8b fc                    MOV EDI,ESP
004551f9  6a 00                    PUSH 0x0
004551fb  83 ec 08                 SUB ESP,0x8
004551fe  8b c4                    MOV EAX,ESP
00455200  89 08                    MOV dword ptr [EAX],ECX
00455202  8b ce                    MOV ECX,ESI
00455204  89 7d 2c                 MOV dword ptr [EBP + 0x2c],EDI
00455207  66 89 50 04              MOV word ptr [EAX + 0x4],DX
0045520b  e8 90 e6 ff ff           CALL 0x004538a0
00455210  83 f8 ff                 CMP EAX,-0x1
00455213  0f 84 fb 00 00 00        JZ 0x00455314
00455219  8b 96 3c 03 00 00        MOV EDX,dword ptr [ESI + 0x33c]
0045521f  8b c8                    MOV ECX,EAX
00455221  69 c9 b8 0c 00 00        IMUL ECX,ECX,0xcb8
00455227  8b 8c 11 b0 0c 00 00     MOV ECX,dword ptr [ECX + EDX*0x1 + 0xcb0]
0045522e  83 f9 01                 CMP ECX,0x1
00455231  0f 84 dd 00 00 00        JZ 0x00455314
00455237  83 f9 02                 CMP ECX,0x2
0045523a  0f 84 d4 00 00 00        JZ 0x00455314
00455240  83 f9 03                 CMP ECX,0x3
00455243  0f 84 cb 00 00 00        JZ 0x00455314
00455249  89 07                    MOV dword ptr [EDI],EAX
0045524b  c7 45 30 01 00 00 00     MOV dword ptr [EBP + 0x30],0x1
00455252  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
00455258  e8 43 86 ff ff           CALL 0x0044d8a0
0045525d  8b 45 30                 MOV EAX,dword ptr [EBP + 0x30]
00455260  33 db                    XOR EBX,EBX
00455262  85 c0                    TEST EAX,EAX
00455264  89 5d 40                 MOV dword ptr [EBP + 0x40],EBX
00455267  89 5d 28                 MOV dword ptr [EBP + 0x28],EBX
0045526a  0f 86 db 01 00 00        JBE 0x0045544b
00455270  8b 7d 54                 MOV EDI,dword ptr [EBP + 0x54]
00455273  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
00455279  e8 62 87 ff ff           CALL 0x0044d9e0
0045527e  8a 45 70                 MOV AL,byte ptr [EBP + 0x70]
00455281  84 c0                    TEST AL,AL
00455283  74 32                    JZ 0x004552b7
00455285  6a 01                    PUSH 0x1
00455287  6a 08                    PUSH 0x8
00455289  8d 4d 6f                 LEA ECX,[EBP + 0x6f]
0045528c  51                       PUSH ECX
0045528d  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
00455293  c6 45 6f 28              MOV byte ptr [EBP + 0x6f],0x28
00455297  e8 a4 8c ff ff           CALL 0x0044df40
0045529c  e8 6f 96 ff ff           CALL 0x0044e910
004552a1  6a 01                    PUSH 0x1
004552a3  6a 20                    PUSH 0x20
004552a5  8d 55 6c                 LEA EDX,[EBP + 0x6c]
004552a8  52                       PUSH EDX
004552a9  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
004552af  89 45 6c                 MOV dword ptr [EBP + 0x6c],EAX
004552b2  e8 89 8c ff ff           CALL 0x0044df40
004552b7  6a 01                    PUSH 0x1
004552b9  6a 08                    PUSH 0x8
004552bb  8d 45 6f                 LEA EAX,[EBP + 0x6f]
004552be  50                       PUSH EAX
004552bf  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
004552c5  c6 45 6f 14              MOV byte ptr [EBP + 0x6f],0x14
004552c9  e8 72 8c ff ff           CALL 0x0044df40
004552ce  8b 4d 4c                 MOV ECX,dword ptr [EBP + 0x4c]
004552d1  6a 01                    PUSH 0x1
004552d3  51                       PUSH ECX
004552d4  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
004552da  e8 11 8d ff ff           CALL 0x0044dff0
004552df  6a 01                    PUSH 0x1
004552e1  6a 20                    PUSH 0x20
004552e3  8d 55 6c                 LEA EDX,[EBP + 0x6c]
004552e6  52                       PUSH EDX
004552e7  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
004552ed  89 7d 6c                 MOV dword ptr [EBP + 0x6c],EDI
004552f0  e8 8b 8d ff ff           CALL 0x0044e080
004552f5  85 ff                    TEST EDI,EDI
004552f7  0f 86 a0 00 00 00        JBE 0x0045539d
004552fd  8b 45 50                 MOV EAX,dword ptr [EBP + 0x50]
00455300  6a 00                    PUSH 0x0
00455302  57                       PUSH EDI
00455303  50                       PUSH EAX
00455304  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
0045530a  e8 31 8c ff ff           CALL 0x0044df40
0045530f  e9 a3 00 00 00           JMP 0x004553b7
00455314  8b 86 28 0c 00 00        MOV EAX,dword ptr [ESI + 0xc28]
0045531a  85 c0                    TEST EAX,EAX
0045531c  74 78                    JZ 0x00455396
0045531e  c6 45 37 01              MOV byte ptr [EBP + 0x37],0x1
00455322  e9 24 ff ff ff           JMP 0x0045524b
00455327  0f b7 5e 08              MOVZX EBX,word ptr [ESI + 0x8]
0045532b  8d 04 9d 00 00 00 00     LEA EAX,[EBX*0x4 + 0x0]
00455332  83 c0 03                 ADD EAX,0x3
00455335  83 e0 fc                 AND EAX,0xfffffffc
00455338  e8 33 a2 04 00           CALL 0x0049f570
0045533d  33 ff                    XOR EDI,EDI
0045533f  85 db                    TEST EBX,EBX
00455341  89 65 2c                 MOV dword ptr [EBP + 0x2c],ESP
00455344  76 50                    JBE 0x00455396
00455346  33 db                    XOR EBX,EBX
00455348  eb 06                    JMP 0x00455350
0045534a  8d 9b 00 00 00 00        ; alignment pad
00455350  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00455356  8a 0c 18                 MOV CL,byte ptr [EAX + EBX*0x1]
00455359  03 c3                    ADD EAX,EBX
0045535b  84 c9                    TEST CL,CL
0045535d  74 1d                    JZ 0x0045537c
0045535f  8d 4d 64                 LEA ECX,[EBP + 0x64]
00455362  51                       PUSH ECX
00455363  8d 48 01                 LEA ECX,[EAX + 0x1]
00455366  e8 85 9b ff ff           CALL 0x0044eef0
0045536b  84 c0                    TEST AL,AL
0045536d  74 0d                    JZ 0x0045537c
0045536f  8b 45 30                 MOV EAX,dword ptr [EBP + 0x30]
00455372  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
00455375  89 3c 82                 MOV dword ptr [EDX + EAX*0x4],EDI
00455378  40                       INC EAX
00455379  89 45 30                 MOV dword ptr [EBP + 0x30],EAX
0045537c  0f b7 46 08              MOVZX EAX,word ptr [ESI + 0x8]
00455380  47                       INC EDI
00455381  81 c3 b8 0c 00 00        ADD EBX,0xcb8
00455387  3b f8                    CMP EDI,EAX
00455389  72 c5                    JC 0x00455350
0045538b  8b 45 30                 MOV EAX,dword ptr [EBP + 0x30]
0045538e  85 c0                    TEST EAX,EAX
00455390  0f 85 bc fe ff ff        JNZ 0x00455252
00455396  32 c0                    XOR AL,AL
00455398  e9 c2 00 00 00           JMP 0x0045545f
0045539d  6a 01                    PUSH 0x1
0045539f  6a 20                    PUSH 0x20
004553a1  8d 4d 54                 LEA ECX,[EBP + 0x54]
004553a4  51                       PUSH ECX
004553a5  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
004553ab  c7 45 54 00 00 00 00     MOV dword ptr [EBP + 0x54],0x0
004553b2  e8 c9 8c ff ff           CALL 0x0044e080
004553b7  8a 45 37                 MOV AL,byte ptr [EBP + 0x37]
004553ba  84 c0                    TEST AL,AL
004553bc  74 38                    JZ 0x004553f6
004553be  8b 5d 64                 MOV EBX,dword ptr [EBP + 0x64]
004553c1  8b 8e 28 0c 00 00        MOV ECX,dword ptr [ESI + 0xc28]
004553c7  8b 11                    MOV EDX,dword ptr [ECX]
004553c9  83 ec 08                 SUB ESP,0x8
004553cc  8b c4                    MOV EAX,ESP
004553ce  89 18                    MOV dword ptr [EAX],EBX
004553d0  66 8b 5d 68              MOV BX,word ptr [EBP + 0x68]
004553d4  66 89 58 04              MOV word ptr [EAX + 0x4],BX
004553d8  8b 45 60                 MOV EAX,dword ptr [EBP + 0x60]
004553db  50                       PUSH EAX
004553dc  8b 45 5c                 MOV EAX,dword ptr [EBP + 0x5c]
004553df  50                       PUSH EAX
004553e0  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
004553e3  50                       PUSH EAX
004553e4  8b 85 14 ff ff ff        MOV EAX,dword ptr [EBP + 0xffffff14]
004553ea  50                       PUSH EAX
004553eb  8b 85 20 ff ff ff        MOV EAX,dword ptr [EBP + 0xffffff20]
004553f1  50                       PUSH EAX
004553f2  ff 12                    CALL dword ptr [EDX]
004553f4  eb 43                    JMP 0x00455439
004553f6  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
004553f9  8b 0c 98                 MOV ECX,dword ptr [EAX + EBX*0x4]
004553fc  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00455402  69 c9 b8 0c 00 00        IMUL ECX,ECX,0xcb8
00455408  8b 16                    MOV EDX,dword ptr [ESI]
0045540a  8d 4c 01 01              LEA ECX,[ECX + EAX*0x1 + 0x1]
0045540e  8b 19                    MOV EBX,dword ptr [ECX]
00455410  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
00455414  6a 00                    PUSH 0x0
00455416  83 ec 08                 SUB ESP,0x8
00455419  8b c4                    MOV EAX,ESP
0045541b  89 18                    MOV dword ptr [EAX],EBX
0045541d  66 89 48 04              MOV word ptr [EAX + 0x4],CX
00455421  8b 45 60                 MOV EAX,dword ptr [EBP + 0x60]
00455424  8b 4d 5c                 MOV ECX,dword ptr [EBP + 0x5c]
00455427  50                       PUSH EAX
00455428  8b 45 58                 MOV EAX,dword ptr [EBP + 0x58]
0045542b  51                       PUSH ECX
0045542c  50                       PUSH EAX
0045542d  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
00455433  51                       PUSH ECX
00455434  8b ce                    MOV ECX,ESI
00455436  ff 52 30                 CALL dword ptr [EDX + 0x30]
00455439  8b 5d 28                 MOV EBX,dword ptr [EBP + 0x28]
0045543c  8b 45 30                 MOV EAX,dword ptr [EBP + 0x30]
0045543f  43                       INC EBX
00455440  3b d8                    CMP EBX,EAX
00455442  89 5d 28                 MOV dword ptr [EBP + 0x28],EBX
00455445  0f 82 28 fe ff ff        JC 0x00455273
0045544b  8d 8d 14 ff ff ff        LEA ECX,[EBP + 0xffffff14]
00455451  c7 45 40 ff ff ff ff     MOV dword ptr [EBP + 0x40],0xffffffff
00455458  e8 53 85 ff ff           CALL 0x0044d9b0
0045545d  b0 01                    MOV AL,0x1
0045545f  8d a5 08 ff ff ff        LEA ESP,[EBP + 0xffffff08]
00455465  8b 4d 38                 MOV ECX,dword ptr [EBP + 0x38]
00455468  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045546f  5f                       POP EDI
00455470  5e                       POP ESI
00455471  5b                       POP EBX
00455472  83 c5 44                 ADD EBP,0x44
00455475  8b e5                    MOV ESP,EBP
00455477  5d                       POP EBP
00455478  c2 34 00                 RET 0x34
