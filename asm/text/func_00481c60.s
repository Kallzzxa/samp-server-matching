; FUN_00481c60 @ 0x00481c60, 393 bytes
00481c60  55                       PUSH EBP
00481c61  8b ec                    MOV EBP,ESP
00481c63  83 ec 18                 SUB ESP,0x18
00481c66  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00481c69  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00481c6c  53                       PUSH EBX
00481c6d  56                       PUSH ESI
00481c6e  8b 35 08 c4 4f 00        MOV ESI,dword ptr [0x004fc408]
00481c74  8d 41 ff                 LEA EAX,[ECX + -0x1]
00481c77  3b c6                    CMP EAX,ESI
00481c79  57                       PUSH EDI
00481c7a  73 10                    JNC 0x00481c8c
00481c7c  8b 35 04 c4 4f 00        MOV ESI,dword ptr [0x004fc404]
00481c82  8b 04 86                 MOV EAX,dword ptr [ESI + EAX*0x4]
00481c85  85 c0                    TEST EAX,EAX
00481c87  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
00481c8a  75 27                    JNZ 0x00481cb3
00481c8c  a1 64 c4 4f 00           MOV EAX,[0x004fc464]
00481c91  85 c0                    TEST EAX,EAX
00481c93  0f 84 eb 00 00 00        JZ 0x00481d84
00481c99  51                       PUSH ECX
00481c9a  68 30 ec 4b 00           PUSH 0x4bec30
00481c9f  e8 fc 02 01 00           CALL 0x00491fa0
00481ca4  83 c4 08                 ADD ESP,0x8
00481ca7  33 c0                    XOR EAX,EAX
00481ca9  8d 65 dc                 LEA ESP,[EBP + -0x24]
00481cac  5f                       POP EDI
00481cad  5e                       POP ESI
00481cae  5b                       POP EBX
00481caf  8b e5                    MOV ESP,EBP
00481cb1  5d                       POP EBP
00481cb2  c3                       RET
00481cb3  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00481cb6  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00481cb9  8d 45 fc                 LEA EAX,[EBP + -0x4]
00481cbc  50                       PUSH EAX
00481cbd  51                       PUSH ECX
00481cbe  52                       PUSH EDX
00481cbf  e8 3c 14 f8 ff           CALL 0x00403100
00481cc4  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00481cc7  8d 45 ec                 LEA EAX,[EBP + -0x14]
00481cca  50                       PUSH EAX
00481ccb  51                       PUSH ECX
00481ccc  e8 ff 14 f8 ff           CALL 0x004031d0
00481cd1  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00481cd4  83 c4 14                 ADD ESP,0x14
00481cd7  85 c0                    TEST EAX,EAX
00481cd9  7e 2b                    JLE 0x00481d06
00481cdb  8d 70 01                 LEA ESI,[EAX + 0x1]
00481cde  8b c6                    MOV EAX,ESI
00481ce0  83 c0 03                 ADD EAX,0x3
00481ce3  83 e0 fc                 AND EAX,0xfffffffc
00481ce6  e8 85 d8 01 00           CALL 0x0049f570
00481ceb  8b dc                    MOV EBX,ESP
00481ced  85 db                    TEST EBX,EBX
00481cef  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
00481cf2  74 12                    JZ 0x00481d06
00481cf4  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00481cf7  56                       PUSH ESI
00481cf8  6a 00                    PUSH 0x0
00481cfa  52                       PUSH EDX
00481cfb  53                       PUSH EBX
00481cfc  e8 4f 16 f8 ff           CALL 0x00403350
00481d01  83 c4 10                 ADD ESP,0x10
00481d04  eb 05                    JMP 0x00481d0b
00481d06  33 db                    XOR EBX,EBX
00481d08  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
00481d0b  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
00481d0e  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00481d11  33 ff                    XOR EDI,EDI
00481d13  85 c0                    TEST EAX,EAX
00481d15  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
00481d18  7e 4e                    JLE 0x00481d68
00481d1a  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00481d1d  89 4d e8                 MOV dword ptr [EBP + -0x18],ECX
00481d20  8b d1                    MOV EDX,ECX
00481d22  eb 03                    JMP 0x00481d27
00481d24  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
00481d27  8b 32                    MOV ESI,dword ptr [EDX]
00481d29  8b c3                    MOV EAX,EBX
00481d2b  eb 03                    JMP 0x00481d30
00481d2d  8d 49 00                 ; alignment pad
00481d30  8a 18                    MOV BL,byte ptr [EAX]
00481d32  8a cb                    MOV CL,BL
00481d34  3a 1e                    CMP BL,byte ptr [ESI]
00481d36  75 1c                    JNZ 0x00481d54
00481d38  84 c9                    TEST CL,CL
00481d3a  74 14                    JZ 0x00481d50
00481d3c  8a 58 01                 MOV BL,byte ptr [EAX + 0x1]
00481d3f  8a cb                    MOV CL,BL
00481d41  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
00481d44  75 0e                    JNZ 0x00481d54
00481d46  83 c0 02                 ADD EAX,0x2
00481d49  83 c6 02                 ADD ESI,0x2
00481d4c  84 c9                    TEST CL,CL
00481d4e  75 e0                    JNZ 0x00481d30
00481d50  33 c0                    XOR EAX,EAX
00481d52  eb 05                    JMP 0x00481d59
00481d54  1b c0                    SBB EAX,EAX
00481d56  83 d8 ff                 SBB EAX,-0x1
00481d59  85 c0                    TEST EAX,EAX
00481d5b  74 33                    JZ 0x00481d90
00481d5d  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00481d60  47                       INC EDI
00481d61  83 c2 04                 ADD EDX,0x4
00481d64  3b f8                    CMP EDI,EAX
00481d66  7c bc                    JL 0x00481d24
00481d68  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00481d6b  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00481d6e  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00481d71  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00481d74  52                       PUSH EDX
00481d75  68 04 64 4b 00           PUSH 0x4b6404
00481d7a  50                       PUSH EAX
00481d7b  51                       PUSH ECX
00481d7c  e8 2f df fe ff           CALL 0x0046fcb0
00481d81  83 c4 10                 ADD ESP,0x10
00481d84  33 c0                    XOR EAX,EAX
00481d86  8d 65 dc                 LEA ESP,[EBP + -0x24]
00481d89  5f                       POP EDI
00481d8a  5e                       POP ESI
00481d8b  5b                       POP EBX
00481d8c  8b e5                    MOV ESP,EBP
00481d8e  5d                       POP EBP
00481d8f  c3                       RET
00481d90  85 ff                    TEST EDI,EDI
00481d92  7c d4                    JL 0x00481d68
00481d94  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
00481d97  3b f8                    CMP EDI,EAX
00481d99  7d cd                    JGE 0x00481d68
00481d9b  8b 4d f0                 MOV ECX,dword ptr [EBP + -0x10]
00481d9e  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00481da1  42                       INC EDX
00481da2  0f af d0                 IMUL EDX,EAX
00481da5  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
00481da8  03 d7                    ADD EDX,EDI
00481daa  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
00481dad  85 c0                    TEST EAX,EAX
00481daf  74 0d                    JZ 0x00481dbe
00481db1  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00481db4  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00481db7  52                       PUSH EDX
00481db8  50                       PUSH EAX
00481db9  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00481dbc  eb 0f                    JMP 0x00481dcd
00481dbe  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00481dc1  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00481dc4  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00481dc7  52                       PUSH EDX
00481dc8  68 04 64 4b 00           PUSH 0x4b6404
00481dcd  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00481dd0  50                       PUSH EAX
00481dd1  51                       PUSH ECX
00481dd2  e8 d9 de fe ff           CALL 0x0046fcb0
00481dd7  83 c4 10                 ADD ESP,0x10
00481dda  b8 01 00 00 00           MOV EAX,0x1
00481ddf  8d 65 dc                 LEA ESP,[EBP + -0x24]
00481de2  5f                       POP EDI
00481de3  5e                       POP ESI
00481de4  5b                       POP EBX
00481de5  8b e5                    MOV ESP,EBP
00481de7  5d                       POP EBP
00481de8  c3                       RET
