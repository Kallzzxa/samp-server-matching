; FUN_004374a0 @ 0x004374a0, 116 bytes
004374a0  53                       PUSH EBX
004374a1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
004374a5  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
004374a8  56                       PUSH ESI
004374a9  57                       PUSH EDI
004374aa  50                       PUSH EAX
004374ab  be 0a 00 00 00           MOV ESI,0xa
004374b0  e8 9b 09 fd ff           CALL 0x00407e50
004374b5  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004374b9  83 c4 04                 ADD ESP,0x4
004374bc  85 ff                    TEST EDI,EDI
004374be  74 22                    JZ 0x004374e2
004374c0  80 3f 00                 CMP byte ptr [EDI],0x0
004374c3  74 1d                    JZ 0x004374e2
004374c5  57                       PUSH EDI
004374c6  e8 55 7a fd ff           CALL 0x0040ef20
004374cb  8b f0                    MOV ESI,EAX
004374cd  83 c4 04                 ADD ESP,0x4
004374d0  85 f6                    TEST ESI,ESI
004374d2  7d 0e                    JGE 0x004374e2
004374d4  57                       PUSH EDI
004374d5  be 01 00 00 00           MOV ESI,0x1
004374da  68 20 89 4b 00           PUSH 0x4b8920
004374df  56                       PUSH ESI
004374e0  eb 0b                    JMP 0x004374ed
004374e2  56                       PUSH ESI
004374e3  e8 c8 dc fe ff           CALL 0x004251b0
004374e8  8b f0                    MOV ESI,EAX
004374ea  6a 00                    PUSH 0x0
004374ec  56                       PUSH ESI
004374ed  8b c3                    MOV EAX,EBX
004374ef  e8 9c 84 ff ff           CALL 0x0042f990
004374f4  8b ce                    MOV ECX,ESI
004374f6  83 c4 0c                 ADD ESP,0xc
004374f9  8b f3                    MOV ESI,EBX
004374fb  e8 c0 cb ff ff           CALL 0x004340c0
00437500  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
00437503  51                       PUSH ECX
00437504  8b f0                    MOV ESI,EAX
00437506  e8 85 09 fd ff           CALL 0x00407e90
0043750b  83 c4 04                 ADD ESP,0x4
0043750e  5f                       POP EDI
0043750f  8b c6                    MOV EAX,ESI
00437511  5e                       POP ESI
00437512  5b                       POP EBX
00437513  c3                       RET
