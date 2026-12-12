; FUN_0040e580 @ 0x0040e580, 82 bytes
0040e580  85 db                    TEST EBX,EBX
0040e582  74 4d                    JZ 0x0040e5d1
0040e584  8b 03                    MOV EAX,dword ptr [EBX]
0040e586  55                       PUSH EBP
0040e587  33 ed                    XOR EBP,EBP
0040e589  85 c0                    TEST EAX,EAX
0040e58b  56                       PUSH ESI
0040e58c  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
0040e58f  7e 2a                    JLE 0x0040e5bb
0040e591  8b 06                    MOV EAX,dword ptr [ESI]
0040e593  50                       PUSH EAX
0040e594  57                       PUSH EDI
0040e595  e8 36 73 00 00           CALL 0x004158d0
0040e59a  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0040e59d  51                       PUSH ECX
0040e59e  57                       PUSH EDI
0040e59f  e8 8c 9b ff ff           CALL 0x00408130
0040e5a4  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0040e5a7  52                       PUSH EDX
0040e5a8  57                       PUSH EDI
0040e5a9  e8 82 9b ff ff           CALL 0x00408130
0040e5ae  8b 03                    MOV EAX,dword ptr [EBX]
0040e5b0  83 c4 18                 ADD ESP,0x18
0040e5b3  45                       INC EBP
0040e5b4  83 c6 14                 ADD ESI,0x14
0040e5b7  3b e8                    CMP EBP,EAX
0040e5b9  7c d6                    JL 0x0040e591
0040e5bb  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0040e5be  50                       PUSH EAX
0040e5bf  57                       PUSH EDI
0040e5c0  e8 6b 9b ff ff           CALL 0x00408130
0040e5c5  53                       PUSH EBX
0040e5c6  57                       PUSH EDI
0040e5c7  e8 64 9b ff ff           CALL 0x00408130
0040e5cc  83 c4 10                 ADD ESP,0x10
0040e5cf  5e                       POP ESI
0040e5d0  5d                       POP EBP
0040e5d1  c3                       RET
