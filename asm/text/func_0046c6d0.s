; FUN_0046c6d0 @ 0x0046c6d0, 289 bytes
0046c6d0  83 ec 10                 SUB ESP,0x10
0046c6d3  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0046c6d7  53                       PUSH EBX
0046c6d8  8b 18                    MOV EBX,dword ptr [EAX]
0046c6da  55                       PUSH EBP
0046c6db  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
0046c6de  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0046c6e1  56                       PUSH ESI
0046c6e2  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0046c6e6  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0046c6ea  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0046c6ed  57                       PUSH EDI
0046c6ee  8b f9                    MOV EDI,ECX
0046c6f0  8b 08                    MOV ECX,dword ptr [EAX]
0046c6f2  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0046c6f5  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046c6fd  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0046c701  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0046c705  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0046c709  33 f6                    XOR ESI,ESI
0046c70b  eb 03                    JMP 0x0046c710
0046c70d  8d 49 00                 ; alignment pad
0046c710  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c713  85 c0                    TEST EAX,EAX
0046c715  0f 84 b2 00 00 00        JZ 0x0046c7cd
0046c71b  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c71f  51                       PUSH ECX
0046c720  68 e4 be 4b 00           PUSH 0x4bbee4
0046c725  50                       PUSH EAX
0046c726  e8 e5 4f f9 ff           CALL 0x00401710
0046c72b  83 c4 0c                 ADD ESP,0xc
0046c72e  85 c0                    TEST EAX,EAX
0046c730  0f 85 97 00 00 00        JNZ 0x0046c7cd
0046c736  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046c73a  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c73d  52                       PUSH EDX
0046c73e  50                       PUSH EAX
0046c73f  e8 0c 55 f9 ff           CALL 0x00401c50
0046c744  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c747  55                       PUSH EBP
0046c748  51                       PUSH ECX
0046c749  e8 02 55 f9 ff           CALL 0x00401c50
0046c74e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c751  53                       PUSH EBX
0046c752  52                       PUSH EDX
0046c753  e8 f8 54 f9 ff           CALL 0x00401c50
0046c758  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0046c75c  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c75f  50                       PUSH EAX
0046c760  51                       PUSH ECX
0046c761  e8 ea 54 f9 ff           CALL 0x00401c50
0046c766  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0046c76a  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c76d  52                       PUSH EDX
0046c76e  50                       PUSH EAX
0046c76f  e8 dc 54 f9 ff           CALL 0x00401c50
0046c774  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0046c778  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c77b  51                       PUSH ECX
0046c77c  52                       PUSH EDX
0046c77d  e8 ce 54 f9 ff           CALL 0x00401c50
0046c782  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0046c786  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046c789  50                       PUSH EAX
0046c78a  51                       PUSH ECX
0046c78b  e8 c0 54 f9 ff           CALL 0x00401c50
0046c790  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
0046c794  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c797  52                       PUSH EDX
0046c798  50                       PUSH EAX
0046c799  e8 b2 54 f9 ff           CALL 0x00401c50
0046c79e  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0046c7a2  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c7a5  83 c4 40                 ADD ESP,0x40
0046c7a8  51                       PUSH ECX
0046c7a9  52                       PUSH EDX
0046c7aa  e8 a1 54 f9 ff           CALL 0x00401c50
0046c7af  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0046c7b3  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c7b6  50                       PUSH EAX
0046c7b7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c7bb  51                       PUSH ECX
0046c7bc  52                       PUSH EDX
0046c7bd  e8 ce 54 f9 ff           CALL 0x00401c90
0046c7c2  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0046c7c6  83 c4 14                 ADD ESP,0x14
0046c7c9  85 c0                    TEST EAX,EAX
0046c7cb  74 18                    JZ 0x0046c7e5
0046c7cd  46                       INC ESI
0046c7ce  83 fe 10                 CMP ESI,0x10
0046c7d1  0f 8c 39 ff ff ff        JL 0x0046c710
0046c7d7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c7db  5f                       POP EDI
0046c7dc  5e                       POP ESI
0046c7dd  5d                       POP EBP
0046c7de  5b                       POP EBX
0046c7df  83 c4 10                 ADD ESP,0x10
0046c7e2  c2 18 00                 RET 0x18
0046c7e5  5f                       POP EDI
0046c7e6  5e                       POP ESI
0046c7e7  5d                       POP EBP
0046c7e8  33 c0                    XOR EAX,EAX
0046c7ea  5b                       POP EBX
0046c7eb  83 c4 10                 ADD ESP,0x10
0046c7ee  c2 18 00                 RET 0x18
