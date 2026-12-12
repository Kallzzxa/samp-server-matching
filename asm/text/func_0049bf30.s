; FUN_0049bf30 @ 0x0049bf30, 631 bytes
0049bf30  81 ec bc 00 00 00        SUB ESP,0xbc
0049bf36  53                       PUSH EBX
0049bf37  8b 9c 24 c8 00 00 00     MOV EBX,dword ptr [ESP + 0xc8]
0049bf3e  55                       PUSH EBP
0049bf3f  8b ac 24 d8 00 00 00     MOV EBP,dword ptr [ESP + 0xd8]
0049bf46  56                       PUSH ESI
0049bf47  57                       PUSH EDI
0049bf48  8b bc 24 dc 00 00 00     MOV EDI,dword ptr [ESP + 0xdc]
0049bf4f  55                       PUSH EBP
0049bf50  57                       PUSH EDI
0049bf51  53                       PUSH EBX
0049bf52  8b f1                    MOV ESI,ECX
0049bf54  e8 97 ff ff ff           CALL 0x0049bef0
0049bf59  8d 45 38                 LEA EAX,[EBP + 0x38]
0049bf5c  8b ac 24 d8 00 00 00     MOV EBP,dword ptr [ESP + 0xd8]
0049bf63  50                       PUSH EAX
0049bf64  8b 84 24 d4 00 00 00     MOV EAX,dword ptr [ESP + 0xd4]
0049bf6b  55                       PUSH EBP
0049bf6c  50                       PUSH EAX
0049bf6d  8b ce                    MOV ECX,ESI
0049bf6f  e8 9c ff ff ff           CALL 0x0049bf10
0049bf74  8b 94 24 d0 00 00 00     MOV EDX,dword ptr [ESP + 0xd0]
0049bf7b  8d 8c 24 94 00 00 00     LEA ECX,[ESP + 0x94]
0049bf82  51                       PUSH ECX
0049bf83  6a 06                    PUSH 0x6
0049bf85  6a 07                    PUSH 0x7
0049bf87  52                       PUSH EDX
0049bf88  53                       PUSH EBX
0049bf89  e8 32 f3 ff ff           CALL 0x0049b2c0
0049bf8e  8b d8                    MOV EBX,EAX
0049bf90  8d 84 24 c4 00 00 00     LEA EAX,[ESP + 0xc4]
0049bf97  50                       PUSH EAX
0049bf98  6a 06                    PUSH 0x6
0049bf9a  6a 07                    PUSH 0x7
0049bf9c  55                       PUSH EBP
0049bf9d  57                       PUSH EDI
0049bf9e  e8 1d f3 ff ff           CALL 0x0049b2c0
0049bfa3  83 c4 28                 ADD ESP,0x28
0049bfa6  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0049bfaa  51                       PUSH ECX
0049bfab  8d 94 24 b4 00 00 00     LEA EDX,[ESP + 0xb4]
0049bfb2  8b f8                    MOV EDI,EAX
0049bfb4  52                       PUSH EDX
0049bfb5  8d 84 24 9c 00 00 00     LEA EAX,[ESP + 0x9c]
0049bfbc  50                       PUSH EAX
0049bfbd  8b ce                    MOV ECX,ESI
0049bfbf  e8 2c ff ff ff           CALL 0x0049bef0
0049bfc4  33 f6                    XOR ESI,ESI
0049bfc6  3b de                    CMP EBX,ESI
0049bfc8  89 74 24 78              MOV dword ptr [ESP + 0x78],ESI
0049bfcc  89 74 24 7c              MOV dword ptr [ESP + 0x7c],ESI
0049bfd0  89 b4 24 80 00 00 00     MOV dword ptr [ESP + 0x80],ESI
0049bfd7  89 b4 24 84 00 00 00     MOV dword ptr [ESP + 0x84],ESI
0049bfde  89 b4 24 88 00 00 00     MOV dword ptr [ESP + 0x88],ESI
0049bfe5  89 b4 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],ESI
0049bfec  89 b4 24 90 00 00 00     MOV dword ptr [ESP + 0x90],ESI
0049bff3  74 42                    JZ 0x0049c037
0049bff5  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
0049bff9  51                       PUSH ECX
0049bffa  6a 07                    PUSH 0x7
0049bffc  6a 0e                    PUSH 0xe
0049bffe  8d 94 24 bc 00 00 00     LEA EDX,[ESP + 0xbc]
0049c005  52                       PUSH EDX
0049c006  8b c1                    MOV EAX,ECX
0049c008  50                       PUSH EAX
0049c009  e8 b2 f2 ff ff           CALL 0x0049b2c0
0049c00e  83 c4 14                 ADD ESP,0x14
0049c011  85 c0                    TEST EAX,EAX
0049c013  74 22                    JZ 0x0049c037
0049c015  68 33 05 00 00           PUSH 0x533
0049c01a  68 34 02 4c 00           PUSH 0x4c0234
0049c01f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c023  e8 38 f0 ff ff           CALL 0x0049b060
0049c028  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c02d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0049c031  51                       PUSH ECX
0049c032  e8 c9 62 00 00           CALL 0x004a2300
0049c037  3b fe                    CMP EDI,ESI
0049c039  74 42                    JZ 0x0049c07d
0049c03b  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
0049c03f  52                       PUSH EDX
0049c040  6a 07                    PUSH 0x7
0049c042  6a 0e                    PUSH 0xe
0049c044  8d 84 24 a0 00 00 00     LEA EAX,[ESP + 0xa0]
0049c04b  50                       PUSH EAX
0049c04c  8b ca                    MOV ECX,EDX
0049c04e  51                       PUSH ECX
0049c04f  e8 6c f2 ff ff           CALL 0x0049b2c0
0049c054  83 c4 14                 ADD ESP,0x14
0049c057  85 c0                    TEST EAX,EAX
0049c059  74 22                    JZ 0x0049c07d
0049c05b  68 39 05 00 00           PUSH 0x539
0049c060  68 34 02 4c 00           PUSH 0x4c0234
0049c065  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c069  e8 f2 ef ff ff           CALL 0x0049b060
0049c06e  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c073  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049c077  52                       PUSH EDX
0049c078  e8 83 62 00 00           CALL 0x004a2300
0049c07d  3b de                    CMP EBX,ESI
0049c07f  74 1b                    JZ 0x0049c09c
0049c081  3b fe                    CMP EDI,ESI
0049c083  74 17                    JZ 0x0049c09c
0049c085  b8 0e 00 00 00           MOV EAX,0xe
0049c08a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049c090  ff 44 84 40              INC dword ptr [ESP + EAX*0x4 + 0x40]
0049c094  75 06                    JNZ 0x0049c09c
0049c096  40                       INC EAX
0049c097  83 f8 15                 CMP EAX,0x15
0049c09a  72 f4                    JC 0x0049c090
0049c09c  8d 44 24 40              LEA EAX,[ESP + 0x40]
0049c0a0  50                       PUSH EAX
0049c0a1  8b 84 24 e4 00 00 00     MOV EAX,dword ptr [ESP + 0xe4]
0049c0a8  6a 0c                    PUSH 0xc
0049c0aa  6a 15                    PUSH 0x15
0049c0ac  83 c0 38                 ADD EAX,0x38
0049c0af  50                       PUSH EAX
0049c0b0  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0049c0b4  51                       PUSH ECX
0049c0b5  e8 86 f2 ff ff           CALL 0x0049b340
0049c0ba  83 c4 14                 ADD ESP,0x14
0049c0bd  85 c0                    TEST EAX,EAX
0049c0bf  74 22                    JZ 0x0049c0e3
0049c0c1  68 46 05 00 00           PUSH 0x546
0049c0c6  68 34 02 4c 00           PUSH 0x4c0234
0049c0cb  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c0cf  e8 8c ef ff ff           CALL 0x0049b060
0049c0d4  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c0d9  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049c0dd  52                       PUSH EDX
0049c0de  e8 1d 62 00 00           CALL 0x004a2300
0049c0e3  8b bc 24 e0 00 00 00     MOV EDI,dword ptr [ESP + 0xe0]
0049c0ea  8d 44 24 40              LEA EAX,[ESP + 0x40]
0049c0ee  50                       PUSH EAX
0049c0ef  6a 0e                    PUSH 0xe
0049c0f1  6a 15                    PUSH 0x15
0049c0f3  8b c8                    MOV ECX,EAX
0049c0f5  57                       PUSH EDI
0049c0f6  51                       PUSH ECX
0049c0f7  e8 44 f2 ff ff           CALL 0x0049b340
0049c0fc  83 c4 14                 ADD ESP,0x14
0049c0ff  85 c0                    TEST EAX,EAX
0049c101  74 22                    JZ 0x0049c125
0049c103  68 4a 05 00 00           PUSH 0x54a
0049c108  68 34 02 4c 00           PUSH 0x4c0234
0049c10d  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c111  e8 4a ef ff ff           CALL 0x0049b060
0049c116  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c11b  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049c11f  52                       PUSH EDX
0049c120  e8 db 61 00 00           CALL 0x004a2300
0049c125  b8 13 00 00 00           MOV EAX,0x13
0049c12a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049c130  39 74 84 40              CMP dword ptr [ESP + EAX*0x4 + 0x40],ESI
0049c134  75 42                    JNZ 0x0049c178
0049c136  40                       INC EAX
0049c137  83 f8 15                 CMP EAX,0x15
0049c13a  72 f4                    JC 0x0049c130
0049c13c  8d 47 1c                 LEA EAX,[EDI + 0x1c]
0049c13f  50                       PUSH EAX
0049c140  6a 13                    PUSH 0x13
0049c142  6a 13                    PUSH 0x13
0049c144  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
0049c148  51                       PUSH ECX
0049c149  50                       PUSH EAX
0049c14a  e8 71 f1 ff ff           CALL 0x0049b2c0
0049c14f  83 c4 14                 ADD ESP,0x14
0049c152  85 c0                    TEST EAX,EAX
0049c154  74 44                    JZ 0x0049c19a
0049c156  68 59 05 00 00           PUSH 0x559
0049c15b  68 34 02 4c 00           PUSH 0x4c0234
0049c160  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c164  e8 f7 ee ff ff           CALL 0x0049b060
0049c169  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c16e  8d 54 24 14              LEA EDX,[ESP + 0x14]
0049c172  52                       PUSH EDX
0049c173  e8 88 61 00 00           CALL 0x004a2300
0049c178  68 55 05 00 00           PUSH 0x555
0049c17d  68 34 02 4c 00           PUSH 0x4c0234
0049c182  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049c186  e8 d5 ee ff ff           CALL 0x0049b060
0049c18b  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049c190  8d 44 24 14              LEA EAX,[ESP + 0x14]
0049c194  50                       PUSH EAX
0049c195  e8 66 61 00 00           CALL 0x004a2300
0049c19a  5f                       POP EDI
0049c19b  5e                       POP ESI
0049c19c  5d                       POP EBP
0049c19d  5b                       POP EBX
0049c19e  81 c4 bc 00 00 00        ADD ESP,0xbc
0049c1a4  c2 14 00                 RET 0x14
