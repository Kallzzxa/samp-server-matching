; FUN_00423080 @ 0x00423080, 125 bytes
00423080  56                       PUSH ESI
00423081  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00423085  85 f6                    TEST ESI,ESI
00423087  75 0b                    JNZ 0x00423094
00423089  b8 07 00 00 00           MOV EAX,0x7
0042308e  5e                       POP ESI
0042308f  e9 ac e4 fe ff           JMP 0x00411540
00423094  8b c6                    MOV EAX,ESI
00423096  e8 d5 5a ff ff           CALL 0x00418b70
0042309b  85 c0                    TEST EAX,EAX
0042309d  75 13                    JNZ 0x004230b2
0042309f  68 83 95 01 00           PUSH 0x19583
004230a4  e8 17 a7 ff ff           CALL 0x0041d7c0
004230a9  83 c4 04                 ADD ESP,0x4
004230ac  5e                       POP ESI
004230ad  e9 8e e4 fe ff           JMP 0x00411540
004230b2  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004230b5  57                       PUSH EDI
004230b6  50                       PUSH EAX
004230b7  e8 94 4d fe ff           CALL 0x00407e50
004230bc  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
004230bf  83 c4 04                 ADD ESP,0x4
004230c2  84 c0                    TEST AL,AL
004230c4  74 07                    JZ 0x004230cd
004230c6  b8 07 00 00 00           MOV EAX,0x7
004230cb  eb 18                    JMP 0x004230e5
004230cd  8b 8e d0 00 00 00        MOV ECX,dword ptr [ESI + 0xd0]
004230d3  51                       PUSH ECX
004230d4  e8 d7 ce ff ff           CALL 0x0041ffb0
004230d9  8b f8                    MOV EDI,EAX
004230db  83 c4 04                 ADD ESP,0x4
004230de  85 ff                    TEST EDI,EDI
004230e0  75 0a                    JNZ 0x004230ec
004230e2  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004230e5  e8 56 e4 fe ff           CALL 0x00411540
004230ea  8b f8                    MOV EDI,EAX
004230ec  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
004230ef  52                       PUSH EDX
004230f0  e8 9b 4d fe ff           CALL 0x00407e90
004230f5  83 c4 04                 ADD ESP,0x4
004230f8  8b c7                    MOV EAX,EDI
004230fa  5f                       POP EDI
004230fb  5e                       POP ESI
004230fc  c3                       RET
