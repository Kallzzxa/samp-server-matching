; FUN_00425890 @ 0x00425890, 621 bytes
00425890  83 ec 18                 SUB ESP,0x18
00425893  53                       PUSH EBX
00425894  55                       PUSH EBP
00425895  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
00425899  33 db                    XOR EBX,EBX
0042589b  3b eb                    CMP EBP,EBX
0042589d  57                       PUSH EDI
0042589e  8b f8                    MOV EDI,EAX
004258a0  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
004258a4  74 25                    JZ 0x004258cb
004258a6  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004258a9  50                       PUSH EAX
004258aa  e8 b1 db fe ff           CALL 0x00413460
004258af  83 c4 04                 ADD ESP,0x4
004258b2  3b c3                    CMP EAX,EBX
004258b4  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
004258b8  75 0c                    JNZ 0x004258c6
004258ba  5f                       POP EDI
004258bb  5d                       POP EBP
004258bc  b8 07 00 00 00           MOV EAX,0x7
004258c1  5b                       POP EBX
004258c2  83 c4 18                 ADD ESP,0x18
004258c5  c3                       RET
004258c6  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004258c9  eb 03                    JMP 0x004258ce
004258cb  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
004258ce  3b eb                    CMP EBP,EBX
004258d0  8a 4f 0b                 MOV CL,byte ptr [EDI + 0xb]
004258d3  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
004258d6  88 4f 12                 MOV byte ptr [EDI + 0x12],CL
004258d9  75 17                    JNZ 0x004258f2
004258db  8b cf                    MOV ECX,EDI
004258dd  e8 be 5b fe ff           CALL 0x0040b4a0
004258e2  85 c0                    TEST EAX,EAX
004258e4  74 0c                    JZ 0x004258f2
004258e6  e8 c5 da ff ff           CALL 0x004233b0
004258eb  5f                       POP EDI
004258ec  5d                       POP EBP
004258ed  5b                       POP EBX
004258ee  83 c4 18                 ADD ESP,0x18
004258f1  c3                       RET
004258f2  85 ed                    TEST EBP,EBP
004258f4  8b 57 48                 MOV EDX,dword ptr [EDI + 0x48]
004258f7  8b 47 4c                 MOV EAX,dword ptr [EDI + 0x4c]
004258fa  56                       PUSH ESI
004258fb  8d 77 48                 LEA ESI,[EDI + 0x48]
004258fe  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00425902  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00425906  74 69                    JZ 0x00425971
00425908  8b cf                    MOV ECX,EDI
0042590a  e8 91 5b fe ff           CALL 0x0040b4a0
0042590f  85 c0                    TEST EAX,EAX
00425911  75 5e                    JNZ 0x00425971
00425913  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00425916  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00425919  8b d0                    MOV EDX,EAX
0042591b  0b d1                    OR EDX,ECX
0042591d  75 08                    JNZ 0x00425927
0042591f  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00425923  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00425927  8b 55 00                 MOV EDX,dword ptr [EBP]
0042592a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042592e  89 16                    MOV dword ptr [ESI],EDX
00425930  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00425933  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00425937  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0042593a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00425940  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00425943  3b 4c 24 1c              CMP ECX,dword ptr [ESP + 0x1c]
00425947  7f 37                    JG 0x00425980
00425949  7c 08                    JL 0x00425953
0042594b  8b 16                    MOV EDX,dword ptr [ESI]
0042594d  3b 54 24 18              CMP EDX,dword ptr [ESP + 0x18]
00425951  73 2d                    JNC 0x00425980
00425953  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00425957  6a 01                    PUSH 0x1
00425959  6a 01                    PUSH 0x1
0042595b  50                       PUSH EAX
0042595c  56                       PUSH ESI
0042595d  57                       PUSH EDI
0042595e  e8 ed f8 ff ff           CALL 0x00425250
00425963  8b d8                    MOV EBX,EAX
00425965  83 c4 14                 ADD ESP,0x14
00425968  85 db                    TEST EBX,EBX
0042596a  74 d4                    JZ 0x00425940
0042596c  e9 02 01 00 00           JMP 0x00425a73
00425971  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00425977  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0042597e  eb 10                    JMP 0x00425990
00425980  85 db                    TEST EBX,EBX
00425982  0f 85 eb 00 00 00        JNZ 0x00425a73
00425988  eb 06                    JMP 0x00425990
0042598a  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0042598e  8b ff                    MOV EDI,EDI
00425990  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00425993  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00425997  3b c8                    CMP ECX,EAX
00425999  0f 8f d4 00 00 00        JG 0x00425a73
0042599f  7c 0c                    JL 0x004259ad
004259a1  8b 16                    MOV EDX,dword ptr [ESI]
004259a3  3b 54 24 20              CMP EDX,dword ptr [ESP + 0x20]
004259a7  0f 83 c6 00 00 00        JNC 0x00425a73
004259ad  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004259b1  51                       PUSH ECX
004259b2  8d 54 24 18              LEA EDX,[ESP + 0x18]
004259b6  52                       PUSH EDX
004259b7  50                       PUSH EAX
004259b8  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004259bc  50                       PUSH EAX
004259bd  6a 00                    PUSH 0x0
004259bf  8b c7                    MOV EAX,EDI
004259c1  c7 44 24 28 00 00 00 00  MOV dword ptr [ESP + 0x28],0x0
004259c9  e8 22 36 ff ff           CALL 0x00418ff0
004259ce  8b d8                    MOV EBX,EAX
004259d0  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004259d4  83 c4 14                 ADD ESP,0x14
004259d7  85 c0                    TEST EAX,EAX
004259d9  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
004259dd  75 42                    JNZ 0x00425a21
004259df  8b 47 78                 MOV EAX,dword ptr [EDI + 0x78]
004259e2  8b 2e                    MOV EBP,dword ptr [ESI]
004259e4  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004259e7  33 c9                    XOR ECX,ECX
004259e9  03 47 50                 ADD EAX,dword ptr [EDI + 0x50]
004259ec  13 4f 54                 ADC ECX,dword ptr [EDI + 0x54]
004259ef  3b c5                    CMP EAX,EBP
004259f1  75 2e                    JNZ 0x00425a21
004259f3  3b ca                    CMP ECX,EDX
004259f5  75 2a                    JNZ 0x00425a21
004259f7  8b 87 84 00 00 00        MOV EAX,dword ptr [EDI + 0x84]
004259fd  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00425a01  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00425a05  83 c0 08                 ADD EAX,0x8
00425a08  99                       CDQ
00425a09  2b cd                    SUB ECX,EBP
00425a0b  8b 6e 04                 MOV EBP,dword ptr [ESI + 0x4]
00425a0e  52                       PUSH EDX
00425a0f  50                       PUSH EAX
00425a10  1b dd                    SBB EBX,EBP
00425a12  53                       PUSH EBX
00425a13  51                       PUSH ECX
00425a14  e8 f7 b2 07 00           CALL 0x004a0d10
00425a19  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00425a1d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00425a21  33 ed                    XOR EBP,EBP
00425a23  85 db                    TEST EBX,EBX
00425a25  75 48                    JNZ 0x00425a6f
00425a27  eb 07                    JMP 0x00425a30
00425a29  8d a4 24 00 00 00 00     ; alignment pad
00425a30  3b 6c 24 14              CMP EBP,dword ptr [ESP + 0x14]
00425a34  0f 83 50 ff ff ff        JNC 0x0042598a
00425a3a  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00425a3d  3b 54 24 24              CMP EDX,dword ptr [ESP + 0x24]
00425a41  0f 8f 43 ff ff ff        JG 0x0042598a
00425a47  7c 0c                    JL 0x00425a55
00425a49  8b 06                    MOV EAX,dword ptr [ESI]
00425a4b  3b 44 24 20              CMP EAX,dword ptr [ESP + 0x20]
00425a4f  0f 83 35 ff ff ff        JNC 0x0042598a
00425a55  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00425a59  6a 01                    PUSH 0x1
00425a5b  6a 01                    PUSH 0x1
00425a5d  51                       PUSH ECX
00425a5e  56                       PUSH ESI
00425a5f  57                       PUSH EDI
00425a60  e8 eb f7 ff ff           CALL 0x00425250
00425a65  83 c4 14                 ADD ESP,0x14
00425a68  8b d8                    MOV EBX,EAX
00425a6a  45                       INC EBP
00425a6b  85 db                    TEST EBX,EBX
00425a6d  74 c1                    JZ 0x00425a30
00425a6f  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
00425a73  85 ed                    TEST EBP,EBP
00425a75  74 5e                    JZ 0x00425ad5
00425a77  8b 97 84 00 00 00        MOV EDX,dword ptr [EDI + 0x84]
00425a7d  83 c2 04                 ADD EDX,0x4
00425a80  0f af 55 18              IMUL EDX,dword ptr [EBP + 0x18]
00425a84  8b cf                    MOV ECX,EDI
00425a86  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00425a8a  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00425a92  e8 09 5a fe ff           CALL 0x0040b4a0
00425a97  85 c0                    TEST EAX,EAX
00425a99  74 10                    JZ 0x00425aab
00425a9b  8b 87 ac 00 00 00        MOV EAX,dword ptr [EDI + 0xac]
00425aa1  8d 4d 1c                 LEA ECX,[EBP + 0x1c]
00425aa4  e8 47 ee fe ff           CALL 0x004148f0
00425aa9  8b d8                    MOV EBX,EAX
00425aab  85 db                    TEST EBX,EBX
00425aad  8b 6d 18                 MOV EBP,dword ptr [EBP + 0x18]
00425ab0  75 23                    JNZ 0x00425ad5
00425ab2  3b 6f 30                 CMP EBP,dword ptr [EDI + 0x30]
00425ab5  73 1e                    JNC 0x00425ad5
00425ab7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00425abb  6a 01                    PUSH 0x1
00425abd  6a 00                    PUSH 0x0
00425abf  50                       PUSH EAX
00425ac0  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00425ac4  51                       PUSH ECX
00425ac5  57                       PUSH EDI
00425ac6  e8 85 f7 ff ff           CALL 0x00425250
00425acb  83 c4 14                 ADD ESP,0x14
00425ace  8b d8                    MOV EBX,EAX
00425ad0  45                       INC EBP
00425ad1  85 db                    TEST EBX,EBX
00425ad3  74 dd                    JZ 0x00425ab2
00425ad5  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00425ad9  52                       PUSH EDX
00425ada  e8 21 45 fe ff           CALL 0x0040a000
00425adf  83 c4 04                 ADD ESP,0x4
00425ae2  85 db                    TEST EBX,EBX
00425ae4  75 0d                    JNZ 0x00425af3
00425ae6  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00425aea  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00425aee  89 06                    MOV dword ptr [ESI],EAX
00425af0  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00425af3  5e                       POP ESI
00425af4  5f                       POP EDI
00425af5  5d                       POP EBP
00425af6  8b c3                    MOV EAX,EBX
00425af8  5b                       POP EBX
00425af9  83 c4 18                 ADD ESP,0x18
00425afc  c3                       RET
