; FUN_00478d80 @ 0x00478d80, 118 bytes
00478d80  55                       PUSH EBP
00478d81  8b ec                    MOV EBP,ESP
00478d83  51                       PUSH ECX
00478d84  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00478d87  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00478d8a  56                       PUSH ESI
00478d8b  57                       PUSH EDI
00478d8c  8d 45 0c                 LEA EAX,[EBP + 0xc]
00478d8f  50                       PUSH EAX
00478d90  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00478d93  52                       PUSH EDX
00478d94  50                       PUSH EAX
00478d95  e8 66 a3 f8 ff           CALL 0x00403100
00478d9a  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00478d9d  8d 4d fc                 LEA ECX,[EBP + -0x4]
00478da0  51                       PUSH ECX
00478da1  52                       PUSH EDX
00478da2  e8 29 a4 f8 ff           CALL 0x004031d0
00478da7  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00478daa  83 c4 14                 ADD ESP,0x14
00478dad  85 c0                    TEST EAX,EAX
00478daf  7e 3a                    JLE 0x00478deb
00478db1  8d 78 01                 LEA EDI,[EAX + 0x1]
00478db4  8b c7                    MOV EAX,EDI
00478db6  83 c0 03                 ADD EAX,0x3
00478db9  83 e0 fc                 AND EAX,0xfffffffc
00478dbc  e8 af 67 02 00           CALL 0x0049f570
00478dc1  8b f4                    MOV ESI,ESP
00478dc3  85 f6                    TEST ESI,ESI
00478dc5  74 24                    JZ 0x00478deb
00478dc7  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00478dca  57                       PUSH EDI
00478dcb  6a 00                    PUSH 0x0
00478dcd  50                       PUSH EAX
00478dce  56                       PUSH ESI
00478dcf  e8 7c a5 f8 ff           CALL 0x00403350
00478dd4  83 c4 10                 ADD ESP,0x10
00478dd7  56                       PUSH ESI
00478dd8  b9 80 c4 4f 00           MOV ECX,0x4fc480
00478ddd  e8 2e 62 02 00           CALL 0x0049f010
00478de2  8d 65 f4                 LEA ESP,[EBP + -0xc]
00478de5  5f                       POP EDI
00478de6  5e                       POP ESI
00478de7  8b e5                    MOV ESP,EBP
00478de9  5d                       POP EBP
00478dea  c3                       RET
00478deb  33 c0                    XOR EAX,EAX
00478ded  8d 65 f4                 LEA ESP,[EBP + -0xc]
00478df0  5f                       POP EDI
00478df1  5e                       POP ESI
00478df2  8b e5                    MOV ESP,EBP
00478df4  5d                       POP EBP
00478df5  c3                       RET
