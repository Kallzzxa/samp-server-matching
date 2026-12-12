; ___wtomb_environ @ 0x004b0195, 144 bytes
004b0195  55                       PUSH EBP
004b0196  8b ec                    MOV EBP,ESP
004b0198  51                       PUSH ECX
004b0199  51                       PUSH ECX
004b019a  53                       PUSH EBX
004b019b  56                       PUSH ESI
004b019c  33 f6                    XOR ESI,ESI
004b019e  57                       PUSH EDI
004b019f  8b 3d 18 c2 51 00        MOV EDI,dword ptr [0x0051c218]
004b01a5  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004b01a8  8b 07                    MOV EAX,dword ptr [EDI]
004b01aa  3b c6                    CMP EAX,ESI
004b01ac  74 62                    JZ 0x004b0210
004b01ae  8b 1d 58 20 4b 00        MOV EBX,dword ptr [0x004b2058]
004b01b4  56                       PUSH ESI
004b01b5  56                       PUSH ESI
004b01b6  56                       PUSH ESI
004b01b7  56                       PUSH ESI
004b01b8  6a ff                    PUSH -0x1
004b01ba  50                       PUSH EAX
004b01bb  56                       PUSH ESI
004b01bc  56                       PUSH ESI
004b01bd  ff d3                    CALL EBX
004b01bf  3b c6                    CMP EAX,ESI
004b01c1  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004b01c4  74 5a                    JZ 0x004b0220
004b01c6  50                       PUSH EAX
004b01c7  e8 88 f4 fe ff           CALL 0x0049f654
004b01cc  3b c6                    CMP EAX,ESI
004b01ce  59                       POP ECX
004b01cf  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004b01d2  74 4c                    JZ 0x004b0220
004b01d4  56                       PUSH ESI
004b01d5  56                       PUSH ESI
004b01d6  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004b01d9  50                       PUSH EAX
004b01da  6a ff                    PUSH -0x1
004b01dc  ff 37                    PUSH dword ptr [EDI]
004b01de  56                       PUSH ESI
004b01df  56                       PUSH ESI
004b01e0  ff d3                    CALL EBX
004b01e2  85 c0                    TEST EAX,EAX
004b01e4  74 31                    JZ 0x004b0217
004b01e6  8d 45 fc                 LEA EAX,[EBP + -0x4]
004b01e9  56                       PUSH ESI
004b01ea  50                       PUSH EAX
004b01eb  e8 83 04 00 00           CALL 0x004b0673
004b01f0  85 c0                    TEST EAX,EAX
004b01f2  59                       POP ECX
004b01f3  59                       POP ECX
004b01f4  7d 11                    JGE 0x004b0207
004b01f6  39 75 fc                 CMP dword ptr [EBP + -0x4],ESI
004b01f9  74 0c                    JZ 0x004b0207
004b01fb  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004b01fe  e8 63 f4 fe ff           CALL 0x0049f666
004b0203  59                       POP ECX
004b0204  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004b0207  83 c7 04                 ADD EDI,0x4
004b020a  8b 07                    MOV EAX,dword ptr [EDI]
004b020c  3b c6                    CMP EAX,ESI
004b020e  75 a4                    JNZ 0x004b01b4
004b0210  33 c0                    XOR EAX,EAX
004b0212  5f                       POP EDI
004b0213  5e                       POP ESI
004b0214  5b                       POP EBX
004b0215  c9                       LEAVE
004b0216  c3                       RET
004b0217  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004b021a  e8 47 f4 fe ff           CALL 0x0049f666
004b021f  59                       POP ECX
004b0220  83 c8 ff                 OR EAX,0xffffffff
004b0223  eb ed                    JMP 0x004b0212
