; FUN_00438460 @ 0x00438460, 259 bytes
00438460  83 ec 14                 SUB ESP,0x14
00438463  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00438467  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0043846b  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0043846e  53                       PUSH EBX
0043846f  55                       PUSH EBP
00438470  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
00438473  56                       PUSH ESI
00438474  8d 75 01                 LEA ESI,[EBP + 0x1]
00438477  57                       PUSH EDI
00438478  8b 79 0c                 MOV EDI,dword ptr [ECX + 0xc]
0043847b  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0043847f  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00438483  e8 d8 67 fd ff           CALL 0x0040ec60
00438488  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043848c  8b d8                    MOV EBX,EAX
0043848e  8d 04 2b                 LEA EAX,[EBX + EBP*0x1]
00438491  57                       PUSH EDI
00438492  ba 3d 00 00 00           MOV EDX,0x3d
00438497  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
0043849b  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043849f  e8 cc c9 fd ff           CALL 0x00414e70
004384a4  83 c4 04                 ADD ESP,0x4
004384a7  85 ed                    TEST EBP,EBP
004384a9  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
004384b1  7e 61                    JLE 0x00438514
004384b3  8b f3                    MOV ESI,EBX
004384b5  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004384b9  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004384bc  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004384c0  8b 1c 91                 MOV EBX,dword ptr [ECX + EDX*0x4]
004384c3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004384c7  3b 58 08                 CMP EBX,dword ptr [EAX + 0x8]
004384ca  75 16                    JNZ 0x004384e2
004384cc  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004384d0  57                       PUSH EDI
004384d1  8b c6                    MOV EAX,ESI
004384d3  ba 0f 00 00 00           MOV EDX,0xf
004384d8  e8 93 c9 fd ff           CALL 0x00414e70
004384dd  83 c4 04                 ADD ESP,0x4
004384e0  eb 20                    JMP 0x00438502
004384e2  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004384e6  56                       PUSH ESI
004384e7  53                       PUSH EBX
004384e8  51                       PUSH ECX
004384e9  6a 1c                    PUSH 0x1c
004384eb  8b c7                    MOV EAX,EDI
004384ed  e8 de c8 fd ff           CALL 0x00414dd0
004384f2  8b c3                    MOV EAX,EBX
004384f4  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
004384f8  6a ff                    PUSH -0x1
004384fa  e8 61 e4 ff ff           CALL 0x00436960
004384ff  83 c4 14                 ADD ESP,0x14
00438502  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00438506  40                       INC EAX
00438507  46                       INC ESI
00438508  3b c5                    CMP EAX,EBP
0043850a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043850e  7c a5                    JL 0x004384b5
00438510  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00438514  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00438518  85 c0                    TEST EAX,EAX
0043851a  74 2e                    JZ 0x0043854a
0043851c  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00438520  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00438524  52                       PUSH EDX
00438525  50                       PUSH EAX
00438526  53                       PUSH EBX
00438527  6a 1e                    PUSH 0x1e
00438529  8b c7                    MOV EAX,EDI
0043852b  e8 a0 c8 fd ff           CALL 0x00414dd0
00438530  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
00438534  57                       PUSH EDI
00438535  e8 b6 e4 fd ff           CALL 0x004169f0
0043853a  8b d0                    MOV EDX,EAX
0043853c  57                       PUSH EDI
0043853d  33 c9                    XOR ECX,ECX
0043853f  83 c8 ff                 OR EAX,0xffffffff
00438542  e8 c9 cb fd ff           CALL 0x00415110
00438547  83 c4 18                 ADD ESP,0x18
0043854a  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0043854e  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00438552  8b cb                    MOV ECX,EBX
00438554  e8 37 67 fd ff           CALL 0x0040ec90
00438559  5f                       POP EDI
0043855a  5e                       POP ESI
0043855b  5d                       POP EBP
0043855c  8b c3                    MOV EAX,EBX
0043855e  5b                       POP EBX
0043855f  83 c4 14                 ADD ESP,0x14
00438562  c3                       RET
