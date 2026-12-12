; FUN_00470b30 @ 0x00470b30, 135 bytes
00470b30  55                       PUSH EBP
00470b31  8b ec                    MOV EBP,ESP
00470b33  83 ec 08                 SUB ESP,0x8
00470b36  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00470b3b  85 c0                    TEST EAX,EAX
00470b3d  56                       PUSH ESI
00470b3e  57                       PUSH EDI
00470b3f  74 6b                    JZ 0x00470bac
00470b41  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00470b44  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00470b47  8d 45 fc                 LEA EAX,[EBP + -0x4]
00470b4a  50                       PUSH EAX
00470b4b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00470b4e  52                       PUSH EDX
00470b4f  50                       PUSH EAX
00470b50  e8 ab 25 f9 ff           CALL 0x00403100
00470b55  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00470b58  8d 4d f8                 LEA ECX,[EBP + -0x8]
00470b5b  51                       PUSH ECX
00470b5c  52                       PUSH EDX
00470b5d  e8 6e 26 f9 ff           CALL 0x004031d0
00470b62  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00470b65  83 c4 14                 ADD ESP,0x14
00470b68  85 c0                    TEST EAX,EAX
00470b6a  7e 40                    JLE 0x00470bac
00470b6c  8d 78 01                 LEA EDI,[EAX + 0x1]
00470b6f  8b c7                    MOV EAX,EDI
00470b71  83 c0 03                 ADD EAX,0x3
00470b74  83 e0 fc                 AND EAX,0xfffffffc
00470b77  e8 f4 e9 02 00           CALL 0x0049f570
00470b7c  8b f4                    MOV ESI,ESP
00470b7e  85 f6                    TEST ESI,ESI
00470b80  74 2a                    JZ 0x00470bac
00470b82  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00470b85  57                       PUSH EDI
00470b86  6a 00                    PUSH 0x0
00470b88  50                       PUSH EAX
00470b89  56                       PUSH ESI
00470b8a  e8 c1 27 f9 ff           CALL 0x00403350
00470b8f  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00470b95  83 c4 10                 ADD ESP,0x10
00470b98  56                       PUSH ESI
00470b99  e8 32 35 02 00           CALL 0x004940d0
00470b9e  b8 01 00 00 00           MOV EAX,0x1
00470ba3  8d 65 f0                 LEA ESP,[EBP + -0x10]
00470ba6  5f                       POP EDI
00470ba7  5e                       POP ESI
00470ba8  8b e5                    MOV ESP,EBP
00470baa  5d                       POP EBP
00470bab  c3                       RET
00470bac  33 c0                    XOR EAX,EAX
00470bae  8d 65 f0                 LEA ESP,[EBP + -0x10]
00470bb1  5f                       POP EDI
00470bb2  5e                       POP ESI
00470bb3  8b e5                    MOV ESP,EBP
00470bb5  5d                       POP EBP
00470bb6  c3                       RET
