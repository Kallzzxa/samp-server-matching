; FUN_004630c0 @ 0x004630c0, 79 bytes
004630c0  53                       PUSH EBX
004630c1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
004630c5  56                       PUSH ESI
004630c6  53                       PUSH EBX
004630c7  8b f1                    MOV ESI,ECX
004630c9  e8 52 fd ff ff           CALL 0x00462e20
004630ce  84 c0                    TEST AL,AL
004630d0  74 13                    JZ 0x004630e5
004630d2  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004630d5  50                       PUSH EAX
004630d6  8b ce                    MOV ECX,ESI
004630d8  e8 03 fe ff ff           CALL 0x00462ee0
004630dd  5e                       POP ESI
004630de  83 c0 04                 ADD EAX,0x4
004630e1  5b                       POP EBX
004630e2  c2 04 00                 RET 0x4
004630e5  57                       PUSH EDI
004630e6  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004630ea  51                       PUSH ECX
004630eb  53                       PUSH EBX
004630ec  8b ce                    MOV ECX,ESI
004630ee  e8 5d fd ff ff           CALL 0x00462e50
004630f3  8b f8                    MOV EDI,EAX
004630f5  57                       PUSH EDI
004630f6  53                       PUSH EBX
004630f7  8b ce                    MOV ECX,ESI
004630f9  e8 02 fd ff ff           CALL 0x00462e00
004630fe  57                       PUSH EDI
004630ff  8b ce                    MOV ECX,ESI
00463101  e8 da fd ff ff           CALL 0x00462ee0
00463106  5f                       POP EDI
00463107  5e                       POP ESI
00463108  83 c0 04                 ADD EAX,0x4
0046310b  5b                       POP EBX
0046310c  c2 04 00                 RET 0x4
