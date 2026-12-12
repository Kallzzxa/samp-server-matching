; FUN_00439300 @ 0x00439300, 344 bytes
00439300  83 ec 0c                 SUB ESP,0xc
00439303  53                       PUSH EBX
00439304  8b d8                    MOV EBX,EAX
00439306  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043930a  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0043930d  57                       PUSH EDI
0043930e  8b 38                    MOV EDI,dword ptr [EAX]
00439310  8a 07                    MOV AL,byte ptr [EDI]
00439312  3c 4c                    CMP AL,0x4c
00439314  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00439318  75 2b                    JNZ 0x00439345
0043931a  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043931e  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
00439321  51                       PUSH ECX
00439322  52                       PUSH EDX
00439323  53                       PUSH EBX
00439324  e8 e7 e3 ff ff           CALL 0x00437710
00439329  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0043932d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00439331  83 c4 0c                 ADD ESP,0xc
00439334  8b d6                    MOV EDX,ESI
00439336  e8 45 75 fd ff           CALL 0x00410880
0043933b  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0043933f  5f                       POP EDI
00439340  5b                       POP EBX
00439341  83 c4 0c                 ADD ESP,0xc
00439344  c3                       RET
00439345  3c 49                    CMP AL,0x49
00439347  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043934b  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0043934f  75 25                    JNZ 0x00439376
00439351  51                       PUSH ECX
00439352  33 c9                    XOR ECX,ECX
00439354  ba 0a 00 00 00           MOV EDX,0xa
00439359  e8 12 bb fd ff           CALL 0x00414e70
0043935e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00439362  83 c4 04                 ADD ESP,0x4
00439365  8b d6                    MOV EDX,ESI
00439367  e8 14 75 fd ff           CALL 0x00410880
0043936c  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00439370  5f                       POP EDI
00439371  5b                       POP EBX
00439372  83 c4 0c                 ADD ESP,0xc
00439375  c3                       RET
00439376  55                       PUSH EBP
00439377  6a 00                    PUSH 0x0
00439379  57                       PUSH EDI
0043937a  8b c3                    MOV EAX,EBX
0043937c  e8 4f b6 ff ff           CALL 0x004349d0
00439381  8b 6f 18                 MOV EBP,dword ptr [EDI + 0x18]
00439384  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00439388  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0043938c  57                       PUSH EDI
0043938d  33 c0                    XOR EAX,EAX
0043938f  8b cd                    MOV ECX,EBP
00439391  ba 41 00 00 00           MOV EDX,0x41
00439396  e8 d5 ba fd ff           CALL 0x00414e70
0043939b  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0043939e  83 c4 0c                 ADD ESP,0xc
004393a1  85 c0                    TEST EAX,EAX
004393a3  75 0a                    JNZ 0x004393af
004393a5  8b c7                    MOV EAX,EDI
004393a7  e8 e4 ba fd ff           CALL 0x00414e90
004393ac  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
004393af  8b 56 34                 MOV EDX,dword ptr [ESI + 0x34]
004393b2  8b 7e 38                 MOV EDI,dword ptr [ESI + 0x38]
004393b5  42                       INC EDX
004393b6  89 56 34                 MOV dword ptr [ESI + 0x34],EDX
004393b9  8b 1b                    MOV EBX,dword ptr [EBX]
004393bb  8b c2                    MOV EAX,EDX
004393bd  8d 14 c5 00 00 00 00     LEA EDX,[EAX*0x8 + 0x0]
004393c4  e8 87 96 fd ff           CALL 0x00412a50
004393c9  85 c0                    TEST EAX,EAX
004393cb  89 46 38                 MOV dword ptr [ESI + 0x38],EAX
004393ce  74 6b                    JZ 0x0043943b
004393d0  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
004393d3  8d 7c c8 f8              LEA EDI,[EAX + ECX*0x8 + -0x8]
004393d7  83 7c 24 14 01           CMP dword ptr [ESP + 0x14],0x1
004393dc  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004393e0  89 2f                    MOV dword ptr [EDI],EBP
004393e2  75 16                    JNZ 0x004393fa
004393e4  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004393e8  52                       PUSH EDX
004393e9  8b cd                    MOV ECX,EBP
004393eb  ba 3d 00 00 00           MOV EDX,0x3d
004393f0  e8 7b ba fd ff           CALL 0x00414e70
004393f5  83 c4 04                 ADD ESP,0x4
004393f8  eb 12                    JMP 0x0043940c
004393fa  50                       PUSH EAX
004393fb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004393ff  6a 00                    PUSH 0x0
00439401  55                       PUSH EBP
00439402  6a 1c                    PUSH 0x1c
00439404  e8 c7 b9 fd ff           CALL 0x00414dd0
00439409  83 c4 10                 ADD ESP,0x10
0043940c  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00439410  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00439413  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00439417  51                       PUSH ECX
00439418  b9 49 00 00 00           MOV ECX,0x49
0043941d  e8 2e ba fd ff           CALL 0x00414e50
00439422  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00439426  83 c4 04                 ADD ESP,0x4
00439429  5d                       POP EBP
0043942a  8b d6                    MOV EDX,ESI
0043942c  e8 4f 74 fd ff           CALL 0x00410880
00439431  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00439435  5f                       POP EDI
00439436  5b                       POP EBX
00439437  83 c4 0c                 ADD ESP,0xc
0043943a  c3                       RET
0043943b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043943f  5d                       POP EBP
00439440  8b d6                    MOV EDX,ESI
00439442  c7 46 34 00 00 00 00     MOV dword ptr [ESI + 0x34],0x0
00439449  e8 32 74 fd ff           CALL 0x00410880
0043944e  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00439452  5f                       POP EDI
00439453  5b                       POP EBX
00439454  83 c4 0c                 ADD ESP,0xc
00439457  c3                       RET
