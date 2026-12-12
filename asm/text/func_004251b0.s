; FUN_004251b0 @ 0x004251b0, 123 bytes
004251b0  51                       PUSH ECX
004251b1  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004251b4  55                       PUSH EBP
004251b5  56                       PUSH ESI
004251b6  33 f6                    XOR ESI,ESI
004251b8  33 ed                    XOR EBP,EBP
004251ba  3b c6                    CMP EAX,ESI
004251bc  7e 67                    JLE 0x00425225
004251be  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
004251c2  57                       PUSH EDI
004251c3  85 ed                    TEST EBP,EBP
004251c5  75 5d                    JNZ 0x00425224
004251c7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004251cb  3b f0                    CMP ESI,EAX
004251cd  74 05                    JZ 0x004251d4
004251cf  83 f8 0a                 CMP EAX,0xa
004251d2  75 3d                    JNZ 0x00425211
004251d4  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004251d7  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004251db  8b 7c 08 04              MOV EDI,dword ptr [EAX + ECX*0x1 + 0x4]
004251df  85 ff                    TEST EDI,EDI
004251e1  74 2e                    JZ 0x00425211
004251e3  8b cf                    MOV ECX,EDI
004251e5  e8 86 7e fe ff           CALL 0x0040d070
004251ea  85 c0                    TEST EAX,EAX
004251ec  74 07                    JZ 0x004251f5
004251ee  bd 06 00 00 00           MOV EBP,0x6
004251f3  eb 1c                    JMP 0x00425211
004251f5  e8 c6 70 fe ff           CALL 0x0040c2c0
004251fa  8b c7                    MOV EAX,EDI
004251fc  e8 1f 7e fe ff           CALL 0x0040d020
00425201  8b c8                    MOV ECX,EAX
00425203  e8 f8 e5 ff ff           CALL 0x00423800
00425208  8b e8                    MOV EBP,EAX
0042520a  8b c7                    MOV EAX,EDI
0042520c  e8 2f 71 fe ff           CALL 0x0040c340
00425211  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00425215  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00425218  46                       INC ESI
00425219  83 c1 10                 ADD ECX,0x10
0042521c  3b f0                    CMP ESI,EAX
0042521e  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00425222  7c 9f                    JL 0x004251c3
00425224  5f                       POP EDI
00425225  5e                       POP ESI
00425226  8b c5                    MOV EAX,EBP
00425228  5d                       POP EBP
00425229  59                       POP ECX
0042522a  c3                       RET
