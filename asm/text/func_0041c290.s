; FUN_0041c290 @ 0x0041c290, 644 bytes
0041c290  83 ec 28                 SUB ESP,0x28
0041c293  53                       PUSH EBX
0041c294  55                       PUSH EBP
0041c295  8b 6c 24 3c              MOV EBP,dword ptr [ESP + 0x3c]
0041c299  56                       PUSH ESI
0041c29a  57                       PUSH EDI
0041c29b  8b c5                    MOV EAX,EBP
0041c29d  e8 ee 8b ff ff           CALL 0x00414e90
0041c2a2  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0041c2a6  8b c5                    MOV EAX,EBP
0041c2a8  e8 e3 8b ff ff           CALL 0x00414e90
0041c2ad  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
0041c2b1  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0041c2b4  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
0041c2b8  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0041c2bc  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0041c2c0  0f b6 10                 MOVZX EDX,byte ptr [EAX]
0041c2c3  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0041c2c6  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
0041c2ca  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0041c2cd  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041c2d1  8b c3                    MOV EAX,EBX
0041c2d3  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
0041c2db  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0041c2df  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0041c2e3  e8 18 29 ff ff           CALL 0x0040ec00
0041c2e8  83 fa 05                 CMP EDX,0x5
0041c2eb  8b f8                    MOV EDI,EAX
0041c2ed  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0041c2f1  74 12                    JZ 0x0041c305
0041c2f3  83 fa 0a                 CMP EDX,0xa
0041c2f6  74 0d                    JZ 0x0041c305
0041c2f8  8b c3                    MOV EAX,EBX
0041c2fa  e8 01 29 ff ff           CALL 0x0040ec00
0041c2ff  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041c303  eb 28                    JMP 0x0041c32d
0041c305  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
0041c308  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0041c30c  51                       PUSH ECX
0041c30d  57                       PUSH EDI
0041c30e  50                       PUSH EAX
0041c30f  8d 50 01                 LEA EDX,[EAX + 0x1]
0041c312  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0041c316  6a 2a                    PUSH 0x2a
0041c318  8b c5                    MOV EAX,EBP
0041c31a  89 53 44                 MOV dword ptr [EBX + 0x44],EDX
0041c31d  e8 ae 8a ff ff           CALL 0x00414dd0
0041c322  83 c4 10                 ADD ESP,0x10
0041c325  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0041c32d  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0041c331  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041c335  55                       PUSH EBP
0041c336  ba 40 00 00 00           MOV EDX,0x40
0041c33b  e8 30 8b ff ff           CALL 0x00414e70
0041c340  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0041c344  40                       INC EAX
0041c345  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0041c349  8b c6                    MOV EAX,ESI
0041c34b  8b f5                    MOV ESI,EBP
0041c34d  e8 2e a8 ff ff           CALL 0x00416b80
0041c352  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0041c356  8b 02                    MOV EAX,dword ptr [EDX]
0041c358  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041c35c  57                       PUSH EDI
0041c35d  40                       INC EAX
0041c35e  50                       PUSH EAX
0041c35f  51                       PUSH ECX
0041c360  6a 1c                    PUSH 0x1c
0041c362  8b c5                    MOV EAX,EBP
0041c364  e8 67 8a ff ff           CALL 0x00414dd0
0041c369  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0041c36d  83 c0 fa                 ADD EAX,-0x6
0041c370  83 c4 14                 ADD ESP,0x14
0041c373  83 f8 03                 CMP EAX,0x3
0041c376  0f 87 a0 00 00 00        JA 0x0041c41c
0041c37c  ff 24 85 14 c5 41 00     JMP dword ptr [EAX*0x4 + 0x41c514]
0041c383  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0041c387  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0041c38b  55                       PUSH EBP
0041c38c  8b c3                    MOV EAX,EBX
0041c38e  8b ce                    MOV ECX,ESI
0041c390  ba 36 00 00 00           MOV EDX,0x36
0041c395  e8 d6 8a ff ff           CALL 0x00414e70
0041c39a  53                       PUSH EBX
0041c39b  57                       PUSH EDI
0041c39c  56                       PUSH ESI
0041c39d  6a 37                    PUSH 0x37
0041c39f  8b c5                    MOV EAX,EBP
0041c3a1  e8 2a 8a ff ff           CALL 0x00414dd0
0041c3a6  83 c4 14                 ADD ESP,0x14
0041c3a9  b2 08                    MOV DL,0x8
0041c3ab  8b c5                    MOV EAX,EBP
0041c3ad  e8 ae 12 ff ff           CALL 0x0040d660
0041c3b2  e9 f3 00 00 00           JMP 0x0041c4aa
0041c3b7  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0041c3bb  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041c3bf  83 c2 05                 ADD EDX,0x5
0041c3c2  6a 01                    PUSH 0x1
0041c3c4  52                       PUSH EDX
0041c3c5  8b d7                    MOV EDX,EDI
0041c3c7  6a 1e                    PUSH 0x1e
0041c3c9  b9 01 00 00 00           MOV ECX,0x1
0041c3ce  8b fd                    MOV EDI,EBP
0041c3d0  e8 eb d3 ff ff           CALL 0x004197c0
0041c3d5  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0041c3d9  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0041c3dd  b9 01 00 00 00           MOV ECX,0x1
0041c3e2  e8 49 27 ff ff           CALL 0x0040eb30
0041c3e7  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041c3eb  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041c3ef  55                       PUSH EBP
0041c3f0  ba 46 00 00 00           MOV EDX,0x46
0041c3f5  e8 76 8a ff ff           CALL 0x00414e70
0041c3fa  83 c4 10                 ADD ESP,0x10
0041c3fd  e9 a8 00 00 00           JMP 0x0041c4aa
0041c402  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041c406  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041c40a  8b 5c 24 3c              MOV EBX,dword ptr [ESP + 0x3c]
0041c40e  6a 01                    PUSH 0x1
0041c410  e8 1b 98 ff ff           CALL 0x00415c30
0041c415  8b fe                    MOV EDI,ESI
0041c417  e9 8b 00 00 00           JMP 0x0041c4a7
0041c41c  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0041c420  33 f6                    XOR ESI,ESI
0041c422  85 c0                    TEST EAX,EAX
0041c424  7e 3e                    JLE 0x0041c464
0041c426  eb 08                    JMP 0x0041c430
0041c428  8d a4 24 00 00 00 00 90  ; alignment pad
0041c430  8b 5c 24 4c              MOV EBX,dword ptr [ESP + 0x4c]
0041c434  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0041c437  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041c43b  03 c6                    ADD EAX,ESI
0041c43d  50                       PUSH EAX
0041c43e  56                       PUSH ESI
0041c43f  51                       PUSH ECX
0041c440  6a 1c                    PUSH 0x1c
0041c442  8b c5                    MOV EAX,EBP
0041c444  e8 87 89 ff ff           CALL 0x00414dd0
0041c449  83 c4 10                 ADD ESP,0x10
0041c44c  85 f6                    TEST ESI,ESI
0041c44e  75 09                    JNZ 0x0041c459
0041c450  b2 20                    MOV DL,0x20
0041c452  8b c5                    MOV EAX,EBP
0041c454  e8 07 12 ff ff           CALL 0x0040d660
0041c459  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0041c45d  46                       INC ESI
0041c45e  3b f0                    CMP ESI,EAX
0041c460  7c ce                    JL 0x0041c430
0041c462  eb 04                    JMP 0x0041c468
0041c464  8b 5c 24 4c              MOV EBX,dword ptr [ESP + 0x4c]
0041c468  83 7c 24 20 05           CMP dword ptr [ESP + 0x20],0x5
0041c46d  55                       PUSH EBP
0041c46e  75 2a                    JNZ 0x0041c49a
0041c470  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0041c474  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0041c477  ba 10 00 00 00           MOV EDX,0x10
0041c47c  e8 ef 89 ff ff           CALL 0x00414e70
0041c481  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0041c485  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
0041c488  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0041c48c  83 c4 04                 ADD ESP,0x4
0041c48f  e8 9c 26 ff ff           CALL 0x0040eb30
0041c494  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0041c498  eb 10                    JMP 0x0041c4aa
0041c49a  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041c49d  b9 04 00 00 00           MOV ECX,0x4
0041c4a2  e8 a9 89 ff ff           CALL 0x00414e50
0041c4a7  83 c4 04                 ADD ESP,0x4
0041c4aa  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0041c4ae  8b f7                    MOV ESI,EDI
0041c4b0  e8 6b 27 ff ff           CALL 0x0040ec20
0041c4b5  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0041c4b9  e8 62 27 ff ff           CALL 0x0040ec20
0041c4be  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041c4c2  8b cd                    MOV ECX,EBP
0041c4c4  e8 17 10 ff ff           CALL 0x0040d4e0
0041c4c9  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0041c4cd  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041c4d1  55                       PUSH EBP
0041c4d2  ba 43 00 00 00           MOV EDX,0x43
0041c4d7  e8 94 89 ff ff           CALL 0x00414e70
0041c4dc  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0041c4e0  83 c4 04                 ADD ESP,0x4
0041c4e3  8b cd                    MOV ECX,EBP
0041c4e5  e8 f6 0f ff ff           CALL 0x0040d4e0
0041c4ea  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041c4ee  83 f8 05                 CMP EAX,0x5
0041c4f1  74 05                    JZ 0x0041c4f8
0041c4f3  83 f8 0a                 CMP EAX,0xa
0041c4f6  75 14                    JNZ 0x0041c50c
0041c4f8  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041c4fc  55                       PUSH EBP
0041c4fd  33 c0                    XOR EAX,EAX
0041c4ff  ba 2b 00 00 00           MOV EDX,0x2b
0041c504  e8 67 89 ff ff           CALL 0x00414e70
0041c509  83 c4 04                 ADD ESP,0x4
0041c50c  5f                       POP EDI
0041c50d  5e                       POP ESI
0041c50e  5d                       POP EBP
0041c50f  5b                       POP EBX
0041c510  83 c4 28                 ADD ESP,0x28
0041c513  c3                       RET
; COMDAT tail: 16 bytes (jump/index table) from original .text
; immediately after the inventory range; verified B19R11 record
; (next function 0x41c530).
0041c514  02 c4 41 00 b7 c3 41 00 83 c3 41 00 83 c3 41 00 
