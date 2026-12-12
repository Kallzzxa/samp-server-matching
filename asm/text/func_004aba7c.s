; __NMSG_WRITE @ 0x004aba7c, 375 bytes
004aba7c  55                       PUSH EBP
004aba7d  8d ac 24 74 ff ff ff     LEA EBP,[ESP + 0xffffff74]
004aba84  81 ec 0c 01 00 00        SUB ESP,0x10c
004aba8a  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004aba8f  8b 8d 94 00 00 00        MOV ECX,dword ptr [EBP + 0x94]
004aba95  53                       PUSH EBX
004aba96  56                       PUSH ESI
004aba97  89 85 88 00 00 00        MOV dword ptr [EBP + 0x88],EAX
004aba9d  33 d2                    XOR EDX,EDX
004aba9f  57                       PUSH EDI
004abaa0  33 c0                    XOR EAX,EAX
004abaa2  3b 0c c5 88 c9 4e 00     CMP ECX,dword ptr [EAX*0x8 + 0x4ec988]
004abaa9  74 06                    JZ 0x004abab1
004abaab  40                       INC EAX
004abaac  83 f8 13                 CMP EAX,0x13
004abaaf  72 f1                    JC 0x004abaa2
004abab1  8b f0                    MOV ESI,EAX
004abab3  c1 e6 03                 SHL ESI,0x3
004abab6  3b 8e 88 c9 4e 00        CMP ECX,dword ptr [ESI + 0x4ec988]
004ababc  0f 85 15 01 00 00        JNZ 0x004abbd7
004abac2  a1 3c c2 51 00           MOV EAX,[0x0051c23c]
004abac7  83 f8 01                 CMP EAX,0x1
004abaca  0f 84 df 00 00 00        JZ 0x004abbaf
004abad0  3b c2                    CMP EAX,EDX
004abad2  75 0d                    JNZ 0x004abae1
004abad4  83 3d e4 c1 4e 00 01     CMP dword ptr [0x004ec1e4],0x1
004abadb  0f 84 ce 00 00 00        JZ 0x004abbaf
004abae1  81 f9 fc 00 00 00        CMP ECX,0xfc
004abae7  0f 84 ea 00 00 00        JZ 0x004abbd7
004abaed  68 04 01 00 00           PUSH 0x104
004abaf2  8d 45 80                 LEA EAX,[EBP + -0x80]
004abaf5  50                       PUSH EAX
004abaf6  52                       PUSH EDX
004abaf7  88 95 84 00 00 00        MOV byte ptr [EBP + 0x84],DL
004abafd  ff 15 94 21 4b 00        CALL dword ptr [0x004b2194]
004abb03  85 c0                    TEST EAX,EAX
004abb05  75 10                    JNZ 0x004abb17
004abb07  8d 45 80                 LEA EAX,[EBP + -0x80]
004abb0a  68 f0 4f 4c 00           PUSH 0x4c4ff0
004abb0f  50                       PUSH EAX
004abb10  e8 db ad ff ff           CALL 0x004a68f0
004abb15  59                       POP ECX
004abb16  59                       POP ECX
004abb17  8d 7d 80                 LEA EDI,[EBP + -0x80]
004abb1a  8b c7                    MOV EAX,EDI
004abb1c  50                       PUSH EAX
004abb1d  e8 6e a7 ff ff           CALL 0x004a6290
004abb22  40                       INC EAX
004abb23  83 f8 3c                 CMP EAX,0x3c
004abb26  59                       POP ECX
004abb27  76 22                    JBE 0x004abb4b
004abb29  8b c7                    MOV EAX,EDI
004abb2b  50                       PUSH EAX
004abb2c  e8 5f a7 ff ff           CALL 0x004a6290
004abb31  8b f8                    MOV EDI,EAX
004abb33  8d 45 80                 LEA EAX,[EBP + -0x80]
004abb36  83 e8 3b                 SUB EAX,0x3b
004abb39  6a 03                    PUSH 0x3
004abb3b  03 f8                    ADD EDI,EAX
004abb3d  68 ec 4f 4c 00           PUSH 0x4c4fec
004abb42  57                       PUSH EDI
004abb43  e8 28 5e ff ff           CALL 0x004a1970
004abb48  83 c4 10                 ADD ESP,0x10
004abb4b  57                       PUSH EDI
004abb4c  e8 3f a7 ff ff           CALL 0x004a6290
004abb51  ff b6 8c c9 4e 00        PUSH dword ptr [ESI + 0x4ec98c]
004abb57  8b d8                    MOV EBX,EAX
004abb59  e8 32 a7 ff ff           CALL 0x004a6290
004abb5e  8d 44 03 1c              LEA EAX,[EBX + EAX*0x1 + 0x1c]
004abb62  59                       POP ECX
004abb63  83 c0 03                 ADD EAX,0x3
004abb66  59                       POP ECX
004abb67  83 e0 fc                 AND EAX,0xfffffffc
004abb6a  e8 01 3a ff ff           CALL 0x0049f570
004abb6f  8b dc                    MOV EBX,ESP
004abb71  68 d0 4f 4c 00           PUSH 0x4c4fd0
004abb76  53                       PUSH EBX
004abb77  e8 74 ad ff ff           CALL 0x004a68f0
004abb7c  57                       PUSH EDI
004abb7d  53                       PUSH EBX
004abb7e  e8 7d ad ff ff           CALL 0x004a6900
004abb83  68 88 b5 4b 00           PUSH 0x4bb588
004abb88  53                       PUSH EBX
004abb89  e8 72 ad ff ff           CALL 0x004a6900
004abb8e  ff b6 8c c9 4e 00        PUSH dword ptr [ESI + 0x4ec98c]
004abb94  53                       PUSH EBX
004abb95  e8 66 ad ff ff           CALL 0x004a6900
004abb9a  68 10 20 01 00           PUSH 0x12010
004abb9f  68 a8 4f 4c 00           PUSH 0x4c4fa8
004abba4  53                       PUSH EBX
004abba5  e8 87 39 00 00           CALL 0x004af531
004abbaa  83 c4 2c                 ADD ESP,0x2c
004abbad  eb 28                    JMP 0x004abbd7
004abbaf  52                       PUSH EDX
004abbb0  8d 85 94 00 00 00        LEA EAX,[EBP + 0x94]
004abbb6  50                       PUSH EAX
004abbb7  8d b6 8c c9 4e 00        LEA ESI,[ESI + 0x4ec98c]
004abbbd  ff 36                    PUSH dword ptr [ESI]
004abbbf  e8 cc a6 ff ff           CALL 0x004a6290
004abbc4  59                       POP ECX
004abbc5  50                       PUSH EAX
004abbc6  ff 36                    PUSH dword ptr [ESI]
004abbc8  6a f4                    PUSH -0xc
004abbca  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
004abbd0  50                       PUSH EAX
004abbd1  ff 15 70 20 4b 00        CALL dword ptr [0x004b2070]
004abbd7  8d a5 74 ff ff ff        LEA ESP,[EBP + 0xffffff74]
004abbdd  8b 8d 88 00 00 00        MOV ECX,dword ptr [EBP + 0x88]
004abbe3  e8 55 e3 ff ff           CALL 0x004a9f3d
004abbe8  5f                       POP EDI
004abbe9  5e                       POP ESI
004abbea  5b                       POP EBX
004abbeb  81 c5 8c 00 00 00        ADD EBP,0x8c
004abbf1  c9                       LEAVE
004abbf2  c3                       RET
