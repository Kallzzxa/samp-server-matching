; FUN_0046d3a0 @ 0x0046d3a0, 317 bytes
0046d3a0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046d3a4  83 ec 44                 SUB ESP,0x44
0046d3a7  53                       PUSH EBX
0046d3a8  55                       PUSH EBP
0046d3a9  33 ed                    XOR EBP,EBP
0046d3ab  85 c0                    TEST EAX,EAX
0046d3ad  57                       PUSH EDI
0046d3ae  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
0046d3b2  7d 08                    JGE 0x0046d3bc
0046d3b4  c7 44 24 68 06 00 00 00  MOV dword ptr [ESP + 0x68],0x6
0046d3bc  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
0046d3c0  83 fb 03                 CMP EBX,0x3
0046d3c3  0f 8c 0a 01 00 00        JL 0x0046d4d3
0046d3c9  dd 44 24 5c              FLD double ptr [ESP + 0x5c]
0046d3cd  83 ec 08                 SUB ESP,0x8
0046d3d0  dd 1c 24                 FSTP double ptr [ESP]
0046d3d3  e8 05 51 03 00           CALL 0x004a24dd
0046d3d8  83 c4 08                 ADD ESP,0x8
0046d3db  85 c0                    TEST EAX,EAX
0046d3dd  74 0d                    JZ 0x0046d3ec
0046d3df  c7 07 4e 61 4e 00        MOV dword ptr [EDI],0x4e614e
0046d3e5  5f                       POP EDI
0046d3e6  5d                       POP EBP
0046d3e7  5b                       POP EBX
0046d3e8  83 c4 44                 ADD ESP,0x44
0046d3eb  c3                       RET
0046d3ec  dd 44 24 5c              FLD double ptr [ESP + 0x5c]
0046d3f0  dc 15 f0 26 4b 00        FCOM double ptr [0x004b26f0]
0046d3f6  df e0                    FNSTSW AX
0046d3f8  f6 c4 05                 TEST AH,0x5
0046d3fb  7a 07                    JP 0x0046d404
0046d3fd  bd 01 00 00 00           MOV EBP,0x1
0046d402  d9 e0                    FCHS
0046d404  56                       PUSH ESI
0046d405  d9 c0                    FLD ST0
0046d407  33 f6                    XOR ESI,ESI
0046d409  e8 32 31 03 00           CALL 0x004a0540
0046d40e  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
0046d412  99                       CDQ
0046d413  b9 0a 00 00 00           MOV ECX,0xa
0046d418  f7 f9                    IDIV ECX
0046d41a  80 c2 30                 ADD DL,0x30
0046d41d  88 54 34 10              MOV byte ptr [ESP + ESI*0x1 + 0x10],DL
0046d421  46                       INC ESI
0046d422  83 fe 40                 CMP ESI,0x40
0046d425  7f 04                    JG 0x0046d42b
0046d427  85 c0                    TEST EAX,EAX
0046d429  75 e7                    JNZ 0x0046d412
0046d42b  85 ed                    TEST EBP,EBP
0046d42d  74 06                    JZ 0x0046d435
0046d42f  c6 44 34 10 2d           MOV byte ptr [ESP + ESI*0x1 + 0x10],0x2d
0046d434  46                       INC ESI
0046d435  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
0046d439  3b f0                    CMP ESI,EAX
0046d43b  7d 1f                    JGE 0x0046d45c
0046d43d  8b 6c 24 70              MOV EBP,dword ptr [ESP + 0x70]
0046d441  85 db                    TEST EBX,EBX
0046d443  74 17                    JZ 0x0046d45c
0046d445  85 ed                    TEST EBP,EBP
0046d447  0f 94 c2                 SETZ DL
0046d44a  fe ca                    DEC DL
0046d44c  80 e2 10                 AND DL,0x10
0046d44f  80 c2 20                 ADD DL,0x20
0046d452  47                       INC EDI
0046d453  88 57 ff                 MOV byte ptr [EDI + -0x1],DL
0046d456  48                       DEC EAX
0046d457  4b                       DEC EBX
0046d458  3b f0                    CMP ESI,EAX
0046d45a  7c e5                    JL 0x0046d441
0046d45c  85 f6                    TEST ESI,ESI
0046d45e  74 11                    JZ 0x0046d471
0046d460  4e                       DEC ESI
0046d461  85 db                    TEST EBX,EBX
0046d463  74 0c                    JZ 0x0046d471
0046d465  8a 44 34 10              MOV AL,byte ptr [ESP + ESI*0x1 + 0x10]
0046d469  88 07                    MOV byte ptr [EDI],AL
0046d46b  47                       INC EDI
0046d46c  4b                       DEC EBX
0046d46d  85 f6                    TEST ESI,ESI
0046d46f  75 ef                    JNZ 0x0046d460
0046d471  33 f6                    XOR ESI,ESI
0046d473  3b 74 24 6c              CMP ESI,dword ptr [ESP + 0x6c]
0046d477  7d 2a                    JGE 0x0046d4a3
0046d479  da 64 24 58              FISUB dword ptr [ESP + 0x58]
0046d47d  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
0046d483  d9 c0                    FLD ST0
0046d485  e8 b6 30 03 00           CALL 0x004a0540
0046d48a  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
0046d48e  99                       CDQ
0046d48f  b9 0a 00 00 00           MOV ECX,0xa
0046d494  f7 f9                    IDIV ECX
0046d496  80 c2 30                 ADD DL,0x30
0046d499  88 54 34 10              MOV byte ptr [ESP + ESI*0x1 + 0x10],DL
0046d49d  46                       INC ESI
0046d49e  83 fe 40                 CMP ESI,0x40
0046d4a1  7e d0                    JLE 0x0046d473
0046d4a3  85 f6                    TEST ESI,ESI
0046d4a5  dd d8                    FSTP ST0
0046d4a7  7e 29                    JLE 0x0046d4d2
0046d4a9  85 db                    TEST EBX,EBX
0046d4ab  74 25                    JZ 0x0046d4d2
0046d4ad  c6 07 2e                 MOV byte ptr [EDI],0x2e
0046d4b0  47                       INC EDI
0046d4b1  4b                       DEC EBX
0046d4b2  b8 00 00 00 00           MOV EAX,0x0
0046d4b7  74 19                    JZ 0x0046d4d2
0046d4b9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046d4c0  3b c6                    CMP EAX,ESI
0046d4c2  7d 0e                    JGE 0x0046d4d2
0046d4c4  8a 54 04 10              MOV DL,byte ptr [ESP + EAX*0x1 + 0x10]
0046d4c8  47                       INC EDI
0046d4c9  88 57 ff                 MOV byte ptr [EDI + -0x1],DL
0046d4cc  4b                       DEC EBX
0046d4cd  40                       INC EAX
0046d4ce  85 db                    TEST EBX,EBX
0046d4d0  75 ee                    JNZ 0x0046d4c0
0046d4d2  5e                       POP ESI
0046d4d3  c6 07 00                 MOV byte ptr [EDI],0x0
0046d4d6  5f                       POP EDI
0046d4d7  5d                       POP EBP
0046d4d8  5b                       POP EBX
0046d4d9  83 c4 44                 ADD ESP,0x44
0046d4dc  c3                       RET
