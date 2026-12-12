; __ValidateEH3RN @ 0x004ac579, 553 bytes
004ac579  55                       PUSH EBP
004ac57a  8b ec                    MOV EBP,ESP
004ac57c  83 ec 20                 SUB ESP,0x20
004ac57f  53                       PUSH EBX
004ac580  56                       PUSH ESI
004ac581  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004ac584  8b 5e 08                 MOV EBX,dword ptr [ESI + 0x8]
004ac587  f6 c3 03                 TEST BL,0x3
004ac58a  75 1b                    JNZ 0x004ac5a7
004ac58c  64 a1 18 00 00 00        MOV EAX,FS:[0x18]
004ac592  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004ac595  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ac598  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004ac59b  3b d9                    CMP EBX,ECX
004ac59d  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004ac5a0  72 0c                    JC 0x004ac5ae
004ac5a2  3b 58 04                 CMP EBX,dword ptr [EAX + 0x4]
004ac5a5  73 07                    JNC 0x004ac5ae
004ac5a7  33 c0                    XOR EAX,EAX
004ac5a9  e9 f0 01 00 00           JMP 0x004ac79e
004ac5ae  57                       PUSH EDI
004ac5af  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
004ac5b2  83 ff ff                 CMP EDI,-0x1
004ac5b5  75 08                    JNZ 0x004ac5bf
004ac5b7  33 c0                    XOR EAX,EAX
004ac5b9  40                       INC EAX
004ac5ba  e9 de 01 00 00           JMP 0x004ac79d
004ac5bf  33 d2                    XOR EDX,EDX
004ac5c1  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
004ac5c4  8b c3                    MOV EAX,EBX
004ac5c6  8b 08                    MOV ECX,dword ptr [EAX]
004ac5c8  83 f9 ff                 CMP ECX,-0x1
004ac5cb  74 08                    JZ 0x004ac5d5
004ac5cd  3b ca                    CMP ECX,EDX
004ac5cf  0f 83 45 01 00 00        JNC 0x004ac71a
004ac5d5  83 78 04 00              CMP dword ptr [EAX + 0x4],0x0
004ac5d9  74 03                    JZ 0x004ac5de
004ac5db  ff 45 08                 INC dword ptr [EBP + 0x8]
004ac5de  42                       INC EDX
004ac5df  83 c0 0c                 ADD EAX,0xc
004ac5e2  3b d7                    CMP EDX,EDI
004ac5e4  76 e0                    JBE 0x004ac5c6
004ac5e6  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004ac5ea  74 14                    JZ 0x004ac600
004ac5ec  8b 46 f8                 MOV EAX,dword ptr [ESI + -0x8]
004ac5ef  3b 45 fc                 CMP EAX,dword ptr [EBP + -0x4]
004ac5f2  0f 82 22 01 00 00        JC 0x004ac71a
004ac5f8  3b c6                    CMP EAX,ESI
004ac5fa  0f 83 1a 01 00 00        JNC 0x004ac71a
004ac600  a1 c0 c5 51 00           MOV EAX,[0x0051c5c0]
004ac605  8b fb                    MOV EDI,EBX
004ac607  81 e7 00 f0 ff ff        AND EDI,0xfffff000
004ac60d  33 f6                    XOR ESI,ESI
004ac60f  85 c0                    TEST EAX,EAX
004ac611  7e 12                    JLE 0x004ac625
004ac613  39 3c b5 c8 c5 51 00     CMP dword ptr [ESI*0x4 + 0x51c5c8],EDI
004ac61a  0f 84 fe 00 00 00        JZ 0x004ac71e
004ac620  46                       INC ESI
004ac621  3b f0                    CMP ESI,EAX
004ac623  7c ee                    JL 0x004ac613
004ac625  6a 1c                    PUSH 0x1c
004ac627  8d 45 e0                 LEA EAX,[EBP + -0x20]
004ac62a  50                       PUSH EAX
004ac62b  53                       PUSH EBX
004ac62c  ff 15 98 21 4b 00        CALL dword ptr [0x004b2198]
004ac632  85 c0                    TEST EAX,EAX
004ac634  0f 84 60 01 00 00        JZ 0x004ac79a
004ac63a  81 7d f8 00 00 00 01     CMP dword ptr [EBP + -0x8],0x1000000
004ac641  0f 85 53 01 00 00        JNZ 0x004ac79a
004ac647  f6 45 f4 cc              TEST byte ptr [EBP + -0xc],0xcc
004ac64b  74 56                    JZ 0x004ac6a3
004ac64d  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
004ac650  66 81 39 4d 5a           CMP word ptr [ECX],0x5a4d
004ac655  0f 85 3f 01 00 00        JNZ 0x004ac79a
004ac65b  8b 41 3c                 MOV EAX,dword ptr [ECX + 0x3c]
004ac65e  03 c1                    ADD EAX,ECX
004ac660  81 38 50 45 00 00        CMP dword ptr [EAX],0x4550
004ac666  0f 85 2e 01 00 00        JNZ 0x004ac79a
004ac66c  66 81 78 18 0b 01        CMP word ptr [EAX + 0x18],0x10b
004ac672  0f 85 22 01 00 00        JNZ 0x004ac79a
004ac678  2b d9                    SUB EBX,ECX
004ac67a  66 83 78 06 00           CMP word ptr [EAX + 0x6],0x0
004ac67f  0f b7 48 14              MOVZX ECX,word ptr [EAX + 0x14]
004ac683  8d 4c 01 18              LEA ECX,[ECX + EAX*0x1 + 0x18]
004ac687  0f 86 0d 01 00 00        JBE 0x004ac79a
004ac68d  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004ac690  3b d8                    CMP EBX,EAX
004ac692  72 0f                    JC 0x004ac6a3
004ac694  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
004ac697  03 d0                    ADD EDX,EAX
004ac699  3b da                    CMP EBX,EDX
004ac69b  73 06                    JNC 0x004ac6a3
004ac69d  f6 41 27 80              TEST byte ptr [ECX + 0x27],0x80
004ac6a1  75 77                    JNZ 0x004ac71a
004ac6a3  6a 01                    PUSH 0x1
004ac6a5  68 08 c6 51 00           PUSH 0x51c608
004ac6aa  ff 15 7c 21 4b 00        CALL dword ptr [0x004b217c]
004ac6b0  85 c0                    TEST EAX,EAX
004ac6b2  0f 85 ff fe ff ff        JNZ 0x004ac5b7
004ac6b8  8b 0d c0 c5 51 00        MOV ECX,dword ptr [0x0051c5c0]
004ac6be  85 c9                    TEST ECX,ECX
004ac6c0  8b d1                    MOV EDX,ECX
004ac6c2  7e 13                    JLE 0x004ac6d7
004ac6c4  8d 04 8d c4 c5 51 00     LEA EAX,[ECX*0x4 + 0x51c5c4]
004ac6cb  39 38                    CMP dword ptr [EAX],EDI
004ac6cd  74 08                    JZ 0x004ac6d7
004ac6cf  4a                       DEC EDX
004ac6d0  83 e8 04                 SUB EAX,0x4
004ac6d3  85 d2                    TEST EDX,EDX
004ac6d5  7f f4                    JG 0x004ac6cb
004ac6d7  85 d2                    TEST EDX,EDX
004ac6d9  75 2d                    JNZ 0x004ac708
004ac6db  6a 0f                    PUSH 0xf
004ac6dd  5b                       POP EBX
004ac6de  3b cb                    CMP ECX,EBX
004ac6e0  7f 02                    JG 0x004ac6e4
004ac6e2  8b d9                    MOV EBX,ECX
004ac6e4  33 d2                    XOR EDX,EDX
004ac6e6  85 db                    TEST EBX,EBX
004ac6e8  7c 12                    JL 0x004ac6fc
004ac6ea  8d 04 95 c8 c5 51 00     LEA EAX,[EDX*0x4 + 0x51c5c8]
004ac6f1  8b 30                    MOV ESI,dword ptr [EAX]
004ac6f3  42                       INC EDX
004ac6f4  3b d3                    CMP EDX,EBX
004ac6f6  89 38                    MOV dword ptr [EAX],EDI
004ac6f8  8b fe                    MOV EDI,ESI
004ac6fa  7e ee                    JLE 0x004ac6ea
004ac6fc  83 f9 10                 CMP ECX,0x10
004ac6ff  7d 07                    JGE 0x004ac708
004ac701  41                       INC ECX
004ac702  89 0d c0 c5 51 00        MOV dword ptr [0x0051c5c0],ECX
004ac708  6a 00                    PUSH 0x0
004ac70a  68 08 c6 51 00           PUSH 0x51c608
004ac70f  ff 15 7c 21 4b 00        CALL dword ptr [0x004b217c]
004ac715  e9 9d fe ff ff           JMP 0x004ac5b7
004ac71a  33 c0                    XOR EAX,EAX
004ac71c  eb 7f                    JMP 0x004ac79d
004ac71e  85 f6                    TEST ESI,ESI
004ac720  0f 8e 91 fe ff ff        JLE 0x004ac5b7
004ac726  8b 1d 7c 21 4b 00        MOV EBX,dword ptr [0x004b217c]
004ac72c  6a 01                    PUSH 0x1
004ac72e  68 08 c6 51 00           PUSH 0x51c608
004ac733  ff d3                    CALL EBX
004ac735  85 c0                    TEST EAX,EAX
004ac737  0f 85 7a fe ff ff        JNZ 0x004ac5b7
004ac73d  39 3c b5 c8 c5 51 00     CMP dword ptr [ESI*0x4 + 0x51c5c8],EDI
004ac744  74 2e                    JZ 0x004ac774
004ac746  a1 c0 c5 51 00           MOV EAX,[0x0051c5c0]
004ac74b  8d 70 ff                 LEA ESI,[EAX + -0x1]
004ac74e  85 f6                    TEST ESI,ESI
004ac750  7c 10                    JL 0x004ac762
004ac752  39 3c b5 c8 c5 51 00     CMP dword ptr [ESI*0x4 + 0x51c5c8],EDI
004ac759  74 03                    JZ 0x004ac75e
004ac75b  4e                       DEC ESI
004ac75c  79 f4                    JNS 0x004ac752
004ac75e  85 f6                    TEST ESI,ESI
004ac760  7d 10                    JGE 0x004ac772
004ac762  83 f8 10                 CMP EAX,0x10
004ac765  7d 06                    JGE 0x004ac76d
004ac767  40                       INC EAX
004ac768  a3 c0 c5 51 00           MOV [0x0051c5c0],EAX
004ac76d  8d 70 ff                 LEA ESI,[EAX + -0x1]
004ac770  eb 02                    JMP 0x004ac774
004ac772  74 18                    JZ 0x004ac78c
004ac774  33 c9                    XOR ECX,ECX
004ac776  85 f6                    TEST ESI,ESI
004ac778  7c 12                    JL 0x004ac78c
004ac77a  8d 04 8d c8 c5 51 00     LEA EAX,[ECX*0x4 + 0x51c5c8]
004ac781  8b 10                    MOV EDX,dword ptr [EAX]
004ac783  41                       INC ECX
004ac784  3b ce                    CMP ECX,ESI
004ac786  89 38                    MOV dword ptr [EAX],EDI
004ac788  8b fa                    MOV EDI,EDX
004ac78a  7e ee                    JLE 0x004ac77a
004ac78c  6a 00                    PUSH 0x0
004ac78e  68 08 c6 51 00           PUSH 0x51c608
004ac793  ff d3                    CALL EBX
004ac795  e9 1d fe ff ff           JMP 0x004ac5b7
004ac79a  83 c8 ff                 OR EAX,0xffffffff
004ac79d  5f                       POP EDI
004ac79e  5e                       POP ESI
004ac79f  5b                       POP EBX
004ac7a0  c9                       LEAVE
004ac7a1  c3                       RET
