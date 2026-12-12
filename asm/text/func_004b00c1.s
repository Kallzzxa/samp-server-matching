; ___multtenpow12 @ 0x004b00c1, 134 bytes
004b00c1  55                       PUSH EBP
004b00c2  8b ec                    MOV EBP,ESP
004b00c4  83 ec 10                 SUB ESP,0x10
004b00c7  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004b00cc  53                       PUSH EBX
004b00cd  bb 78 cd 4e 00           MOV EBX,0x4ecd78
004b00d2  33 c9                    XOR ECX,ECX
004b00d4  83 eb 60                 SUB EBX,0x60
004b00d7  39 4d 0c                 CMP dword ptr [EBP + 0xc],ECX
004b00da  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004b00dd  74 5d                    JZ 0x004b013c
004b00df  7d 0b                    JGE 0x004b00ec
004b00e1  f7 5d 0c                 NEG dword ptr [EBP + 0xc]
004b00e4  bb d8 ce 4e 00           MOV EBX,0x4eced8
004b00e9  83 eb 60                 SUB EBX,0x60
004b00ec  39 4d 10                 CMP dword ptr [EBP + 0x10],ECX
004b00ef  75 06                    JNZ 0x004b00f7
004b00f1  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b00f4  66 89 08                 MOV word ptr [EAX],CX
004b00f7  39 4d 0c                 CMP dword ptr [EBP + 0xc],ECX
004b00fa  74 40                    JZ 0x004b013c
004b00fc  56                       PUSH ESI
004b00fd  57                       PUSH EDI
004b00fe  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004b0101  c1 7d 0c 03              SAR dword ptr [EBP + 0xc],0x3
004b0105  83 e0 07                 AND EAX,0x7
004b0108  83 c3 54                 ADD EBX,0x54
004b010b  3b c1                    CMP EAX,ECX
004b010d  74 26                    JZ 0x004b0135
004b010f  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
004b0112  8d 34 83                 LEA ESI,[EBX + EAX*0x4]
004b0115  66 81 3e 00 80           CMP word ptr [ESI],0x8000
004b011a  72 0c                    JC 0x004b0128
004b011c  8d 7d f0                 LEA EDI,[EBP + -0x10]
004b011f  a5                       MOVSD ES:EDI,ESI
004b0120  a5                       MOVSD ES:EDI,ESI
004b0121  a5                       MOVSD ES:EDI,ESI
004b0122  ff 4d f2                 DEC dword ptr [EBP + -0xe]
004b0125  8d 75 f0                 LEA ESI,[EBP + -0x10]
004b0128  56                       PUSH ESI
004b0129  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004b012c  e8 5e fd ff ff           CALL 0x004afe8f
004b0131  59                       POP ECX
004b0132  59                       POP ECX
004b0133  33 c9                    XOR ECX,ECX
004b0135  39 4d 0c                 CMP dword ptr [EBP + 0xc],ECX
004b0138  75 c4                    JNZ 0x004b00fe
004b013a  5f                       POP EDI
004b013b  5e                       POP ESI
004b013c  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004b013f  5b                       POP EBX
004b0140  e8 f8 9d ff ff           CALL 0x004a9f3d
004b0145  c9                       LEAVE
004b0146  c3                       RET
