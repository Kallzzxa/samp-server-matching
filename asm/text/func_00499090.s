; FUN_00499090 @ 0x00499090, 527 bytes
00499090  6a ff                    PUSH -0x1
00499092  68 6b 1c 4b 00           PUSH 0x4b1c6b
00499097  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049909d  50                       PUSH EAX
0049909e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004990a5  81 ec 2c 01 00 00        SUB ESP,0x12c
004990ab  8b 84 24 3c 01 00 00     MOV EAX,dword ptr [ESP + 0x13c]
004990b2  53                       PUSH EBX
004990b3  55                       PUSH EBP
004990b4  56                       PUSH ESI
004990b5  83 c0 08                 ADD EAX,0x8
004990b8  57                       PUSH EDI
004990b9  8b 38                    MOV EDI,dword ptr [EAX]
004990bb  66 8b 58 04              MOV BX,word ptr [EAX + 0x4]
004990bf  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004990c3  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
004990c7  66 89 5c 24 1c           MOV word ptr [ESP + 0x1c],BX
004990cc  e8 cf 47 fb ff           CALL 0x0044d8a0
004990d1  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004990d7  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
004990da  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004990e0  8b 11                    MOV EDX,dword ptr [ECX]
004990e2  83 ec 08                 SUB ESP,0x8
004990e5  8b c4                    MOV EAX,ESP
004990e7  89 38                    MOV dword ptr [EAX],EDI
004990e9  c7 84 24 4c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x14c],0x0
004990f4  66 89 58 04              MOV word ptr [EAX + 0x4],BX
004990f8  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
004990fe  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00499104  85 c9                    TEST ECX,ECX
00499106  8b d8                    MOV EBX,EAX
00499108  0f 84 64 01 00 00        JZ 0x00499272
0049910e  e8 8d a2 ff ff           CALL 0x004933a0
00499113  66 81 fb e8 03           CMP BX,0x3e8
00499118  8b e8                    MOV EBP,EAX
0049911a  0f 83 52 01 00 00        JNC 0x00499272
00499120  0f b7 fb                 MOVZX EDI,BX
00499123  8b 84 be e4 4d 02 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x24de4]
0049912a  85 c0                    TEST EAX,EAX
0049912c  0f 84 40 01 00 00        JZ 0x00499272
00499132  53                       PUSH EBX
00499133  8b ce                    MOV ECX,ESI
00499135  e8 e6 cf fc ff           CALL 0x00466120
0049913a  84 c0                    TEST AL,AL
0049913c  0f 84 30 01 00 00        JZ 0x00499272
00499142  8b 84 be 74 42 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x4274]
00499149  8b cd                    MOV ECX,EBP
0049914b  2b c8                    SUB ECX,EAX
0049914d  81 f9 d0 07 00 00        CMP ECX,0x7d0
00499153  0f 8c 19 01 00 00        JL 0x00499272
00499159  89 ac be 74 42 00 00     MOV dword ptr [ESI + EDI*0x4 + 0x4274],EBP
00499160  8b 86 50 0d 03 00        MOV EAX,dword ptr [ESI + 0x30d50]
00499166  33 ed                    XOR EBP,EBP
00499168  85 c0                    TEST EAX,EAX
0049916a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049916e  0f 8c a9 00 00 00        JL 0x0049921d
00499174  33 ff                    XOR EDI,EDI
00499176  eb 08                    JMP 0x00499180
00499178  8d a4 24 00 00 00 00 90  ; alignment pad
00499180  66 81 fd e8 03           CMP BP,0x3e8
00499185  0f 83 86 00 00 00        JNC 0x00499211
0049918b  8b 8c be e4 4d 02 00     MOV ECX,dword ptr [ESI + EDI*0x4 + 0x24de4]
00499192  85 c9                    TEST ECX,ECX
00499194  74 7b                    JZ 0x00499211
00499196  6a 01                    PUSH 0x1
00499198  6a 10                    PUSH 0x10
0049919a  8d 54 24 18              LEA EDX,[ESP + 0x18]
0049919e  52                       PUSH EDX
0049919f  8d 4c 24 34              LEA ECX,[ESP + 0x34]
004991a3  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004991a7  e8 94 4d fb ff           CALL 0x0044df40
004991ac  8b 84 be 94 13 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x1394]
004991b3  6a 01                    PUSH 0x1
004991b5  6a 20                    PUSH 0x20
004991b7  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004991bb  51                       PUSH ECX
004991bc  8d 4c 24 34              LEA ECX,[ESP + 0x34]
004991c0  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004991c4  e8 77 4d fb ff           CALL 0x0044df40
004991c9  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004991cf  8b 19                    MOV EBX,dword ptr [ECX]
004991d1  57                       PUSH EDI
004991d2  8d 54 24 26              LEA EDX,[ESP + 0x26]
004991d6  52                       PUSH EDX
004991d7  ff 93 e8 00 00 00        CALL dword ptr [EBX + 0xe8]
004991dd  8b 10                    MOV EDX,dword ptr [EAX]
004991df  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
004991e3  83 ec 08                 SUB ESP,0x8
004991e6  8b cc                    MOV ECX,ESP
004991e8  89 11                    MOV dword ptr [ECX],EDX
004991ea  66 89 41 04              MOV word ptr [ECX + 0x4],AX
004991ee  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004991f4  ff 53 4c                 CALL dword ptr [EBX + 0x4c]
004991f7  6a 01                    PUSH 0x1
004991f9  6a 20                    PUSH 0x20
004991fb  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004991ff  51                       PUSH ECX
00499200  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00499204  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00499208  e8 33 4d fb ff           CALL 0x0044df40
0049920d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00499211  45                       INC EBP
00499212  0f b7 fd                 MOVZX EDI,BP
00499215  3b f8                    CMP EDI,EAX
00499217  0f 8e 63 ff ff ff        JLE 0x00499180
0049921d  33 d2                    XOR EDX,EDX
0049921f  66 8b 96 54 0d 03 00     MOV DX,word ptr [ESI + 0x30d54]
00499226  6a 01                    PUSH 0x1
00499228  6a 10                    PUSH 0x10
0049922a  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0049922e  50                       PUSH EAX
0049922f  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00499233  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00499237  e8 04 4d fb ff           CALL 0x0044df40
0049923c  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00499240  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
00499246  8b 11                    MOV EDX,dword ptr [ECX]
00499248  6a 00                    PUSH 0x0
0049924a  6a 00                    PUSH 0x0
0049924c  83 ec 08                 SUB ESP,0x8
0049924f  8b c4                    MOV EAX,ESP
00499251  6a 00                    PUSH 0x0
00499253  89 30                    MOV dword ptr [EAX],ESI
00499255  66 8b 74 24 30           MOV SI,word ptr [ESP + 0x30]
0049925a  6a 08                    PUSH 0x8
0049925c  66 89 70 04              MOV word ptr [EAX + 0x4],SI
00499260  6a 01                    PUSH 0x1
00499262  8d 44 24 44              LEA EAX,[ESP + 0x44]
00499266  50                       PUSH EAX
00499267  68 c4 00 4c 00           PUSH 0x4c00c4
0049926c  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00499272  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00499276  c7 84 24 44 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x144],0xffffffff
00499281  e8 2a 47 fb ff           CALL 0x0044d9b0
00499286  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
0049928d  5f                       POP EDI
0049928e  5e                       POP ESI
0049928f  5d                       POP EBP
00499290  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00499297  5b                       POP EBX
00499298  81 c4 38 01 00 00        ADD ESP,0x138
0049929e  c3                       RET
