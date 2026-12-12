; FUN_00477550 @ 0x00477550, 112 bytes
00477550  55                       PUSH EBP
00477551  8b ec                    MOV EBP,ESP
00477553  51                       PUSH ECX
00477554  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00477557  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0047755a  56                       PUSH ESI
0047755b  57                       PUSH EDI
0047755c  8d 45 0c                 LEA EAX,[EBP + 0xc]
0047755f  50                       PUSH EAX
00477560  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00477563  52                       PUSH EDX
00477564  50                       PUSH EAX
00477565  e8 96 bb f8 ff           CALL 0x00403100
0047756a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047756d  8d 4d fc                 LEA ECX,[EBP + -0x4]
00477570  51                       PUSH ECX
00477571  52                       PUSH EDX
00477572  e8 59 bc f8 ff           CALL 0x004031d0
00477577  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0047757a  83 c4 14                 ADD ESP,0x14
0047757d  85 c0                    TEST EAX,EAX
0047757f  7e 28                    JLE 0x004775a9
00477581  8d 78 01                 LEA EDI,[EAX + 0x1]
00477584  8b c7                    MOV EAX,EDI
00477586  83 c0 03                 ADD EAX,0x3
00477589  83 e0 fc                 AND EAX,0xfffffffc
0047758c  e8 df 7f 02 00           CALL 0x0049f570
00477591  8b f4                    MOV ESI,ESP
00477593  85 f6                    TEST ESI,ESI
00477595  74 12                    JZ 0x004775a9
00477597  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0047759a  57                       PUSH EDI
0047759b  6a 00                    PUSH 0x0
0047759d  50                       PUSH EAX
0047759e  56                       PUSH ESI
0047759f  e8 ac bd f8 ff           CALL 0x00403350
004775a4  83 c4 10                 ADD ESP,0x10
004775a7  eb 02                    JMP 0x004775ab
004775a9  33 f6                    XOR ESI,ESI
004775ab  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
004775b1  56                       PUSH ESI
004775b2  e8 c9 96 01 00           CALL 0x00490c80
004775b7  8d 65 f4                 LEA ESP,[EBP + -0xc]
004775ba  5f                       POP EDI
004775bb  5e                       POP ESI
004775bc  8b e5                    MOV ESP,EBP
004775be  5d                       POP EBP
004775bf  c3                       RET
