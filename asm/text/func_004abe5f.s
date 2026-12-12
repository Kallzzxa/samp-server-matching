; __setargv @ 0x004abe5f, 162 bytes
004abe5f  55                       PUSH EBP
004abe60  8b ec                    MOV EBP,ESP
004abe62  51                       PUSH ECX
004abe63  51                       PUSH ECX
004abe64  53                       PUSH EBX
004abe65  56                       PUSH ESI
004abe66  57                       PUSH EDI
004abe67  33 ff                    XOR EDI,EDI
004abe69  39 3d 50 ca 51 00        CMP dword ptr [0x0051ca50],EDI
004abe6f  75 05                    JNZ 0x004abe76
004abe71  e8 a5 14 00 00           CALL 0x004ad31b
004abe76  68 04 01 00 00           PUSH 0x104
004abe7b  be b0 c4 51 00           MOV ESI,0x51c4b0
004abe80  56                       PUSH ESI
004abe81  57                       PUSH EDI
004abe82  c6 05 b4 c5 51 00 00     MOV byte ptr [0x0051c5b4],0x0
004abe89  ff 15 94 21 4b 00        CALL dword ptr [0x004b2194]
004abe8f  a1 40 ca 51 00           MOV EAX,[0x0051ca40]
004abe94  3b c7                    CMP EAX,EDI
004abe96  89 35 20 c2 51 00        MOV dword ptr [0x0051c220],ESI
004abe9c  74 07                    JZ 0x004abea5
004abe9e  80 38 00                 CMP byte ptr [EAX],0x0
004abea1  8b d8                    MOV EBX,EAX
004abea3  75 02                    JNZ 0x004abea7
004abea5  8b de                    MOV EBX,ESI
004abea7  8d 45 fc                 LEA EAX,[EBP + -0x4]
004abeaa  50                       PUSH EAX
004abeab  57                       PUSH EDI
004abeac  8d 75 f8                 LEA ESI,[EBP + -0x8]
004abeaf  33 c9                    XOR ECX,ECX
004abeb1  8b c3                    MOV EAX,EBX
004abeb3  e8 3b fe ff ff           CALL 0x004abcf3
004abeb8  8b 75 fc                 MOV ESI,dword ptr [EBP + -0x4]
004abebb  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004abebe  c1 e6 02                 SHL ESI,0x2
004abec1  03 c6                    ADD EAX,ESI
004abec3  50                       PUSH EAX
004abec4  e8 8b 37 ff ff           CALL 0x0049f654
004abec9  8b f8                    MOV EDI,EAX
004abecb  83 c4 0c                 ADD ESP,0xc
004abece  85 ff                    TEST EDI,EDI
004abed0  75 05                    JNZ 0x004abed7
004abed2  83 c8 ff                 OR EAX,0xffffffff
004abed5  eb 25                    JMP 0x004abefc
004abed7  8d 45 fc                 LEA EAX,[EBP + -0x4]
004abeda  50                       PUSH EAX
004abedb  8d 0c 3e                 LEA ECX,[ESI + EDI*0x1]
004abede  57                       PUSH EDI
004abedf  8d 75 f8                 LEA ESI,[EBP + -0x8]
004abee2  8b c3                    MOV EAX,EBX
004abee4  e8 0a fe ff ff           CALL 0x004abcf3
004abee9  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004abeec  48                       DEC EAX
004abeed  59                       POP ECX
004abeee  a3 04 c2 51 00           MOV [0x0051c204],EAX
004abef3  59                       POP ECX
004abef4  89 3d 08 c2 51 00        MOV dword ptr [0x0051c208],EDI
004abefa  33 c0                    XOR EAX,EAX
004abefc  5f                       POP EDI
004abefd  5e                       POP ESI
004abefe  5b                       POP EBX
004abeff  c9                       LEAVE
004abf00  c3                       RET
