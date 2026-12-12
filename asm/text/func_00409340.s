; FUN_00409340 @ 0x00409340, 103 bytes
00409340  53                       PUSH EBX
00409341  55                       PUSH EBP
00409342  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00409346  56                       PUSH ESI
00409347  57                       PUSH EDI
00409348  ff 15 5c 20 4b 00        CALL dword ptr [0x004b205c]
0040934e  6a 00                    PUSH 0x0
00409350  6a 00                    PUSH 0x0
00409352  6a 00                    PUSH 0x0
00409354  6a 00                    PUSH 0x0
00409356  8b f0                    MOV ESI,EAX
00409358  6a ff                    PUSH -0x1
0040935a  f7 de                    NEG ESI
0040935c  55                       PUSH EBP
0040935d  1b f6                    SBB ESI,ESI
0040935f  6a 00                    PUSH 0x0
00409361  46                       INC ESI
00409362  56                       PUSH ESI
00409363  ff 15 58 20 4b 00        CALL dword ptr [0x004b2058]
00409369  8b d8                    MOV EBX,EAX
0040936b  53                       PUSH EBX
0040936c  e8 e3 62 09 00           CALL 0x0049f654
00409371  8b f8                    MOV EDI,EAX
00409373  83 c4 04                 ADD ESP,0x4
00409376  85 ff                    TEST EDI,EDI
00409378  75 05                    JNZ 0x0040937f
0040937a  5f                       POP EDI
0040937b  5e                       POP ESI
0040937c  5d                       POP EBP
0040937d  5b                       POP EBX
0040937e  c3                       RET
0040937f  6a 00                    PUSH 0x0
00409381  6a 00                    PUSH 0x0
00409383  53                       PUSH EBX
00409384  57                       PUSH EDI
00409385  6a ff                    PUSH -0x1
00409387  55                       PUSH EBP
00409388  6a 00                    PUSH 0x0
0040938a  56                       PUSH ESI
0040938b  ff 15 58 20 4b 00        CALL dword ptr [0x004b2058]
00409391  85 c0                    TEST EAX,EAX
00409393  75 0b                    JNZ 0x004093a0
00409395  57                       PUSH EDI
00409396  e8 cb 62 09 00           CALL 0x0049f666
0040939b  83 c4 04                 ADD ESP,0x4
0040939e  33 ff                    XOR EDI,EDI
004093a0  8b c7                    MOV EAX,EDI
004093a2  5f                       POP EDI
004093a3  5e                       POP ESI
004093a4  5d                       POP EBP
004093a5  5b                       POP EBX
004093a6  c3                       RET
