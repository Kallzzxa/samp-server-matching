; FUN_00478cf0 @ 0x00478cf0, 133 bytes
00478cf0  55                       PUSH EBP
00478cf1  8b ec                    MOV EBP,ESP
00478cf3  51                       PUSH ECX
00478cf4  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00478cf7  53                       PUSH EBX
00478cf8  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00478cfb  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00478cfe  56                       PUSH ESI
00478cff  57                       PUSH EDI
00478d00  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478d03  50                       PUSH EAX
00478d04  51                       PUSH ECX
00478d05  52                       PUSH EDX
00478d06  e8 f5 a3 f8 ff           CALL 0x00403100
00478d0b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478d0e  8d 45 fc                 LEA EAX,[EBP + -0x4]
00478d11  50                       PUSH EAX
00478d12  51                       PUSH ECX
00478d13  e8 b8 a4 f8 ff           CALL 0x004031d0
00478d18  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478d1b  83 c4 14                 ADD ESP,0x14
00478d1e  85 c0                    TEST EAX,EAX
00478d20  7e 47                    JLE 0x00478d69
00478d22  8d 78 01                 LEA EDI,[EAX + 0x1]
00478d25  8b c7                    MOV EAX,EDI
00478d27  83 c0 03                 ADD EAX,0x3
00478d2a  83 e0 fc                 AND EAX,0xfffffffc
00478d2d  e8 3e 68 02 00           CALL 0x0049f570
00478d32  8b f4                    MOV ESI,ESP
00478d34  85 f6                    TEST ESI,ESI
00478d36  74 31                    JZ 0x00478d69
00478d38  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478d3b  57                       PUSH EDI
00478d3c  6a 00                    PUSH 0x0
00478d3e  52                       PUSH EDX
00478d3f  56                       PUSH ESI
00478d40  e8 0b a6 f8 ff           CALL 0x00403350
00478d45  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00478d48  83 c4 10                 ADD ESP,0x10
00478d4b  6a 00                    PUSH 0x0
00478d4d  50                       PUSH EAX
00478d4e  56                       PUSH ESI
00478d4f  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478d54  e8 57 62 02 00           CALL 0x0049efb0
00478d59  f7 d8                    NEG EAX
00478d5b  1b c0                    SBB EAX,EAX
00478d5d  f7 d8                    NEG EAX
00478d5f  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478d62  5f                       POP EDI
00478d63  5e                       POP ESI
00478d64  5b                       POP EBX
00478d65  8b e5                    MOV ESP,EBP
00478d67  5d                       POP EBP
00478d68  c3                       RET
00478d69  33 c0                    XOR EAX,EAX
00478d6b  8d 65 f0                 LEA ESP,[EBP + -0x10]
00478d6e  5f                       POP EDI
00478d6f  5e                       POP ESI
00478d70  5b                       POP EBX
00478d71  8b e5                    MOV ESP,EBP
00478d73  5d                       POP EBP
00478d74  c3                       RET
