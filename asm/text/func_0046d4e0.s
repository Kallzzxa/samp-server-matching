; FUN_0046d4e0 @ 0x0046d4e0, 155 bytes
0046d4e0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0046d4e4  83 ec 44                 SUB ESP,0x44
0046d4e7  56                       PUSH ESI
0046d4e8  33 f6                    XOR ESI,ESI
0046d4ea  85 c0                    TEST EAX,EAX
0046d4ec  57                       PUSH EDI
0046d4ed  7d 07                    JGE 0x0046d4f6
0046d4ef  f7 d8                    NEG EAX
0046d4f1  be 01 00 00 00           MOV ESI,0x1
0046d4f6  6a 0a                    PUSH 0xa
0046d4f8  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0046d4fc  51                       PUSH ECX
0046d4fd  50                       PUSH EAX
0046d4fe  e8 bd b8 ff ff           CALL 0x00468dc0
0046d503  8d 44 24 14              LEA EAX,[ESP + 0x14]
0046d507  83 c4 0c                 ADD ESP,0xc
0046d50a  8d 50 01                 LEA EDX,[EAX + 0x1]
0046d50d  8d 49 00                 LEA ECX,[ECX]
0046d510  8a 08                    MOV CL,byte ptr [EAX]
0046d512  40                       INC EAX
0046d513  84 c9                    TEST CL,CL
0046d515  75 f9                    JNZ 0x0046d510
0046d517  2b c2                    SUB EAX,EDX
0046d519  85 f6                    TEST ESI,ESI
0046d51b  8b f8                    MOV EDI,EAX
0046d51d  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0046d521  74 04                    JZ 0x0046d527
0046d523  c6 00 2d                 MOV byte ptr [EAX],0x2d
0046d526  40                       INC EAX
0046d527  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
0046d52b  3b fe                    CMP EDI,ESI
0046d52d  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
0046d531  55                       PUSH EBP
0046d532  7d 1f                    JGE 0x0046d553
0046d534  8b 6c 24 64              MOV EBP,dword ptr [ESP + 0x64]
0046d538  85 c9                    TEST ECX,ECX
0046d53a  74 17                    JZ 0x0046d553
0046d53c  85 ed                    TEST EBP,EBP
0046d53e  0f 94 c2                 SETZ DL
0046d541  fe ca                    DEC DL
0046d543  80 e2 10                 AND DL,0x10
0046d546  80 c2 20                 ADD DL,0x20
0046d549  40                       INC EAX
0046d54a  88 50 ff                 MOV byte ptr [EAX + -0x1],DL
0046d54d  4e                       DEC ESI
0046d54e  49                       DEC ECX
0046d54f  3b fe                    CMP EDI,ESI
0046d551  7c e5                    JL 0x0046d538
0046d553  33 f6                    XOR ESI,ESI
0046d555  85 ff                    TEST EDI,EDI
0046d557  5d                       POP EBP
0046d558  74 18                    JZ 0x0046d572
0046d55a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0046d560  85 c9                    TEST ECX,ECX
0046d562  74 0e                    JZ 0x0046d572
0046d564  8a 54 34 08              MOV DL,byte ptr [ESP + ESI*0x1 + 0x8]
0046d568  40                       INC EAX
0046d569  88 50 ff                 MOV byte ptr [EAX + -0x1],DL
0046d56c  49                       DEC ECX
0046d56d  46                       INC ESI
0046d56e  3b f7                    CMP ESI,EDI
0046d570  75 ee                    JNZ 0x0046d560
0046d572  5f                       POP EDI
0046d573  c6 00 00                 MOV byte ptr [EAX],0x0
0046d576  5e                       POP ESI
0046d577  83 c4 44                 ADD ESP,0x44
0046d57a  c3                       RET
