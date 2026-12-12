; FUN_00473090 @ 0x00473090, 116 bytes
00473090  55                       PUSH EBP
00473091  8b ec                    MOV EBP,ESP
00473093  51                       PUSH ECX
00473094  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00473097  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0047309a  56                       PUSH ESI
0047309b  57                       PUSH EDI
0047309c  8d 45 0c                 LEA EAX,[EBP + 0xc]
0047309f  50                       PUSH EAX
004730a0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004730a3  52                       PUSH EDX
004730a4  50                       PUSH EAX
004730a5  e8 56 00 f9 ff           CALL 0x00403100
004730aa  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004730ad  8d 4d fc                 LEA ECX,[EBP + -0x4]
004730b0  51                       PUSH ECX
004730b1  52                       PUSH EDX
004730b2  e8 19 01 f9 ff           CALL 0x004031d0
004730b7  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004730ba  83 c4 14                 ADD ESP,0x14
004730bd  85 c0                    TEST EAX,EAX
004730bf  7e 28                    JLE 0x004730e9
004730c1  8d 78 01                 LEA EDI,[EAX + 0x1]
004730c4  8b c7                    MOV EAX,EDI
004730c6  83 c0 03                 ADD EAX,0x3
004730c9  83 e0 fc                 AND EAX,0xfffffffc
004730cc  e8 9f c4 02 00           CALL 0x0049f570
004730d1  8b f4                    MOV ESI,ESP
004730d3  85 f6                    TEST ESI,ESI
004730d5  74 12                    JZ 0x004730e9
004730d7  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004730da  57                       PUSH EDI
004730db  6a 00                    PUSH 0x0
004730dd  50                       PUSH EAX
004730de  56                       PUSH ESI
004730df  e8 6c 02 f9 ff           CALL 0x00403350
004730e4  83 c4 10                 ADD ESP,0x10
004730e7  eb 02                    JMP 0x004730eb
004730e9  33 f6                    XOR ESI,ESI
004730eb  56                       PUSH ESI
004730ec  68 ac 23 4b 00           PUSH 0x4b23ac
004730f1  e8 aa ee 01 00           CALL 0x00491fa0
004730f6  83 c4 08                 ADD ESP,0x8
004730f9  33 c0                    XOR EAX,EAX
004730fb  8d 65 f4                 LEA ESP,[EBP + -0xc]
004730fe  5f                       POP EDI
004730ff  5e                       POP ESI
00473100  8b e5                    MOV ESP,EBP
00473102  5d                       POP EBP
00473103  c3                       RET
