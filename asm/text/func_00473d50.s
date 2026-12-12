; FUN_00473d50 @ 0x00473d50, 117 bytes
00473d50  55                       PUSH EBP
00473d51  8b ec                    MOV EBP,ESP
00473d53  51                       PUSH ECX
00473d54  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00473d57  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00473d5a  56                       PUSH ESI
00473d5b  57                       PUSH EDI
00473d5c  8d 45 0c                 LEA EAX,[EBP + 0xc]
00473d5f  50                       PUSH EAX
00473d60  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00473d63  52                       PUSH EDX
00473d64  50                       PUSH EAX
00473d65  e8 96 f3 f8 ff           CALL 0x00403100
00473d6a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00473d6d  8d 4d fc                 LEA ECX,[EBP + -0x4]
00473d70  51                       PUSH ECX
00473d71  52                       PUSH EDX
00473d72  e8 59 f4 f8 ff           CALL 0x004031d0
00473d77  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00473d7a  83 c4 14                 ADD ESP,0x14
00473d7d  85 c0                    TEST EAX,EAX
00473d7f  7e 28                    JLE 0x00473da9
00473d81  8d 78 01                 LEA EDI,[EAX + 0x1]
00473d84  8b c7                    MOV EAX,EDI
00473d86  83 c0 03                 ADD EAX,0x3
00473d89  83 e0 fc                 AND EAX,0xfffffffc
00473d8c  e8 df b7 02 00           CALL 0x0049f570
00473d91  8b f4                    MOV ESI,ESP
00473d93  85 f6                    TEST ESI,ESI
00473d95  74 12                    JZ 0x00473da9
00473d97  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00473d9a  57                       PUSH EDI
00473d9b  6a 00                    PUSH 0x0
00473d9d  50                       PUSH EAX
00473d9e  56                       PUSH ESI
00473d9f  e8 ac f5 f8 ff           CALL 0x00403350
00473da4  83 c4 10                 ADD ESP,0x10
00473da7  eb 02                    JMP 0x00473dab
00473da9  33 f6                    XOR ESI,ESI
00473dab  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00473db1  56                       PUSH ESI
00473db2  e8 29 cf 01 00           CALL 0x00490ce0
00473db7  b8 01 00 00 00           MOV EAX,0x1
00473dbc  8d 65 f4                 LEA ESP,[EBP + -0xc]
00473dbf  5f                       POP EDI
00473dc0  5e                       POP ESI
00473dc1  8b e5                    MOV ESP,EBP
00473dc3  5d                       POP EBP
00473dc4  c3                       RET
