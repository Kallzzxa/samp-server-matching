; FUN_004774c0 @ 0x004774c0, 135 bytes
004774c0  55                       PUSH EBP
004774c1  8b ec                    MOV EBP,ESP
004774c3  51                       PUSH ECX
004774c4  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004774c7  53                       PUSH EBX
004774c8  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004774cb  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004774ce  56                       PUSH ESI
004774cf  57                       PUSH EDI
004774d0  8d 45 0c                 LEA EAX,[EBP + 0xc]
004774d3  50                       PUSH EAX
004774d4  51                       PUSH ECX
004774d5  52                       PUSH EDX
004774d6  e8 25 bc f8 ff           CALL 0x00403100
004774db  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004774de  8d 45 fc                 LEA EAX,[EBP + -0x4]
004774e1  50                       PUSH EAX
004774e2  51                       PUSH ECX
004774e3  e8 e8 bc f8 ff           CALL 0x004031d0
004774e8  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004774eb  83 c4 14                 ADD ESP,0x14
004774ee  85 c0                    TEST EAX,EAX
004774f0  7e 28                    JLE 0x0047751a
004774f2  8d 78 01                 LEA EDI,[EAX + 0x1]
004774f5  8b c7                    MOV EAX,EDI
004774f7  83 c0 03                 ADD EAX,0x3
004774fa  83 e0 fc                 AND EAX,0xfffffffc
004774fd  e8 6e 80 02 00           CALL 0x0049f570
00477502  8b f4                    MOV ESI,ESP
00477504  85 f6                    TEST ESI,ESI
00477506  74 12                    JZ 0x0047751a
00477508  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047750b  57                       PUSH EDI
0047750c  6a 00                    PUSH 0x0
0047750e  52                       PUSH EDX
0047750f  56                       PUSH ESI
00477510  e8 3b be f8 ff           CALL 0x00403350
00477515  83 c4 10                 ADD ESP,0x10
00477518  eb 02                    JMP 0x0047751c
0047751a  33 f6                    XOR ESI,ESI
0047751c  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0047751f  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00477525  50                       PUSH EAX
00477526  56                       PUSH ESI
00477527  e8 74 96 01 00           CALL 0x00490ba0
0047752c  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0047752f  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00477532  50                       PUSH EAX
00477533  51                       PUSH ECX
00477534  52                       PUSH EDX
00477535  e8 76 87 ff ff           CALL 0x0046fcb0
0047753a  83 c4 10                 ADD ESP,0x10
0047753d  8d 65 f0                 LEA ESP,[EBP + -0x10]
00477540  5f                       POP EDI
00477541  5e                       POP ESI
00477542  5b                       POP EBX
00477543  8b e5                    MOV ESP,EBP
00477545  5d                       POP EBP
00477546  c3                       RET
