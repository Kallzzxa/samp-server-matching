; __resetstkoflw @ 0x004ab999, 227 bytes
004ab999  55                       PUSH EBP
004ab99a  8b ec                    MOV EBP,ESP
004ab99c  83 ec 4c                 SUB ESP,0x4c
004ab99f  53                       PUSH EBX
004ab9a0  56                       PUSH ESI
004ab9a1  57                       PUSH EDI
004ab9a2  6a 04                    PUSH 0x4
004ab9a4  58                       POP EAX
004ab9a5  e8 c6 3b ff ff           CALL 0x0049f570
004ab9aa  8b f4                    MOV ESI,ESP
004ab9ac  6a 1c                    PUSH 0x1c
004ab9ae  8d 45 d8                 LEA EAX,[EBP + -0x28]
004ab9b1  50                       PUSH EAX
004ab9b2  56                       PUSH ESI
004ab9b3  ff 15 98 21 4b 00        CALL dword ptr [0x004b2198]
004ab9b9  85 c0                    TEST EAX,EAX
004ab9bb  74 77                    JZ 0x004aba34
004ab9bd  8b 5d dc                 MOV EBX,dword ptr [EBP + -0x24]
004ab9c0  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004ab9c3  50                       PUSH EAX
004ab9c4  ff 15 9c 21 4b 00        CALL dword ptr [0x004b219c]
004ab9ca  8b 4d b8                 MOV ECX,dword ptr [EBP + -0x48]
004ab9cd  a1 f0 c1 51 00           MOV EAX,[0x0051c1f0]
004ab9d2  8d 79 ff                 LEA EDI,[ECX + -0x1]
004ab9d5  f7 d7                    NOT EDI
004ab9d7  23 fe                    AND EDI,ESI
004ab9d9  2b f9                    SUB EDI,ECX
004ab9db  8b f0                    MOV ESI,EAX
004ab9dd  4e                       DEC ESI
004ab9de  f7 de                    NEG ESI
004ab9e0  1b f6                    SBB ESI,ESI
004ab9e2  83 e6 f1                 AND ESI,0xfffffff1
004ab9e5  83 c6 11                 ADD ESI,0x11
004ab9e8  0f af f1                 IMUL ESI,ECX
004ab9eb  03 f3                    ADD ESI,EBX
004ab9ed  3b fe                    CMP EDI,ESI
004ab9ef  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004ab9f2  72 40                    JC 0x004aba34
004ab9f4  83 f8 01                 CMP EAX,0x1
004ab9f7  74 5c                    JZ 0x004aba55
004ab9f9  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004ab9fc  bb 00 10 00 00           MOV EBX,0x1000
004aba01  6a 1c                    PUSH 0x1c
004aba03  8d 45 d8                 LEA EAX,[EBP + -0x28]
004aba06  50                       PUSH EAX
004aba07  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004aba0a  ff 15 98 21 4b 00        CALL dword ptr [0x004b2198]
004aba10  85 c0                    TEST EAX,EAX
004aba12  74 20                    JZ 0x004aba34
004aba14  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004aba17  01 45 fc                 ADD dword ptr [EBP + -0x4],EAX
004aba1a  85 5d e8                 TEST dword ptr [EBP + -0x18],EBX
004aba1d  74 e2                    JZ 0x004aba01
004aba1f  f6 45 ed 01              TEST byte ptr [EBP + -0x13],0x1
004aba23  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
004aba26  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004aba29  74 05                    JZ 0x004aba30
004aba2b  33 c0                    XOR EAX,EAX
004aba2d  40                       INC EAX
004aba2e  eb 44                    JMP 0x004aba74
004aba30  3b f8                    CMP EDI,EAX
004aba32  73 04                    JNC 0x004aba38
004aba34  33 c0                    XOR EAX,EAX
004aba36  eb 3c                    JMP 0x004aba74
004aba38  3b c6                    CMP EAX,ESI
004aba3a  73 03                    JNC 0x004aba3f
004aba3c  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004aba3f  6a 04                    PUSH 0x4
004aba41  53                       PUSH EBX
004aba42  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004aba45  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004aba48  ff 15 14 21 4b 00        CALL dword ptr [0x004b2114]
004aba4e  a1 f0 c1 51 00           MOV EAX,[0x0051c1f0]
004aba53  eb 03                    JMP 0x004aba58
004aba55  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004aba58  48                       DEC EAX
004aba59  f7 d8                    NEG EAX
004aba5b  1b c0                    SBB EAX,EAX
004aba5d  25 03 01 00 00           AND EAX,0x103
004aba62  8d 4d f4                 LEA ECX,[EBP + -0xc]
004aba65  51                       PUSH ECX
004aba66  40                       INC EAX
004aba67  50                       PUSH EAX
004aba68  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004aba6b  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004aba6e  ff 15 a0 21 4b 00        CALL dword ptr [0x004b21a0]
004aba74  8d 65 a8                 LEA ESP,[EBP + -0x58]
004aba77  5f                       POP EDI
004aba78  5e                       POP ESI
004aba79  5b                       POP EBX
004aba7a  c9                       LEAVE
004aba7b  c3                       RET
