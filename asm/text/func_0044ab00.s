; FUN_0044ab00 @ 0x0044ab00, 106 bytes
0044ab00  56                       PUSH ESI
0044ab01  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0044ab05  85 f6                    TEST ESI,ESI
0044ab07  74 5f                    JZ 0x0044ab68
0044ab09  53                       PUSH EBX
0044ab0a  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0044ab0e  55                       PUSH EBP
0044ab0f  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0044ab13  57                       PUSH EDI
0044ab14  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
0044ab18  eb 06                    JMP 0x0044ab20
0044ab1a  8d 9b 00 00 00 00        ; alignment pad
0044ab20  0f b6 46 08              MOVZX EAX,byte ptr [ESI + 0x8]
0044ab24  3b 44 24 1c              CMP EAX,dword ptr [ESP + 0x1c]
0044ab28  75 34                    JNZ 0x0044ab5e
0044ab2a  0f b6 4e 09              MOVZX ECX,byte ptr [ESI + 0x9]
0044ab2e  3b 4c 24 24              CMP ECX,dword ptr [ESP + 0x24]
0044ab32  75 2a                    JNZ 0x0044ab5e
0044ab34  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0044ab37  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0044ab3b  52                       PUSH EDX
0044ab3c  e8 ef 56 fc ff           CALL 0x00410230
0044ab41  83 c4 04                 ADD ESP,0x4
0044ab44  85 c0                    TEST EAX,EAX
0044ab46  74 16                    JZ 0x0044ab5e
0044ab48  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044ab4c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044ab50  57                       PUSH EDI
0044ab51  53                       PUSH EBX
0044ab52  55                       PUSH EBP
0044ab53  50                       PUSH EAX
0044ab54  56                       PUSH ESI
0044ab55  51                       PUSH ECX
0044ab56  e8 05 ff ff ff           CALL 0x0044aa60
0044ab5b  83 c4 18                 ADD ESP,0x18
0044ab5e  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
0044ab61  85 f6                    TEST ESI,ESI
0044ab63  75 bb                    JNZ 0x0044ab20
0044ab65  5f                       POP EDI
0044ab66  5d                       POP EBP
0044ab67  5b                       POP EBX
0044ab68  5e                       POP ESI
0044ab69  c3                       RET
