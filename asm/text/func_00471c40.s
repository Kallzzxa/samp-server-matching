; FUN_00471c40 @ 0x00471c40, 130 bytes
00471c40  55                       PUSH EBP
00471c41  8b ec                    MOV EBP,ESP
00471c43  51                       PUSH ECX
00471c44  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00471c47  53                       PUSH EBX
00471c48  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00471c4b  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00471c4e  56                       PUSH ESI
00471c4f  57                       PUSH EDI
00471c50  8d 45 0c                 LEA EAX,[EBP + 0xc]
00471c53  50                       PUSH EAX
00471c54  51                       PUSH ECX
00471c55  52                       PUSH EDX
00471c56  e8 a5 14 f9 ff           CALL 0x00403100
00471c5b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00471c5e  8d 45 fc                 LEA EAX,[EBP + -0x4]
00471c61  50                       PUSH EAX
00471c62  51                       PUSH ECX
00471c63  e8 68 15 f9 ff           CALL 0x004031d0
00471c68  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00471c6b  83 c4 14                 ADD ESP,0x14
00471c6e  85 c0                    TEST EAX,EAX
00471c70  7e 28                    JLE 0x00471c9a
00471c72  8d 78 01                 LEA EDI,[EAX + 0x1]
00471c75  8b c7                    MOV EAX,EDI
00471c77  83 c0 03                 ADD EAX,0x3
00471c7a  83 e0 fc                 AND EAX,0xfffffffc
00471c7d  e8 ee d8 02 00           CALL 0x0049f570
00471c82  8b f4                    MOV ESI,ESP
00471c84  85 f6                    TEST ESI,ESI
00471c86  74 12                    JZ 0x00471c9a
00471c88  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00471c8b  57                       PUSH EDI
00471c8c  6a 00                    PUSH 0x0
00471c8e  52                       PUSH EDX
00471c8f  56                       PUSH ESI
00471c90  e8 bb 16 f9 ff           CALL 0x00403350
00471c95  83 c4 10                 ADD ESP,0x10
00471c98  eb 05                    JMP 0x00471c9f
00471c9a  be 00 c4 4f 00           MOV ESI,0x4fc400
00471c9f  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00471ca2  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00471ca8  56                       PUSH ESI
00471ca9  50                       PUSH EAX
00471caa  51                       PUSH ECX
00471cab  e8 10 40 02 00           CALL 0x00495cc0
00471cb0  83 c4 0c                 ADD ESP,0xc
00471cb3  b8 01 00 00 00           MOV EAX,0x1
00471cb8  8d 65 f0                 LEA ESP,[EBP + -0x10]
00471cbb  5f                       POP EDI
00471cbc  5e                       POP ESI
00471cbd  5b                       POP EBX
00471cbe  8b e5                    MOV ESP,EBP
00471cc0  5d                       POP EBP
00471cc1  c3                       RET
