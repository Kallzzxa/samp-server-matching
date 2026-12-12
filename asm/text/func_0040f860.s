; FUN_0040f860 @ 0x0040f860, 351 bytes
0040f860  8b 08                    MOV ECX,dword ptr [EAX]
0040f862  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0040f865  83 ec 10                 SUB ESP,0x10
0040f868  a9 00 00 00 04           TEST EAX,0x4000000
0040f86d  53                       PUSH EBX
0040f86e  55                       PUSH EBP
0040f86f  56                       PUSH ESI
0040f870  57                       PUSH EDI
0040f871  74 26                    JZ 0x0040f899
0040f873  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0040f877  85 db                    TEST EBX,EBX
0040f879  75 28                    JNZ 0x0040f8a3
0040f87b  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0040f87f  8b c6                    MOV EAX,ESI
0040f881  e8 ba ff ff ff           CALL 0x0040f840
0040f886  85 c0                    TEST EAX,EAX
0040f888  0f 85 24 01 00 00        JNZ 0x0040f9b2
0040f88e  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0040f891  85 c0                    TEST EAX,EAX
0040f893  0f 85 19 01 00 00        JNZ 0x0040f9b2
0040f899  5f                       POP EDI
0040f89a  5e                       POP ESI
0040f89b  5d                       POP EBP
0040f89c  33 c0                    XOR EAX,EAX
0040f89e  5b                       POP EBX
0040f89f  83 c4 10                 ADD ESP,0x10
0040f8a2  c3                       RET
0040f8a3  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0040f8a7  8b 7d 24                 MOV EDI,dword ptr [EBP + 0x24]
0040f8aa  85 ff                    TEST EDI,EDI
0040f8ac  74 3e                    JZ 0x0040f8ec
0040f8ae  8b ff                    MOV EDI,EDI
0040f8b0  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
0040f8b3  33 d2                    XOR EDX,EDX
0040f8b5  85 f6                    TEST ESI,ESI
0040f8b7  7e 2c                    JLE 0x0040f8e5
0040f8b9  8d 4f 24                 LEA ECX,[EDI + 0x24]
0040f8bc  8d 64 24 00              LEA ESP,[ESP]
0040f8c0  8b 01                    MOV EAX,dword ptr [ECX]
0040f8c2  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
0040f8c6  0f 8d e6 00 00 00        JGE 0x0040f9b2
0040f8cc  3b 45 08                 CMP EAX,dword ptr [EBP + 0x8]
0040f8cf  75 0c                    JNZ 0x0040f8dd
0040f8d1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0040f8d5  85 c0                    TEST EAX,EAX
0040f8d7  0f 85 d5 00 00 00        JNZ 0x0040f9b2
0040f8dd  42                       INC EDX
0040f8de  83 c1 08                 ADD ECX,0x8
0040f8e1  3b d6                    CMP EDX,ESI
0040f8e3  7c db                    JL 0x0040f8c0
0040f8e5  8b 7f 04                 MOV EDI,dword ptr [EDI + 0x4]
0040f8e8  85 ff                    TEST EDI,EDI
0040f8ea  75 c4                    JNZ 0x0040f8b0
0040f8ec  8b c5                    MOV EAX,EBP
0040f8ee  e8 4d ff ff ff           CALL 0x0040f840
0040f8f3  85 c0                    TEST EAX,EAX
0040f8f5  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040f8f9  74 9e                    JZ 0x0040f899
0040f8fb  eb 03                    JMP 0x0040f900
0040f8fd  8d 49 00                 ; alignment pad
0040f900  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040f904  8b 41 14                 MOV EAX,dword ptr [ECX + 0x14]
0040f907  85 c0                    TEST EAX,EAX
0040f909  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
0040f911  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0040f915  0f 8e 80 00 00 00        JLE 0x0040f99b
0040f91b  8b 6d 0c                 MOV EBP,dword ptr [EBP + 0xc]
0040f91e  83 c1 28                 ADD ECX,0x28
0040f921  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0040f925  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040f929  8b 1a                    MOV EBX,dword ptr [EDX]
0040f92b  33 f6                    XOR ESI,ESI
0040f92d  85 ed                    TEST EBP,EBP
0040f92f  7e 4a                    JLE 0x0040f97b
0040f931  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0040f935  8b 78 10                 MOV EDI,dword ptr [EAX + 0x10]
0040f938  85 db                    TEST EBX,EBX
0040f93a  74 10                    JZ 0x0040f94c
0040f93c  8b 0f                    MOV ECX,dword ptr [EDI]
0040f93e  8b d3                    MOV EDX,EBX
0040f940  e8 0b 8b ff ff           CALL 0x00408450
0040f945  f7 d8                    NEG EAX
0040f947  1b c0                    SBB EAX,EAX
0040f949  40                       INC EAX
0040f94a  eb 04                    JMP 0x0040f950
0040f94c  0f b6 47 15              MOVZX EAX,byte ptr [EDI + 0x15]
0040f950  85 c0                    TEST EAX,EAX
0040f952  74 1b                    JZ 0x0040f96f
0040f954  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0040f958  83 3c b1 00              CMP dword ptr [ECX + ESI*0x4],0x0
0040f95c  7d 54                    JGE 0x0040f9b2
0040f95e  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040f962  3b 72 08                 CMP ESI,dword ptr [EDX + 0x8]
0040f965  75 08                    JNZ 0x0040f96f
0040f967  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0040f96b  85 c0                    TEST EAX,EAX
0040f96d  75 43                    JNZ 0x0040f9b2
0040f96f  46                       INC ESI
0040f970  83 c7 18                 ADD EDI,0x18
0040f973  3b f5                    CMP ESI,EBP
0040f975  7c c1                    JL 0x0040f938
0040f977  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0040f97b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0040f97f  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0040f983  41                       INC ECX
0040f984  83 c6 08                 ADD ESI,0x8
0040f987  3b c8                    CMP ECX,EAX
0040f989  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0040f98d  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0040f991  7c 92                    JL 0x0040f925
0040f993  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0040f997  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040f99b  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0040f99e  85 c0                    TEST EAX,EAX
0040f9a0  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040f9a4  0f 85 56 ff ff ff        JNZ 0x0040f900
0040f9aa  5f                       POP EDI
0040f9ab  5e                       POP ESI
0040f9ac  5d                       POP EBP
0040f9ad  5b                       POP EBX
0040f9ae  83 c4 10                 ADD ESP,0x10
0040f9b1  c3                       RET
0040f9b2  5f                       POP EDI
0040f9b3  5e                       POP ESI
0040f9b4  5d                       POP EBP
0040f9b5  b8 01 00 00 00           MOV EAX,0x1
0040f9ba  5b                       POP EBX
0040f9bb  83 c4 10                 ADD ESP,0x10
0040f9be  c3                       RET
