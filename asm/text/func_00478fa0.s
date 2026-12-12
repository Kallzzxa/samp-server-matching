; FUN_00478fa0 @ 0x00478fa0, 118 bytes
00478fa0  55                       PUSH EBP
00478fa1  8b ec                    MOV EBP,ESP
00478fa3  51                       PUSH ECX
00478fa4  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478fa7  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00478faa  56                       PUSH ESI
00478fab  57                       PUSH EDI
00478fac  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478faf  50                       PUSH EAX
00478fb0  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478fb3  52                       PUSH EDX
00478fb4  50                       PUSH EAX
00478fb5  e8 46 a1 f8 ff           CALL 0x00403100
00478fba  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478fbd  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478fc0  51                       PUSH ECX
00478fc1  52                       PUSH EDX
00478fc2  e8 09 a2 f8 ff           CALL 0x004031d0
00478fc7  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478fca  83 c4 14                 ADD ESP,0x14
00478fcd  85 c0                    TEST EAX,EAX
00478fcf  7e 3a                    JLE 0x0047900b
00478fd1  8d 78 01                 LEA EDI,[EAX + 0x1]
00478fd4  8b c7                    MOV EAX,EDI
00478fd6  83 c0 03                 ADD EAX,0x3
00478fd9  83 e0 fc                 AND EAX,0xfffffffc
00478fdc  e8 8f 65 02 00           CALL 0x0049f570
00478fe1  8b f4                    MOV ESI,ESP
00478fe3  85 f6                    TEST ESI,ESI
00478fe5  74 24                    JZ 0x0047900b
00478fe7  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00478fea  57                       PUSH EDI
00478feb  6a 00                    PUSH 0x0
00478fed  50                       PUSH EAX
00478fee  56                       PUSH ESI
00478fef  e8 5c a3 f8 ff           CALL 0x00403350
00478ff4  83 c4 10                 ADD ESP,0x10
00478ff7  56                       PUSH ESI
00478ff8  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478ffd  e8 fe 60 02 00           CALL 0x0049f100
00479002  8d 65 f4                 LEA ESP,[EBP + -0xc]
00479005  5f                       POP EDI
00479006  5e                       POP ESI
00479007  8b e5                    MOV ESP,EBP
00479009  5d                       POP EBP
0047900a  c3                       RET
0047900b  33 c0                    XOR EAX,EAX
0047900d  8d 65 f4                 LEA ESP,[EBP + -0xc]
00479010  5f                       POP EDI
00479011  5e                       POP ESI
00479012  8b e5                    MOV ESP,EBP
00479014  5d                       POP EBP
00479015  c3                       RET
