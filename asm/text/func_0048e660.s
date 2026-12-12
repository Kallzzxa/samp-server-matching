; FUN_0048e660 @ 0x0048e660, 241 bytes
0048e660  51                       PUSH ECX
0048e661  56                       PUSH ESI
0048e662  57                       PUSH EDI
0048e663  8b f8                    MOV EDI,EAX
0048e665  8d b7 98 00 00 00        LEA ESI,[EDI + 0x98]
0048e66b  8b c3                    MOV EAX,EBX
0048e66d  c7 44 24 08 00 10 00 00  MOV dword ptr [ESP + 0x8],0x1000
0048e675  e8 d6 d6 ff ff           CALL 0x0048bd50
0048e67a  85 c0                    TEST EAX,EAX
0048e67c  75 09                    JNZ 0x0048e687
0048e67e  5f                       POP EDI
0048e67f  b8 02 00 00 00           MOV EAX,0x2
0048e684  5e                       POP ESI
0048e685  59                       POP ECX
0048e686  c3                       RET
0048e687  8b 4f 48                 MOV ECX,dword ptr [EDI + 0x48]
0048e68a  8b 47 60                 MOV EAX,dword ptr [EDI + 0x60]
0048e68d  55                       PUSH EBP
0048e68e  8b 6f 4c                 MOV EBP,dword ptr [EDI + 0x4c]
0048e691  03 e9                    ADD EBP,ECX
0048e693  85 c0                    TEST EAX,EAX
0048e695  74 0f                    JZ 0x0048e6a6
0048e697  8b 87 fc ba 03 00        MOV EAX,dword ptr [EDI + 0x3bafc]
0048e69d  85 c0                    TEST EAX,EAX
0048e69f  74 05                    JZ 0x0048e6a6
0048e6a1  39 6f 5c                 CMP dword ptr [EDI + 0x5c],EBP
0048e6a4  74 34                    JZ 0x0048e6da
0048e6a6  53                       PUSH EBX
0048e6a7  57                       PUSH EDI
0048e6a8  e8 63 f9 ff ff           CALL 0x0048e010
0048e6ad  8b cd                    MOV ECX,EBP
0048e6af  be 00 03 00 00           MOV ESI,0x300
0048e6b4  d3 e6                    SHL ESI,CL
0048e6b6  d1 e6                    SHL ESI,0x1
0048e6b8  56                       PUSH ESI
0048e6b9  53                       PUSH EBX
0048e6ba  ff 13                    CALL dword ptr [EBX]
0048e6bc  56                       PUSH ESI
0048e6bd  53                       PUSH EBX
0048e6be  89 47 60                 MOV dword ptr [EDI + 0x60],EAX
0048e6c1  ff 13                    CALL dword ptr [EBX]
0048e6c3  8b 4f 60                 MOV ECX,dword ptr [EDI + 0x60]
0048e6c6  83 c4 18                 ADD ESP,0x18
0048e6c9  85 c9                    TEST ECX,ECX
0048e6cb  89 87 fc ba 03 00        MOV dword ptr [EDI + 0x3bafc],EAX
0048e6d1  74 6a                    JZ 0x0048e73d
0048e6d3  85 c0                    TEST EAX,EAX
0048e6d5  74 66                    JZ 0x0048e73d
0048e6d7  89 6f 5c                 MOV dword ptr [EDI + 0x5c],EBP
0048e6da  8b 87 8c 00 00 00        MOV EAX,dword ptr [EDI + 0x8c]
0048e6e0  3d 00 00 00 01           CMP EAX,0x1000000
0048e6e5  0f 97 c1                 SETA CL
0048e6e8  88 8f ee 00 00 00        MOV byte ptr [EDI + 0xee],CL
0048e6ee  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048e6f2  8d 90 00 10 00 00        LEA EDX,[EAX + 0x1000]
0048e6f8  3b d1                    CMP EDX,ECX
0048e6fa  73 04                    JNC 0x0048e700
0048e6fc  2b c8                    SUB ECX,EAX
0048e6fe  eb 04                    JMP 0x0048e704
0048e700  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0048e704  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0048e708  52                       PUSH EDX
0048e709  8b 57 2c                 MOV EDX,dword ptr [EDI + 0x2c]
0048e70c  68 11 01 00 00           PUSH 0x111
0048e711  52                       PUSH EDX
0048e712  51                       PUSH ECX
0048e713  50                       PUSH EAX
0048e714  8d b7 d0 00 00 00        LEA ESI,[EDI + 0xd0]
0048e71a  56                       PUSH ESI
0048e71b  e8 b0 c3 ff ff           CALL 0x0048aad0
0048e720  83 c4 18                 ADD ESP,0x18
0048e723  85 c0                    TEST EAX,EAX
0048e725  74 20                    JZ 0x0048e747
0048e727  89 37                    MOV dword ptr [EDI],ESI
0048e729  83 c7 04                 ADD EDI,0x4
0048e72c  57                       PUSH EDI
0048e72d  56                       PUSH ESI
0048e72e  e8 ad d2 ff ff           CALL 0x0048b9e0
0048e733  83 c4 08                 ADD ESP,0x8
0048e736  5d                       POP EBP
0048e737  5f                       POP EDI
0048e738  33 c0                    XOR EAX,EAX
0048e73a  5e                       POP ESI
0048e73b  59                       POP ECX
0048e73c  c3                       RET
0048e73d  53                       PUSH EBX
0048e73e  57                       PUSH EDI
0048e73f  e8 cc f8 ff ff           CALL 0x0048e010
0048e744  83 c4 08                 ADD ESP,0x8
0048e747  5d                       POP EBP
0048e748  5f                       POP EDI
0048e749  b8 02 00 00 00           MOV EAX,0x2
0048e74e  5e                       POP ESI
0048e74f  59                       POP ECX
0048e750  c3                       RET
