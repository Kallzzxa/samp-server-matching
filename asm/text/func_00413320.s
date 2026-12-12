; FUN_00413320 @ 0x00413320, 186 bytes
00413320  53                       PUSH EBX
00413321  56                       PUSH ESI
00413322  8b 35 54 d5 4e 00        MOV ESI,dword ptr [0x004ed554]
00413328  85 f6                    TEST ESI,ESI
0041332a  bb 54 d5 4e 00           MOV EBX,0x4ed554
0041332f  0f 84 a2 00 00 00        JZ 0x004133d7
00413335  55                       PUSH EBP
00413336  8b 2d c8 20 4b 00        MOV EBP,dword ptr [0x004b20c8]
0041333c  57                       PUSH EDI
0041333d  8d 49 00                 LEA ECX,[ECX]
00413340  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00413343  85 c0                    TEST EAX,EAX
00413345  0f 85 7d 00 00 00        JNZ 0x004133c8
0041334b  8b 06                    MOV EAX,dword ptr [ESI]
0041334d  85 c0                    TEST EAX,EAX
0041334f  74 09                    JZ 0x0041335a
00413351  50                       PUSH EAX
00413352  e8 d9 4a ff ff           CALL 0x00407e30
00413357  83 c4 04                 ADD ESP,0x4
0041335a  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0041335d  33 ff                    XOR EDI,EDI
0041335f  85 c0                    TEST EAX,EAX
00413361  7e 1f                    JLE 0x00413382
00413363  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
00413366  8b 4c f8 04              MOV ECX,dword ptr [EAX + EDI*0x8 + 0x4]
0041336a  51                       PUSH ECX
0041336b  ff d5                    CALL EBP
0041336d  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
00413370  8b 04 fa                 MOV EAX,dword ptr [EDX + EDI*0x8]
00413373  50                       PUSH EAX
00413374  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
0041337a  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0041337d  47                       INC EDI
0041337e  3b f8                    CMP EDI,EAX
00413380  7c e1                    JL 0x00413363
00413382  83 7e 10 ff              CMP dword ptr [ESI + 0x10],-0x1
00413386  74 0c                    JZ 0x00413394
00413388  8d 4e 08                 LEA ECX,[ESI + 0x8]
0041338b  51                       PUSH ECX
0041338c  e8 7f 60 ff ff           CALL 0x00409410
00413391  83 c4 04                 ADD ESP,0x4
00413394  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00413398  85 c0                    TEST EAX,EAX
0041339a  74 13                    JZ 0x004133af
0041339c  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0041339f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004133a3  6a 00                    PUSH 0x0
004133a5  52                       PUSH EDX
004133a6  50                       PUSH EAX
004133a7  e8 24 67 ff ff           CALL 0x00409ad0
004133ac  83 c4 0c                 ADD ESP,0xc
004133af  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
004133b2  89 0b                    MOV dword ptr [EBX],ECX
004133b4  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
004133b7  52                       PUSH EDX
004133b8  e8 13 4d ff ff           CALL 0x004080d0
004133bd  56                       PUSH ESI
004133be  e8 0d 4d ff ff           CALL 0x004080d0
004133c3  83 c4 08                 ADD ESP,0x8
004133c6  eb 03                    JMP 0x004133cb
004133c8  8d 5e 40                 LEA EBX,[ESI + 0x40]
004133cb  8b 33                    MOV ESI,dword ptr [EBX]
004133cd  85 f6                    TEST ESI,ESI
004133cf  0f 85 6b ff ff ff        JNZ 0x00413340
004133d5  5f                       POP EDI
004133d6  5d                       POP EBP
004133d7  5e                       POP ESI
004133d8  5b                       POP EBX
004133d9  c3                       RET
