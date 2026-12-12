; FUN_00418ff0 @ 0x00418ff0, 430 bytes
00418ff0  83 ec 0c                 SUB ESP,0xc
00418ff3  53                       PUSH EBX
00418ff4  55                       PUSH EBP
00418ff5  56                       PUSH ESI
00418ff6  8b d8                    MOV EBX,EAX
00418ff8  e8 03 22 ff ff           CALL 0x0040b200
00418ffd  8b 4b 78                 MOV ECX,dword ptr [EBX + 0x78]
00419000  8b e8                    MOV EBP,EAX
00419002  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
00419005  33 c0                    XOR EAX,EAX
00419007  8b f2                    MOV ESI,EDX
00419009  03 cd                    ADD ECX,EBP
0041900b  89 53 4c                 MOV dword ptr [EBX + 0x4c],EDX
0041900e  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00419012  13 c6                    ADC EAX,ESI
00419014  3b c2                    CMP EAX,EDX
00419016  7c 10                    JL 0x00419028
00419018  0f 8f 74 01 00 00        JG 0x00419192
0041901e  3b 4c 24 20              CMP ECX,dword ptr [ESP + 0x20]
00419022  0f 87 6a 01 00 00        JA 0x00419192
00419028  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041902c  85 c0                    TEST EAX,EAX
0041902e  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00419032  75 0a                    JNZ 0x0041903e
00419034  3b 6b 50                 CMP EBP,dword ptr [EBX + 0x50]
00419037  75 05                    JNZ 0x0041903e
00419039  3b 73 54                 CMP ESI,dword ptr [EBX + 0x54]
0041903c  74 3a                    JZ 0x00419078
0041903e  56                       PUSH ESI
0041903f  55                       PUSH EBP
00419040  8d 44 24 18              LEA EAX,[ESP + 0x18]
00419044  6a 08                    PUSH 0x8
00419046  50                       PUSH EAX
00419047  8b 43 3c                 MOV EAX,dword ptr [EBX + 0x3c]
0041904a  e8 81 ea fe ff           CALL 0x00407ad0
0041904f  83 c4 10                 ADD ESP,0x10
00419052  85 c0                    TEST EAX,EAX
00419054  0f 85 31 01 00 00        JNZ 0x0041918b
0041905a  57                       PUSH EDI
0041905b  b9 02 00 00 00           MOV ECX,0x2
00419060  bf cc 2f 4b 00           MOV EDI,0x4b2fcc
00419065  8d 74 24 14              LEA ESI,[ESP + 0x14]
00419069  33 d2                    XOR EDX,EDX
0041906b  f3 a7                    CMPSD.REPE ES:EDI,ESI
0041906d  5f                       POP EDI
0041906e  0f 85 1e 01 00 00        JNZ 0x00419192
00419074  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00419078  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041907c  50                       PUSH EAX
0041907d  8b 43 3c                 MOV EAX,dword ptr [EBX + 0x3c]
00419080  8b cd                    MOV ECX,EBP
00419082  83 c1 08                 ADD ECX,0x8
00419085  8b d6                    MOV EDX,ESI
00419087  83 d2 00                 ADC EDX,0x0
0041908a  52                       PUSH EDX
0041908b  51                       PUSH ECX
0041908c  50                       PUSH EAX
0041908d  e8 ce 1f ff ff           CALL 0x0040b060
00419092  83 c4 10                 ADD ESP,0x10
00419095  85 c0                    TEST EAX,EAX
00419097  0f 85 ee 00 00 00        JNZ 0x0041918b
0041909d  8b d5                    MOV EDX,EBP
0041909f  83 c2 0c                 ADD EDX,0xc
004190a2  8d 4b 2c                 LEA ECX,[EBX + 0x2c]
004190a5  51                       PUSH ECX
004190a6  8b 4b 3c                 MOV ECX,dword ptr [EBX + 0x3c]
004190a9  8b c6                    MOV EAX,ESI
004190ab  83 d0 00                 ADC EAX,0x0
004190ae  50                       PUSH EAX
004190af  52                       PUSH EDX
004190b0  51                       PUSH ECX
004190b1  e8 aa 1f ff ff           CALL 0x0040b060
004190b6  83 c4 10                 ADD ESP,0x10
004190b9  85 c0                    TEST EAX,EAX
004190bb  0f 85 ca 00 00 00        JNZ 0x0041918b
004190c1  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004190c5  52                       PUSH EDX
004190c6  8b 53 3c                 MOV EDX,dword ptr [EBX + 0x3c]
004190c9  8b c5                    MOV EAX,EBP
004190cb  83 c0 10                 ADD EAX,0x10
004190ce  8b ce                    MOV ECX,ESI
004190d0  83 d1 00                 ADC ECX,0x0
004190d3  51                       PUSH ECX
004190d4  50                       PUSH EAX
004190d5  52                       PUSH EDX
004190d6  e8 85 1f ff ff           CALL 0x0040b060
004190db  83 c4 10                 ADD ESP,0x10
004190de  85 c0                    TEST EAX,EAX
004190e0  0f 85 a5 00 00 00        JNZ 0x0041918b
004190e6  8b 4b 48                 MOV ECX,dword ptr [EBX + 0x48]
004190e9  0b 4b 4c                 OR ECX,dword ptr [EBX + 0x4c]
004190ec  0f 85 85 00 00 00        JNZ 0x00419177
004190f2  8b c5                    MOV EAX,EBP
004190f4  83 c0 14                 ADD EAX,0x14
004190f7  8d 54 24 0c              LEA EDX,[ESP + 0xc]
004190fb  52                       PUSH EDX
004190fc  8b 53 3c                 MOV EDX,dword ptr [EBX + 0x3c]
004190ff  8b ce                    MOV ECX,ESI
00419101  83 d1 00                 ADC ECX,0x0
00419104  51                       PUSH ECX
00419105  50                       PUSH EAX
00419106  52                       PUSH EDX
00419107  e8 54 1f ff ff           CALL 0x0040b060
0041910c  83 c4 10                 ADD ESP,0x10
0041910f  85 c0                    TEST EAX,EAX
00419111  75 78                    JNZ 0x0041918b
00419113  8b 4b 3c                 MOV ECX,dword ptr [EBX + 0x3c]
00419116  8d 44 24 20              LEA EAX,[ESP + 0x20]
0041911a  50                       PUSH EAX
0041911b  83 c5 18                 ADD EBP,0x18
0041911e  83 d6 00                 ADC ESI,0x0
00419121  56                       PUSH ESI
00419122  55                       PUSH EBP
00419123  51                       PUSH ECX
00419124  e8 37 1f ff ff           CALL 0x0040b060
00419129  83 c4 10                 ADD ESP,0x10
0041912c  85 c0                    TEST EAX,EAX
0041912e  75 5b                    JNZ 0x0041918b
00419130  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00419134  3d 00 02 00 00           CMP EAX,0x200
00419139  72 57                    JC 0x00419192
0041913b  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0041913f  83 fe 20                 CMP ESI,0x20
00419142  72 4e                    JC 0x00419192
00419144  3d 00 80 00 00           CMP EAX,0x8000
00419149  77 47                    JA 0x00419192
0041914b  81 fe 00 00 01 00        CMP ESI,0x10000
00419151  77 3f                    JA 0x00419192
00419153  8d 50 ff                 LEA EDX,[EAX + -0x1]
00419156  85 d0                    TEST EAX,EDX
00419158  75 38                    JNZ 0x00419192
0041915a  8d 4e ff                 LEA ECX,[ESI + -0x1]
0041915d  85 ce                    TEST ESI,ECX
0041915f  75 31                    JNZ 0x00419192
00419161  8d 54 24 20              LEA EDX,[ESP + 0x20]
00419165  6a ff                    PUSH -0x1
00419167  52                       PUSH EDX
00419168  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0041916c  e8 df ad ff ff           CALL 0x00413f50
00419171  83 c4 08                 ADD ESP,0x8
00419174  89 73 78                 MOV dword ptr [EBX + 0x78],ESI
00419177  8b 4b 78                 MOV ECX,dword ptr [EBX + 0x78]
0041917a  8b 53 48                 MOV EDX,dword ptr [EBX + 0x48]
0041917d  03 d1                    ADD EDX,ECX
0041917f  8b 4b 4c                 MOV ECX,dword ptr [EBX + 0x4c]
00419182  83 d1 00                 ADC ECX,0x0
00419185  89 53 48                 MOV dword ptr [EBX + 0x48],EDX
00419188  89 4b 4c                 MOV dword ptr [EBX + 0x4c],ECX
0041918b  5e                       POP ESI
0041918c  5d                       POP EBP
0041918d  5b                       POP EBX
0041918e  83 c4 0c                 ADD ESP,0xc
00419191  c3                       RET
00419192  5e                       POP ESI
00419193  5d                       POP EBP
00419194  b8 65 00 00 00           MOV EAX,0x65
00419199  5b                       POP EBX
0041919a  83 c4 0c                 ADD ESP,0xc
0041919d  c3                       RET
