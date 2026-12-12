; FUN_004701c0 @ 0x004701c0, 396 bytes
004701c0  83 ec 0c                 SUB ESP,0xc
004701c3  53                       PUSH EBX
004701c4  56                       PUSH ESI
004701c5  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004701c9  8b 06                    MOV EAX,dword ptr [ESI]
004701cb  99                       CDQ
004701cc  83 e2 03                 AND EDX,0x3
004701cf  03 c2                    ADD EAX,EDX
004701d1  8b d8                    MOV EBX,EAX
004701d3  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
004701d6  c1 fb 02                 SAR EBX,0x2
004701d9  83 f8 ff                 CMP EAX,-0x1
004701dc  57                       PUSH EDI
004701dd  74 06                    JZ 0x004701e5
004701df  69 c0 e8 03 00 00        IMUL EAX,EAX,0x3e8
004701e5  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004701e8  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004701eb  50                       PUSH EAX
004701ec  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004701ef  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004701f3  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
004701f9  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004701fd  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00470200  50                       PUSH EAX
00470201  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00470204  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00470208  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
0047020b  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0047020e  52                       PUSH EDX
0047020f  50                       PUSH EAX
00470210  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00470213  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00470217  52                       PUSH EDX
00470218  50                       PUSH EAX
00470219  e8 12 73 ff ff           CALL 0x00467530
0047021e  8b f8                    MOV EDI,EAX
00470220  66 85 ff                 TEST DI,DI
00470223  74 29                    JZ 0x0047024e
00470225  66 81 ff ff ff           CMP DI,0xffff
0047022a  74 22                    JZ 0x0047024e
0047022c  83 fb 09                 CMP EBX,0x9
0047022f  7c 1d                    JL 0x0047024e
00470231  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00470234  85 c0                    TEST EAX,EAX
00470236  74 16                    JZ 0x0047024e
00470238  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047023e  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00470241  57                       PUSH EDI
00470242  e8 29 72 ff ff           CALL 0x00467470
00470247  8b c8                    MOV ECX,EAX
00470249  e8 12 98 01 00           CALL 0x00489a60
0047024e  81 7e 04 1a 02 00 00     CMP dword ptr [ESI + 0x4],0x21a
00470255  75 71                    JNZ 0x004702c8
00470257  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
0047025a  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0047025d  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00470260  6a ff                    PUSH -0x1
00470262  52                       PUSH EDX
00470263  50                       PUSH EAX
00470264  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00470269  51                       PUSH ECX
0047026a  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0047026d  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00470271  52                       PUSH EDX
00470272  68 3a 02 00 00           PUSH 0x23a
00470277  e8 b4 72 ff ff           CALL 0x00467530
0047027c  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
0047027f  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00470282  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00470285  6a ff                    PUSH -0x1
00470287  51                       PUSH ECX
00470288  52                       PUSH EDX
00470289  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0047028f  50                       PUSH EAX
00470290  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00470294  51                       PUSH ECX
00470295  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00470298  68 3a 02 00 00           PUSH 0x23a
0047029d  e8 8e 72 ff ff           CALL 0x00467530
004702a2  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004702a5  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004702a8  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
004702ab  6a ff                    PUSH -0x1
004702ad  50                       PUSH EAX
004702ae  51                       PUSH ECX
004702af  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004702b5  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
004702b8  52                       PUSH EDX
004702b9  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
004702bd  50                       PUSH EAX
004702be  68 3a 02 00 00           PUSH 0x23a
004702c3  e8 68 72 ff ff           CALL 0x00467530
004702c8  81 7e 04 19 02 00 00     CMP dword ptr [ESI + 0x4],0x219
004702cf  75 71                    JNZ 0x00470342
004702d1  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
004702d4  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004702d7  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004702da  6a ff                    PUSH -0x1
004702dc  52                       PUSH EDX
004702dd  50                       PUSH EAX
004702de  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004702e3  51                       PUSH ECX
004702e4  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004702e7  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004702eb  52                       PUSH EDX
004702ec  68 39 02 00 00           PUSH 0x239
004702f1  e8 3a 72 ff ff           CALL 0x00467530
004702f6  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
004702f9  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004702fc  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004702ff  6a ff                    PUSH -0x1
00470301  51                       PUSH ECX
00470302  52                       PUSH EDX
00470303  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00470309  50                       PUSH EAX
0047030a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0047030e  51                       PUSH ECX
0047030f  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00470312  68 39 02 00 00           PUSH 0x239
00470317  e8 14 72 ff ff           CALL 0x00467530
0047031c  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0047031f  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00470322  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
00470325  6a ff                    PUSH -0x1
00470327  50                       PUSH EAX
00470328  51                       PUSH ECX
00470329  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047032f  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00470332  52                       PUSH EDX
00470333  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00470337  50                       PUSH EAX
00470338  68 39 02 00 00           PUSH 0x239
0047033d  e8 ee 71 ff ff           CALL 0x00467530
00470342  0f b7 c7                 MOVZX EAX,DI
00470345  5f                       POP EDI
00470346  5e                       POP ESI
00470347  5b                       POP EBX
00470348  83 c4 0c                 ADD ESP,0xc
0047034b  c3                       RET
