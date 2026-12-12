; FUN_00404200 @ 0x00404200, 368 bytes
00404200  83 ec 10                 SUB ESP,0x10
00404203  e8 88 f7 ff ff           CALL 0x00403990
00404208  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040420c  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0040420f  83 f8 02                 CMP EAX,0x2
00404212  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00404216  0f 8c 4e 01 00 00        JL 0x0040436a
0040421c  83 f8 24                 CMP EAX,0x24
0040421f  0f 8f 45 01 00 00        JG 0x0040436a
00404225  55                       PUSH EBP
00404226  56                       PUSH ESI
00404227  33 f6                    XOR ESI,ESI
00404229  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0040422d  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00404231  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
00404239  e8 7a c8 0a 00           CALL 0x004b0ab8
0040423e  8b e8                    MOV EBP,EAX
00404240  83 fd ff                 CMP EBP,-0x1
00404243  0f 84 12 01 00 00        JZ 0x0040435b
00404249  53                       PUSH EBX
0040424a  57                       PUSH EDI
0040424b  eb 03                    JMP 0x00404250
0040424d  8d 49 00                 ; alignment pad
00404250  85 f6                    TEST ESI,ESI
00404252  75 27                    JNZ 0x0040427b
00404254  83 fd 2d                 CMP EBP,0x2d
00404257  0f 85 a4 00 00 00        JNZ 0x00404301
0040425d  8d 74 24 10              LEA ESI,[ESP + 0x10]
00404261  8b c5                    MOV EAX,EBP
00404263  c7 44 24 18 ff ff ff ff  MOV dword ptr [ESP + 0x18],0xffffffff
0040426b  e8 e0 fe ff ff           CALL 0x00404150
00404270  e8 43 c8 0a 00           CALL 0x004b0ab8
00404275  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00404279  8b e8                    MOV EBP,EAX
0040427b  83 fe 01                 CMP ESI,0x1
0040427e  7f 0c                    JG 0x0040428c
00404280  85 f6                    TEST ESI,ESI
00404282  7e 2b                    JLE 0x004042af
00404284  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00404288  85 c0                    TEST EAX,EAX
0040428a  7e 23                    JLE 0x004042af
0040428c  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00404290  8b 18                    MOV EBX,dword ptr [EAX]
00404292  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00404296  c1 eb 02                 SHR EBX,0x2
00404299  55                       PUSH EBP
0040429a  4b                       DEC EBX
0040429b  8d 78 08                 LEA EDI,[EAX + 0x8]
0040429e  51                       PUSH ECX
0040429f  e8 0c ff ff ff           CALL 0x004041b0
004042a4  83 c4 08                 ADD ESP,0x8
004042a7  85 c0                    TEST EAX,EAX
004042a9  0f 85 9d 00 00 00        JNZ 0x0040434c
004042af  83 fd 30                 CMP EBP,0x30
004042b2  7c 57                    JL 0x0040430b
004042b4  83 fd 39                 CMP EBP,0x39
004042b7  7f 52                    JG 0x0040430b
004042b9  8d 7d d0                 LEA EDI,[EBP + -0x30]
004042bc  3b 7c 24 1c              CMP EDI,dword ptr [ESP + 0x1c]
004042c0  7d 1e                    JGE 0x004042e0
004042c2  8d 74 24 10              LEA ESI,[ESP + 0x10]
004042c6  8b c5                    MOV EAX,EBP
004042c8  e8 83 fe ff ff           CALL 0x00404150
004042cd  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004042d1  0f af 54 24 1c           IMUL EDX,dword ptr [ESP + 0x1c]
004042d6  03 d7                    ADD EDX,EDI
004042d8  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004042dc  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004042e0  e8 d3 c7 0a 00           CALL 0x004b0ab8
004042e5  8b e8                    MOV EBP,EAX
004042e7  83 fd ff                 CMP EBP,-0x1
004042ea  0f 85 60 ff ff ff        JNZ 0x00404250
004042f0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004042f4  0f af 44 24 14           IMUL EAX,dword ptr [ESP + 0x14]
004042f9  5f                       POP EDI
004042fa  5b                       POP EBX
004042fb  5e                       POP ESI
004042fc  5d                       POP EBP
004042fd  83 c4 10                 ADD ESP,0x10
00404300  c3                       RET
00404301  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00404309  eb a4                    JMP 0x004042af
0040430b  83 fd 61                 CMP EBP,0x61
0040430e  7c 0a                    JL 0x0040431a
00404310  83 fd 7a                 CMP EBP,0x7a
00404313  7f 05                    JG 0x0040431a
00404315  8d 7d a9                 LEA EDI,[EBP + -0x57]
00404318  eb a2                    JMP 0x004042bc
0040431a  83 fd 41                 CMP EBP,0x41
0040431d  7c 0a                    JL 0x00404329
0040431f  83 fd 5a                 CMP EBP,0x5a
00404322  7f 05                    JG 0x00404329
00404324  8d 7d c9                 LEA EDI,[EBP + -0x37]
00404327  eb 93                    JMP 0x004042bc
00404329  83 fd 08                 CMP EBP,0x8
0040432c  75 b2                    JNZ 0x004042e0
0040432e  85 f6                    TEST ESI,ESI
00404330  7e ae                    JLE 0x004042e0
00404332  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00404336  99                       CDQ
00404337  f7 7c 24 1c              IDIV dword ptr [ESP + 0x1c]
0040433b  8d 74 24 10              LEA ESI,[ESP + 0x10]
0040433f  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00404343  8b c5                    MOV EAX,EBP
00404345  e8 06 fe ff ff           CALL 0x00404150
0040434a  eb 90                    JMP 0x004042dc
0040434c  7e 0b                    JLE 0x00404359
0040434e  8d 74 24 10              LEA ESI,[ESP + 0x10]
00404352  8b c5                    MOV EAX,EBP
00404354  e8 f7 fd ff ff           CALL 0x00404150
00404359  5f                       POP EDI
0040435a  5b                       POP EBX
0040435b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040435f  0f af 44 24 0c           IMUL EAX,dword ptr [ESP + 0xc]
00404364  5e                       POP ESI
00404365  5d                       POP EBP
00404366  83 c4 10                 ADD ESP,0x10
00404369  c3                       RET
0040436a  33 c0                    XOR EAX,EAX
0040436c  83 c4 10                 ADD ESP,0x10
0040436f  c3                       RET
