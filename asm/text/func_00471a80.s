; FUN_00471a80 @ 0x00471a80, 169 bytes
00471a80  55                       PUSH EBP
00471a81  8b ec                    MOV EBP,ESP
00471a83  83 ec 08                 SUB ESP,0x8
00471a86  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00471a89  66 8b 41 04              MOV AX,word ptr [ECX + 0x4]
00471a8d  66 3d e8 03              CMP AX,0x3e8
00471a91  53                       PUSH EBX
00471a92  56                       PUSH ESI
00471a93  57                       PUSH EDI
00471a94  73 17                    JNC 0x00471aad
00471a96  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00471a9c  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00471a9f  0f b7 c0                 MOVZX EAX,AX
00471aa2  8b 9c 82 84 5d 02 00     MOV EBX,dword ptr [EDX + EAX*0x4 + 0x25d84]
00471aa9  85 db                    TEST EBX,EBX
00471aab  75 0c                    JNZ 0x00471ab9
00471aad  33 c0                    XOR EAX,EAX
00471aaf  8d 65 ec                 LEA ESP,[EBP + -0x14]
00471ab2  5f                       POP EDI
00471ab3  5e                       POP ESI
00471ab4  5b                       POP EBX
00471ab5  8b e5                    MOV ESP,EBP
00471ab7  5d                       POP EBP
00471ab8  c3                       RET
00471ab9  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00471abc  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00471abf  8d 45 fc                 LEA EAX,[EBP + -0x4]
00471ac2  50                       PUSH EAX
00471ac3  51                       PUSH ECX
00471ac4  52                       PUSH EDX
00471ac5  e8 36 16 f9 ff           CALL 0x00403100
00471aca  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00471acd  8d 45 f8                 LEA EAX,[EBP + -0x8]
00471ad0  50                       PUSH EAX
00471ad1  51                       PUSH ECX
00471ad2  e8 f9 16 f9 ff           CALL 0x004031d0
00471ad7  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00471ada  83 c4 14                 ADD ESP,0x14
00471add  85 c0                    TEST EAX,EAX
00471adf  7e 28                    JLE 0x00471b09
00471ae1  8d 78 01                 LEA EDI,[EAX + 0x1]
00471ae4  8b c7                    MOV EAX,EDI
00471ae6  83 c0 03                 ADD EAX,0x3
00471ae9  83 e0 fc                 AND EAX,0xfffffffc
00471aec  e8 7f da 02 00           CALL 0x0049f570
00471af1  8b f4                    MOV ESI,ESP
00471af3  85 f6                    TEST ESI,ESI
00471af5  74 12                    JZ 0x00471b09
00471af7  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00471afa  57                       PUSH EDI
00471afb  6a 00                    PUSH 0x0
00471afd  52                       PUSH EDX
00471afe  56                       PUSH ESI
00471aff  e8 4c 18 f9 ff           CALL 0x00403350
00471b04  83 c4 10                 ADD ESP,0x10
00471b07  eb 02                    JMP 0x00471b0b
00471b09  33 f6                    XOR ESI,ESI
00471b0b  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00471b0e  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00471b11  56                       PUSH ESI
00471b12  51                       PUSH ECX
00471b13  8b cb                    MOV ECX,EBX
00471b15  e8 06 24 01 00           CALL 0x00483f20
00471b1a  b8 01 00 00 00           MOV EAX,0x1
00471b1f  8d 65 ec                 LEA ESP,[EBP + -0x14]
00471b22  5f                       POP EDI
00471b23  5e                       POP ESI
00471b24  5b                       POP EBX
00471b25  8b e5                    MOV ESP,EBP
00471b27  5d                       POP EBP
00471b28  c3                       RET
