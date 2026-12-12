; FUN_00452f60 @ 0x00452f60, 395 bytes
00452f60  83 ec 20                 SUB ESP,0x20
00452f63  53                       PUSH EBX
00452f64  8b 5c 24 34              MOV EBX,dword ptr [ESP + 0x34]
00452f68  55                       PUSH EBP
00452f69  8b 6c 24 34              MOV EBP,dword ptr [ESP + 0x34]
00452f6d  56                       PUSH ESI
00452f6e  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
00452f72  57                       PUSH EDI
00452f73  33 c0                    XOR EAX,EAX
00452f75  b9 08 00 00 00           MOV ECX,0x8
00452f7a  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00452f7e  f3 a5                    MOVSD.REP ES:EDI,ESI
00452f80  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
00452f84  b9 08 00 00 00           MOV ECX,0x8
00452f89  8b fb                    MOV EDI,EBX
00452f8b  f3 a5                    MOVSD.REP ES:EDI,ESI
00452f8d  8b cd                    MOV ECX,EBP
00452f8f  89 01                    MOV dword ptr [ECX],EAX
00452f91  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00452f94  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00452f97  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00452f9a  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
00452f9d  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
00452fa0  89 41 18                 MOV dword ptr [ECX + 0x18],EAX
00452fa3  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
00452fa6  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00452faa  be 00 00 00 80           MOV ESI,0x80000000
00452faf  85 c6                    TEST ESI,EAX
00452fb1  bf 01 00 00 00           MOV EDI,0x1
00452fb6  0f 85 b3 00 00 00        JNZ 0x0045306f
00452fbc  8d 54 24 10              LEA EDX,[ESP + 0x10]
00452fc0  52                       PUSH EDX
00452fc1  53                       PUSH EBX
00452fc2  e8 f9 e2 ff ff           CALL 0x004512c0
00452fc7  83 c4 08                 ADD ESP,0x8
00452fca  84 c0                    TEST AL,AL
00452fcc  0f 84 9d 00 00 00        JZ 0x0045306f
00452fd2  b8 07 00 00 00           MOV EAX,0x7
00452fd7  83 3c 83 00              CMP dword ptr [EBX + EAX*0x4],0x0
00452fdb  75 03                    JNZ 0x00452fe0
00452fdd  48                       DEC EAX
00452fde  79 f7                    JNS 0x00452fd7
00452fe0  85 c0                    TEST EAX,EAX
00452fe2  8b c8                    MOV ECX,EAX
00452fe4  7c 25                    JL 0x0045300b
00452fe6  8b 54 8c 10              MOV EDX,dword ptr [ESP + ECX*0x4 + 0x10]
00452fea  85 d2                    TEST EDX,EDX
00452fec  75 03                    JNZ 0x00452ff1
00452fee  49                       DEC ECX
00452fef  79 f5                    JNS 0x00452fe6
00452ff1  3b c1                    CMP EAX,ECX
00452ff3  74 16                    JZ 0x0045300b
00452ff5  2b c1                    SUB EAX,ECX
00452ff7  c1 e0 05                 SHL EAX,0x5
00452ffa  8b f8                    MOV EDI,EAX
00452ffc  8d 44 24 10              LEA EAX,[ESP + 0x10]
00453000  57                       PUSH EDI
00453001  50                       PUSH EAX
00453002  e8 d9 e1 ff ff           CALL 0x004511e0
00453007  83 c4 08                 ADD ESP,0x8
0045300a  47                       INC EDI
0045300b  85 74 24 2c              TEST dword ptr [ESP + 0x2c],ESI
0045300f  75 28                    JNZ 0x00453039
00453011  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00453015  51                       PUSH ECX
00453016  53                       PUSH EBX
00453017  e8 a4 e2 ff ff           CALL 0x004512c0
0045301c  83 c4 08                 ADD ESP,0x8
0045301f  84 c0                    TEST AL,AL
00453021  74 16                    JZ 0x00453039
00453023  8d 54 24 10              LEA EDX,[ESP + 0x10]
00453027  52                       PUSH EDX
00453028  e8 03 e5 ff ff           CALL 0x00451530
0045302d  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00453031  83 c4 04                 ADD ESP,0x4
00453034  47                       INC EDI
00453035  85 c6                    TEST ESI,EAX
00453037  74 d8                    JZ 0x00453011
00453039  8d 44 24 10              LEA EAX,[ESP + 0x10]
0045303d  53                       PUSH EBX
0045303e  50                       PUSH EAX
0045303f  e8 7c e2 ff ff           CALL 0x004512c0
00453044  83 c4 08                 ADD ESP,0x8
00453047  84 c0                    TEST AL,AL
00453049  74 45                    JZ 0x00453090
0045304b  eb 03                    JMP 0x00453050
0045304d  8d 49 00                 ; alignment pad
00453050  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00453054  51                       PUSH ECX
00453055  e8 46 e5 ff ff           CALL 0x004515a0
0045305a  8d 54 24 14              LEA EDX,[ESP + 0x14]
0045305e  53                       PUSH EBX
0045305f  52                       PUSH EDX
00453060  4f                       DEC EDI
00453061  e8 5a e2 ff ff           CALL 0x004512c0
00453066  83 c4 0c                 ADD ESP,0xc
00453069  84 c0                    TEST AL,AL
0045306b  75 e3                    JNZ 0x00453050
0045306d  eb 21                    JMP 0x00453090
0045306f  8d 44 24 10              LEA EAX,[ESP + 0x10]
00453073  53                       PUSH EBX
00453074  50                       PUSH EAX
00453075  e8 46 e2 ff ff           CALL 0x004512c0
0045307a  83 c4 08                 ADD ESP,0x8
0045307d  84 c0                    TEST AL,AL
0045307f  74 0f                    JZ 0x00453090
00453081  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00453085  51                       PUSH ECX
00453086  e8 15 e5 ff ff           CALL 0x004515a0
0045308b  83 c4 04                 ADD ESP,0x4
0045308e  33 ff                    XOR EDI,EDI
00453090  33 f6                    XOR ESI,ESI
00453092  85 ff                    TEST EDI,EDI
00453094  74 43                    JZ 0x004530d9
00453096  8d 54 24 10              LEA EDX,[ESP + 0x10]
0045309a  53                       PUSH EBX
0045309b  52                       PUSH EDX
0045309c  46                       INC ESI
0045309d  e8 1e e2 ff ff           CALL 0x004512c0
004530a2  83 c4 08                 ADD ESP,0x8
004530a5  84 c0                    TEST AL,AL
004530a7  75 20                    JNZ 0x004530c9
004530a9  8d 44 24 10              LEA EAX,[ESP + 0x10]
004530ad  50                       PUSH EAX
004530ae  53                       PUSH EBX
004530af  e8 8c e2 ff ff           CALL 0x00451340
004530b4  56                       PUSH ESI
004530b5  55                       PUSH EBP
004530b6  e8 25 e1 ff ff           CALL 0x004511e0
004530bb  8b 45 00                 MOV EAX,dword ptr [EBP]
004530be  83 c4 10                 ADD ESP,0x10
004530c1  33 f6                    XOR ESI,ESI
004530c3  83 c8 01                 OR EAX,0x1
004530c6  89 45 00                 MOV dword ptr [EBP],EAX
004530c9  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004530cd  51                       PUSH ECX
004530ce  e8 cd e4 ff ff           CALL 0x004515a0
004530d3  83 c4 04                 ADD ESP,0x4
004530d6  4f                       DEC EDI
004530d7  75 bd                    JNZ 0x00453096
004530d9  56                       PUSH ESI
004530da  55                       PUSH EBP
004530db  e8 00 e1 ff ff           CALL 0x004511e0
004530e0  83 c4 08                 ADD ESP,0x8
004530e3  5f                       POP EDI
004530e4  5e                       POP ESI
004530e5  5d                       POP EBP
004530e6  5b                       POP EBX
004530e7  83 c4 20                 ADD ESP,0x20
004530ea  c3                       RET
