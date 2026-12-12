; FUN_00404c60 @ 0x00404c60, 386 bytes
00404c60  55                       PUSH EBP
00404c61  8b ec                    MOV EBP,ESP
00404c63  83 ec 14                 SUB ESP,0x14
00404c66  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00404c69  53                       PUSH EBX
00404c6a  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00404c6d  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00404c70  56                       PUSH ESI
00404c71  57                       PUSH EDI
00404c72  8d 45 fc                 LEA EAX,[EBP + -0x4]
00404c75  50                       PUSH EAX
00404c76  51                       PUSH ECX
00404c77  52                       PUSH EDX
00404c78  33 f6                    XOR ESI,ESI
00404c7a  c7 45 f0 ca 26 00 00     MOV dword ptr [EBP + -0x10],0x26ca
00404c81  e8 7a e4 ff ff           CALL 0x00403100
00404c86  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00404c89  8d 45 f8                 LEA EAX,[EBP + -0x8]
00404c8c  50                       PUSH EAX
00404c8d  51                       PUSH ECX
00404c8e  e8 bd e8 ff ff           CALL 0x00403550
00404c93  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
00404c96  83 c0 07                 ADD EAX,0x7
00404c99  83 c4 14                 ADD ESP,0x14
00404c9c  83 e0 fc                 AND EAX,0xfffffffc
00404c9f  e8 cc a8 09 00           CALL 0x0049f570
00404ca4  8b fc                    MOV EDI,ESP
00404ca6  85 ff                    TEST EDI,EDI
00404ca8  0f 84 28 01 00 00        JZ 0x00404dd6
00404cae  c6 07 ef                 MOV byte ptr [EDI],0xef
00404cb1  c6 47 01 bb              MOV byte ptr [EDI + 0x1],0xbb
00404cb5  c6 47 02 bf              MOV byte ptr [EDI + 0x2],0xbf
00404cb9  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00404cbc  81 39 ff ff ff 00        CMP dword ptr [ECX],0xffffff
00404cc2  8d 57 03                 LEA EDX,[EDI + 0x3]
00404cc5  77 38                    JA 0x00404cff
00404cc7  89 55 0c                 MOV dword ptr [EBP + 0xc],EDX
00404cca  8b 01                    MOV EAX,dword ptr [ECX]
00404ccc  85 c0                    TEST EAX,EAX
00404cce  74 2a                    JZ 0x00404cfa
00404cd0  8b 75 f8                 MOV ESI,dword ptr [EBP + -0x8]
00404cd3  50                       PUSH EAX
00404cd4  8b c7                    MOV EAX,EDI
00404cd6  83 c1 04                 ADD ECX,0x4
00404cd9  2b c2                    SUB EAX,EDX
00404cdb  03 c6                    ADD EAX,ESI
00404cdd  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
00404ce0  50                       PUSH EAX
00404ce1  8d 4d 0c                 LEA ECX,[EBP + 0xc]
00404ce4  51                       PUSH ECX
00404ce5  52                       PUSH EDX
00404ce6  e8 35 e7 ff ff           CALL 0x00403420
00404ceb  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00404cee  8b 01                    MOV EAX,dword ptr [ECX]
00404cf0  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00404cf3  83 c4 10                 ADD ESP,0x10
00404cf6  85 c0                    TEST EAX,EAX
00404cf8  75 d6                    JNZ 0x00404cd0
00404cfa  c6 02 00                 MOV byte ptr [EDX],0x0
00404cfd  eb 11                    JMP 0x00404d10
00404cff  68 ff ff ff 7f           PUSH 0x7fffffff
00404d04  6a 00                    PUSH 0x0
00404d06  51                       PUSH ECX
00404d07  52                       PUSH EDX
00404d08  e8 43 e6 ff ff           CALL 0x00403350
00404d0d  83 c4 10                 ADD ESP,0x10
00404d10  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00404d13  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00404d16  8d 45 f4                 LEA EAX,[EBP + -0xc]
00404d19  50                       PUSH EAX
00404d1a  51                       PUSH ECX
00404d1b  52                       PUSH EDX
00404d1c  e8 df e3 ff ff           CALL 0x00403100
00404d21  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00404d24  8d 45 ec                 LEA EAX,[EBP + -0x14]
00404d27  50                       PUSH EAX
00404d28  51                       PUSH ECX
00404d29  e8 a2 e4 ff ff           CALL 0x004031d0
00404d2e  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
00404d31  83 c4 14                 ADD ESP,0x14
00404d34  85 c0                    TEST EAX,EAX
00404d36  0f 8e 96 00 00 00        JLE 0x00404dd2
00404d3c  8d 58 01                 LEA EBX,[EAX + 0x1]
00404d3f  8b c3                    MOV EAX,EBX
00404d41  83 c0 03                 ADD EAX,0x3
00404d44  83 e0 fc                 AND EAX,0xfffffffc
00404d47  e8 24 a8 09 00           CALL 0x0049f570
00404d4c  8b f4                    MOV ESI,ESP
00404d4e  85 f6                    TEST ESI,ESI
00404d50  0f 84 7c 00 00 00        JZ 0x00404dd2
00404d56  8b 55 f4                 MOV EDX,dword ptr [EBP + -0xc]
00404d59  53                       PUSH EBX
00404d5a  6a 00                    PUSH 0x0
00404d5c  52                       PUSH EDX
00404d5d  56                       PUSH ESI
00404d5e  e8 ed e5 ff ff           CALL 0x00403350
00404d63  83 c4 10                 ADD ESP,0x10
00404d66  6a 3a                    PUSH 0x3a
00404d68  56                       PUSH ESI
00404d69  e8 52 ab 09 00           CALL 0x0049f8c0
00404d6e  83 c4 08                 ADD ESP,0x8
00404d71  85 c0                    TEST EAX,EAX
00404d73  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00404d76  74 2a                    JZ 0x00404da2
00404d78  0f be 40 01              MOVSX EAX,byte ptr [EAX + 0x1]
00404d7c  50                       PUSH EAX
00404d7d  e8 73 aa 09 00           CALL 0x0049f7f5
00404d82  83 c4 04                 ADD ESP,0x4
00404d85  85 c0                    TEST EAX,EAX
00404d87  74 19                    JZ 0x00404da2
00404d89  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00404d8c  c6 01 00                 MOV byte ptr [ECX],0x0
00404d8f  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00404d92  40                       INC EAX
00404d93  50                       PUSH EAX
00404d94  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00404d97  e8 54 aa 09 00           CALL 0x0049f7f0
00404d9c  83 c4 04                 ADD ESP,0x4
00404d9f  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
00404da2  8b c7                    MOV EAX,EDI
00404da4  8d 50 01                 LEA EDX,[EAX + 0x1]
00404da7  8a 08                    MOV CL,byte ptr [EAX]
00404da9  40                       INC EAX
00404daa  84 c9                    TEST CL,CL
00404dac  75 f9                    JNZ 0x00404da7
00404dae  2b c2                    SUB EAX,EDX
00404db0  8b 55 f0                 MOV EDX,dword ptr [EBP + -0x10]
00404db3  40                       INC EAX
00404db4  50                       PUSH EAX
00404db5  57                       PUSH EDI
00404db6  52                       PUSH EDX
00404db7  e8 24 fe ff ff           CALL 0x00404be0
00404dbc  33 c9                    XOR ECX,ECX
00404dbe  83 c4 0c                 ADD ESP,0xc
00404dc1  85 c0                    TEST EAX,EAX
00404dc3  0f 9f c1                 SETG CL
00404dc6  8b c1                    MOV EAX,ECX
00404dc8  8d 65 e0                 LEA ESP,[EBP + -0x20]
00404dcb  5f                       POP EDI
00404dcc  5e                       POP ESI
00404dcd  5b                       POP EBX
00404dce  8b e5                    MOV ESP,EBP
00404dd0  5d                       POP EBP
00404dd1  c3                       RET
00404dd2  33 f6                    XOR ESI,ESI
00404dd4  eb cc                    JMP 0x00404da2
00404dd6  8b c6                    MOV EAX,ESI
00404dd8  8d 65 e0                 LEA ESP,[EBP + -0x20]
00404ddb  5f                       POP EDI
00404ddc  5e                       POP ESI
00404ddd  5b                       POP EBX
00404dde  8b e5                    MOV ESP,EBP
00404de0  5d                       POP EBP
00404de1  c3                       RET
