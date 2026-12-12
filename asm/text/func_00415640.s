; FUN_00415640 @ 0x00415640, 134 bytes
00415640  56                       PUSH ESI
00415641  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00415645  85 f6                    TEST ESI,ESI
00415647  75 04                    JNZ 0x0041564d
00415649  33 c0                    XOR EAX,EAX
0041564b  5e                       POP ESI
0041564c  c3                       RET
0041564d  53                       PUSH EBX
0041564e  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00415652  57                       PUSH EDI
00415653  56                       PUSH ESI
00415654  53                       PUSH EBX
00415655  ff 13                    CALL dword ptr [EBX]
00415657  8b f8                    MOV EDI,EAX
00415659  83 c4 08                 ADD ESP,0x8
0041565c  85 ff                    TEST EDI,EDI
0041565e  75 5d                    JNZ 0x004156bd
00415660  f6 46 03 20              TEST byte ptr [ESI + 0x3],0x20
00415664  75 57                    JNZ 0x004156bd
00415666  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00415669  50                       PUSH EAX
0041566a  53                       PUSH EBX
0041566b  e8 d0 ff ff ff           CALL 0x00415640
00415670  83 c4 08                 ADD ESP,0x8
00415673  85 c0                    TEST EAX,EAX
00415675  75 3d                    JNZ 0x004156b4
00415677  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0041567a  51                       PUSH ECX
0041567b  53                       PUSH EBX
0041567c  e8 bf ff ff ff           CALL 0x00415640
00415681  83 c4 08                 ADD ESP,0x8
00415684  85 c0                    TEST EAX,EAX
00415686  75 2c                    JNZ 0x004156b4
00415688  f6 46 03 08              TEST byte ptr [ESI + 0x3],0x8
0041568c  74 1a                    JZ 0x004156a8
0041568e  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00415691  52                       PUSH EDX
00415692  53                       PUSH EBX
00415693  e8 b8 00 00 00           CALL 0x00415750
00415698  83 c4 08                 ADD ESP,0x8
0041569b  85 c0                    TEST EAX,EAX
0041569d  74 1e                    JZ 0x004156bd
0041569f  5f                       POP EDI
004156a0  5b                       POP EBX
004156a1  b8 02 00 00 00           MOV EAX,0x2
004156a6  5e                       POP ESI
004156a7  c3                       RET
004156a8  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004156ab  e8 10 8c ff ff           CALL 0x0040e2c0
004156b0  85 c0                    TEST EAX,EAX
004156b2  74 09                    JZ 0x004156bd
004156b4  5f                       POP EDI
004156b5  5b                       POP EBX
004156b6  b8 02 00 00 00           MOV EAX,0x2
004156bb  5e                       POP ESI
004156bc  c3                       RET
004156bd  8b c7                    MOV EAX,EDI
004156bf  5f                       POP EDI
004156c0  5b                       POP EBX
004156c1  83 e0 02                 AND EAX,0x2
004156c4  5e                       POP ESI
004156c5  c3                       RET
