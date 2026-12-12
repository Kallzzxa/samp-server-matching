; __chsize_lk @ 0x004ad339, 321 bytes
004ad339  55                       PUSH EBP
004ad33a  8b ec                    MOV EBP,ESP
004ad33c  b8 0c 10 00 00           MOV EAX,0x100c
004ad341  e8 2a 22 ff ff           CALL 0x0049f570
004ad346  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004ad34b  53                       PUSH EBX
004ad34c  56                       PUSH ESI
004ad34d  6a 01                    PUSH 0x1
004ad34f  33 f6                    XOR ESI,ESI
004ad351  56                       PUSH ESI
004ad352  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad355  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad358  e8 4b 9b ff ff           CALL 0x004a6ea8
004ad35d  83 cb ff                 OR EBX,0xffffffff
004ad360  83 c4 0c                 ADD ESP,0xc
004ad363  3b c3                    CMP EAX,EBX
004ad365  89 85 f8 ef ff ff        MOV dword ptr [EBP + 0xffffeff8],EAX
004ad36b  0f 84 fb 00 00 00        JZ 0x004ad46c
004ad371  6a 02                    PUSH 0x2
004ad373  56                       PUSH ESI
004ad374  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad377  e8 2c 9b ff ff           CALL 0x004a6ea8
004ad37c  83 c4 0c                 ADD ESP,0xc
004ad37f  3b c3                    CMP EAX,EBX
004ad381  0f 84 e5 00 00 00        JZ 0x004ad46c
004ad387  57                       PUSH EDI
004ad388  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004ad38b  2b f8                    SUB EDI,EAX
004ad38d  85 ff                    TEST EDI,EDI
004ad38f  7e 7b                    JLE 0x004ad40c
004ad391  bb 00 10 00 00           MOV EBX,0x1000
004ad396  53                       PUSH EBX
004ad397  8d 85 fc ef ff ff        LEA EAX,[EBP + 0xffffeffc]
004ad39d  56                       PUSH ESI
004ad39e  50                       PUSH EAX
004ad39f  e8 ec cd ff ff           CALL 0x004aa190
004ad3a4  68 00 80 00 00           PUSH 0x8000
004ad3a9  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad3ac  e8 85 24 00 00           CALL 0x004af836
004ad3b1  83 c4 14                 ADD ESP,0x14
004ad3b4  89 85 f4 ef ff ff        MOV dword ptr [EBP + 0xffffeff4],EAX
004ad3ba  3b fb                    CMP EDI,EBX
004ad3bc  8b c3                    MOV EAX,EBX
004ad3be  7d 02                    JGE 0x004ad3c2
004ad3c0  8b c7                    MOV EAX,EDI
004ad3c2  50                       PUSH EAX
004ad3c3  8d 85 fc ef ff ff        LEA EAX,[EBP + 0xffffeffc]
004ad3c9  50                       PUSH EAX
004ad3ca  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad3cd  e8 15 62 ff ff           CALL 0x004a35e7
004ad3d2  83 c4 0c                 ADD ESP,0xc
004ad3d5  83 f8 ff                 CMP EAX,-0x1
004ad3d8  74 08                    JZ 0x004ad3e2
004ad3da  2b f8                    SUB EDI,EAX
004ad3dc  85 ff                    TEST EDI,EDI
004ad3de  7f da                    JG 0x004ad3ba
004ad3e0  eb 18                    JMP 0x004ad3fa
004ad3e2  e8 bd 8b ff ff           CALL 0x004a5fa4
004ad3e7  83 38 05                 CMP dword ptr [EAX],0x5
004ad3ea  75 0b                    JNZ 0x004ad3f7
004ad3ec  e8 aa 8b ff ff           CALL 0x004a5f9b
004ad3f1  c7 00 0d 00 00 00        MOV dword ptr [EAX],0xd
004ad3f7  83 ce ff                 OR ESI,0xffffffff
004ad3fa  ff b5 f4 ef ff ff        PUSH dword ptr [EBP + 0xffffeff4]
004ad400  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad403  e8 2e 24 00 00           CALL 0x004af836
004ad408  59                       POP ECX
004ad409  59                       POP ECX
004ad40a  eb 48                    JMP 0x004ad454
004ad40c  7d 46                    JGE 0x004ad454
004ad40e  6a 00                    PUSH 0x0
004ad410  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ad413  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad416  e8 8d 9a ff ff           CALL 0x004a6ea8
004ad41b  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad41e  e8 3c ee ff ff           CALL 0x004ac25f
004ad423  83 c4 10                 ADD ESP,0x10
004ad426  50                       PUSH EAX
004ad427  ff 15 74 20 4b 00        CALL dword ptr [0x004b2074]
004ad42d  8b f0                    MOV ESI,EAX
004ad42f  f7 de                    NEG ESI
004ad431  1b f6                    SBB ESI,ESI
004ad433  f7 de                    NEG ESI
004ad435  4e                       DEC ESI
004ad436  3b f3                    CMP ESI,EBX
004ad438  75 1a                    JNZ 0x004ad454
004ad43a  e8 5c 8b ff ff           CALL 0x004a5f9b
004ad43f  c7 00 0d 00 00 00        MOV dword ptr [EAX],0xd
004ad445  e8 5a 8b ff ff           CALL 0x004a5fa4
004ad44a  8b f8                    MOV EDI,EAX
004ad44c  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004ad452  89 07                    MOV dword ptr [EDI],EAX
004ad454  6a 00                    PUSH 0x0
004ad456  ff b5 f8 ef ff ff        PUSH dword ptr [EBP + 0xffffeff8]
004ad45c  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad45f  e8 44 9a ff ff           CALL 0x004a6ea8
004ad464  83 c4 0c                 ADD ESP,0xc
004ad467  8b c6                    MOV EAX,ESI
004ad469  5f                       POP EDI
004ad46a  eb 02                    JMP 0x004ad46e
004ad46c  8b c3                    MOV EAX,EBX
004ad46e  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004ad471  5e                       POP ESI
004ad472  5b                       POP EBX
004ad473  e8 c5 ca ff ff           CALL 0x004a9f3d
004ad478  c9                       LEAVE
004ad479  c3                       RET
