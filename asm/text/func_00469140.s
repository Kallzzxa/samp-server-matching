; FUN_00469140 @ 0x00469140, 1148 bytes
00469140  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00469144  81 ec 14 01 00 00        SUB ESP,0x114
0046914a  53                       PUSH EBX
0046914b  55                       PUSH EBP
0046914c  56                       PUSH ESI
0046914d  33 c9                    XOR ECX,ECX
0046914f  40                       INC EAX
00469150  57                       PUSH EDI
00469151  33 d2                    XOR EDX,EDX
00469153  8a 70 ff                 MOV DH,byte ptr [EAX + -0x1]
00469156  0f b6 70 01              MOVZX ESI,byte ptr [EAX + 0x1]
0046915a  83 c1 04                 ADD ECX,0x4
0046915d  83 c0 10                 ADD EAX,0x10
00469160  8a 50 f0                 MOV DL,byte ptr [EAX + -0x10]
00469163  c1 e2 08                 SHL EDX,0x8
00469166  0b d6                    OR EDX,ESI
00469168  0f b6 70 f2              MOVZX ESI,byte ptr [EAX + -0xe]
0046916c  c1 e2 08                 SHL EDX,0x8
0046916f  0b d6                    OR EDX,ESI
00469171  89 54 8c 14              MOV dword ptr [ESP + ECX*0x4 + 0x14],EDX
00469175  33 d2                    XOR EDX,EDX
00469177  8a 70 f3                 MOV DH,byte ptr [EAX + -0xd]
0046917a  0f b6 70 f5              MOVZX ESI,byte ptr [EAX + -0xb]
0046917e  8a 50 f4                 MOV DL,byte ptr [EAX + -0xc]
00469181  c1 e2 08                 SHL EDX,0x8
00469184  0b d6                    OR EDX,ESI
00469186  0f b6 70 f6              MOVZX ESI,byte ptr [EAX + -0xa]
0046918a  c1 e2 08                 SHL EDX,0x8
0046918d  0b d6                    OR EDX,ESI
0046918f  0f b6 70 f9              MOVZX ESI,byte ptr [EAX + -0x7]
00469193  89 54 8c 18              MOV dword ptr [ESP + ECX*0x4 + 0x18],EDX
00469197  33 d2                    XOR EDX,EDX
00469199  8a 70 f7                 MOV DH,byte ptr [EAX + -0x9]
0046919c  8a 50 f8                 MOV DL,byte ptr [EAX + -0x8]
0046919f  c1 e2 08                 SHL EDX,0x8
004691a2  0b d6                    OR EDX,ESI
004691a4  0f b6 70 fa              MOVZX ESI,byte ptr [EAX + -0x6]
004691a8  c1 e2 08                 SHL EDX,0x8
004691ab  0b d6                    OR EDX,ESI
004691ad  0f b6 70 fd              MOVZX ESI,byte ptr [EAX + -0x3]
004691b1  89 54 8c 1c              MOV dword ptr [ESP + ECX*0x4 + 0x1c],EDX
004691b5  33 d2                    XOR EDX,EDX
004691b7  8a 70 fb                 MOV DH,byte ptr [EAX + -0x5]
004691ba  8a 50 fc                 MOV DL,byte ptr [EAX + -0x4]
004691bd  c1 e2 08                 SHL EDX,0x8
004691c0  0b d6                    OR EDX,ESI
004691c2  0f b6 70 fe              MOVZX ESI,byte ptr [EAX + -0x2]
004691c6  c1 e2 08                 SHL EDX,0x8
004691c9  0b d6                    OR EDX,ESI
004691cb  83 f9 10                 CMP ECX,0x10
004691ce  89 54 8c 20              MOV dword ptr [ESP + ECX*0x4 + 0x20],EDX
004691d2  0f 82 79 ff ff ff        JC 0x00469151
004691d8  83 f9 40                 CMP ECX,0x40
004691db  73 63                    JNC 0x00469240
004691dd  be 40 00 00 00           MOV ESI,0x40
004691e2  8d 54 8c 1c              LEA EDX,[ESP + ECX*0x4 + 0x1c]
004691e6  2b f1                    SUB ESI,ECX
004691e8  8b 42 cc                 MOV EAX,dword ptr [EDX + -0x34]
004691eb  8b 0a                    MOV ECX,dword ptr [EDX]
004691ed  8b f8                    MOV EDI,EAX
004691ef  8b d8                    MOV EBX,EAX
004691f1  c1 e3 0e                 SHL EBX,0xe
004691f4  c1 ef 12                 SHR EDI,0x12
004691f7  0b fb                    OR EDI,EBX
004691f9  8b d8                    MOV EBX,EAX
004691fb  8b e8                    MOV EBP,EAX
004691fd  c1 e3 19                 SHL EBX,0x19
00469200  c1 ed 07                 SHR EBP,0x7
00469203  0b dd                    OR EBX,EBP
00469205  33 fb                    XOR EDI,EBX
00469207  c1 e8 03                 SHR EAX,0x3
0046920a  33 f8                    XOR EDI,EAX
0046920c  8b c1                    MOV EAX,ECX
0046920e  c1 e8 11                 SHR EAX,0x11
00469211  8b d9                    MOV EBX,ECX
00469213  c1 e3 0f                 SHL EBX,0xf
00469216  0b c3                    OR EAX,EBX
00469218  8b d9                    MOV EBX,ECX
0046921a  8b e9                    MOV EBP,ECX
0046921c  c1 eb 13                 SHR EBX,0x13
0046921f  c1 e5 0d                 SHL EBP,0xd
00469222  0b dd                    OR EBX,EBP
00469224  8b 6a c8                 MOV EBP,dword ptr [EDX + -0x38]
00469227  33 c3                    XOR EAX,EBX
00469229  8b 5a ec                 MOV EBX,dword ptr [EDX + -0x14]
0046922c  c1 e9 0a                 SHR ECX,0xa
0046922f  33 c1                    XOR EAX,ECX
00469231  03 f8                    ADD EDI,EAX
00469233  03 fd                    ADD EDI,EBP
00469235  03 fb                    ADD EDI,EBX
00469237  89 7a 08                 MOV dword ptr [EDX + 0x8],EDI
0046923a  83 c2 04                 ADD EDX,0x4
0046923d  4e                       DEC ESI
0046923e  75 a8                    JNZ 0x004691e8
00469240  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
00469247  8b 48 50                 MOV ECX,dword ptr [EAX + 0x50]
0046924a  8b 70 60                 MOV ESI,dword ptr [EAX + 0x60]
0046924d  8b 50 4c                 MOV EDX,dword ptr [EAX + 0x4c]
00469250  8b 68 68                 MOV EBP,dword ptr [EAX + 0x68]
00469253  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00469257  8b 48 54                 MOV ECX,dword ptr [EAX + 0x54]
0046925a  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0046925e  8b 48 58                 MOV ECX,dword ptr [EAX + 0x58]
00469261  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00469265  8b 70 64                 MOV ESI,dword ptr [EAX + 0x64]
00469268  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0046926c  8b 48 5c                 MOV ECX,dword ptr [EAX + 0x5c]
0046926f  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00469273  33 f6                    XOR ESI,ESI
00469275  8b c1                    MOV EAX,ECX
00469277  c1 e0 15                 SHL EAX,0x15
0046927a  8b f9                    MOV EDI,ECX
0046927c  c1 ef 0b                 SHR EDI,0xb
0046927f  0b c7                    OR EAX,EDI
00469281  8b f9                    MOV EDI,ECX
00469283  c1 e7 1a                 SHL EDI,0x1a
00469286  8b d9                    MOV EBX,ECX
00469288  c1 eb 06                 SHR EBX,0x6
0046928b  0b fb                    OR EDI,EBX
0046928d  33 c7                    XOR EAX,EDI
0046928f  8b f9                    MOV EDI,ECX
00469291  c1 ef 19                 SHR EDI,0x19
00469294  8b d9                    MOV EBX,ECX
00469296  c1 e3 07                 SHL EBX,0x7
00469299  0b fb                    OR EDI,EBX
0046929b  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046929f  33 c7                    XOR EAX,EDI
004692a1  8b f9                    MOV EDI,ECX
004692a3  f7 d7                    NOT EDI
004692a5  23 fb                    AND EDI,EBX
004692a7  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004692ab  23 d9                    AND EBX,ECX
004692ad  33 fb                    XOR EDI,EBX
004692af  8b 9e 60 eb 4c 00        MOV EBX,dword ptr [ESI + 0x4ceb60]
004692b5  03 c7                    ADD EAX,EDI
004692b7  8b 7c 34 24              MOV EDI,dword ptr [ESP + ESI*0x1 + 0x24]
004692bb  03 c3                    ADD EAX,EBX
004692bd  03 c7                    ADD EAX,EDI
004692bf  03 c5                    ADD EAX,EBP
004692c1  8b da                    MOV EBX,EDX
004692c3  8b fa                    MOV EDI,EDX
004692c5  c1 ef 0d                 SHR EDI,0xd
004692c8  c1 e3 13                 SHL EBX,0x13
004692cb  0b df                    OR EBX,EDI
004692cd  8b fa                    MOV EDI,EDX
004692cf  c1 ef 16                 SHR EDI,0x16
004692d2  8b ea                    MOV EBP,EDX
004692d4  c1 e5 0a                 SHL EBP,0xa
004692d7  0b fd                    OR EDI,EBP
004692d9  33 df                    XOR EBX,EDI
004692db  8b fa                    MOV EDI,EDX
004692dd  c1 e7 1e                 SHL EDI,0x1e
004692e0  8b ea                    MOV EBP,EDX
004692e2  c1 ed 02                 SHR EBP,0x2
004692e5  0b fd                    OR EDI,EBP
004692e7  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
004692eb  33 df                    XOR EBX,EDI
004692ed  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004692f1  33 fa                    XOR EDI,EDX
004692f3  23 fd                    AND EDI,EBP
004692f5  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004692f9  23 ea                    AND EBP,EDX
004692fb  33 fd                    XOR EDI,EBP
004692fd  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00469301  03 df                    ADD EBX,EDI
00469303  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00469307  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0046930b  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046930f  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00469313  8d 3c 08                 LEA EDI,[EAX + ECX*0x1]
00469316  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046931a  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0046931e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00469322  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00469326  03 d8                    ADD EBX,EAX
00469328  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0046932c  8b c7                    MOV EAX,EDI
0046932e  c1 e0 15                 SHL EAX,0x15
00469331  8b d7                    MOV EDX,EDI
00469333  c1 ea 0b                 SHR EDX,0xb
00469336  0b c2                    OR EAX,EDX
00469338  8b cf                    MOV ECX,EDI
0046933a  c1 e1 1a                 SHL ECX,0x1a
0046933d  8b d7                    MOV EDX,EDI
0046933f  c1 ea 06                 SHR EDX,0x6
00469342  0b ca                    OR ECX,EDX
00469344  33 c1                    XOR EAX,ECX
00469346  8b cf                    MOV ECX,EDI
00469348  c1 e9 19                 SHR ECX,0x19
0046934b  8b d7                    MOV EDX,EDI
0046934d  c1 e2 07                 SHL EDX,0x7
00469350  0b ca                    OR ECX,EDX
00469352  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00469356  33 c1                    XOR EAX,ECX
00469358  8b cf                    MOV ECX,EDI
0046935a  f7 d1                    NOT ECX
0046935c  23 ca                    AND ECX,EDX
0046935e  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00469362  23 d7                    AND EDX,EDI
00469364  33 ca                    XOR ECX,EDX
00469366  8b 96 64 eb 4c 00        MOV EDX,dword ptr [ESI + 0x4ceb64]
0046936c  03 c1                    ADD EAX,ECX
0046936e  8b 4c 34 28              MOV ECX,dword ptr [ESP + ESI*0x1 + 0x28]
00469372  03 c2                    ADD EAX,EDX
00469374  03 c1                    ADD EAX,ECX
00469376  03 c5                    ADD EAX,EBP
00469378  8b d3                    MOV EDX,EBX
0046937a  8b cb                    MOV ECX,EBX
0046937c  c1 e9 0d                 SHR ECX,0xd
0046937f  c1 e2 13                 SHL EDX,0x13
00469382  0b d1                    OR EDX,ECX
00469384  8b cb                    MOV ECX,EBX
00469386  c1 e9 16                 SHR ECX,0x16
00469389  8b eb                    MOV EBP,EBX
0046938b  c1 e5 0a                 SHL EBP,0xa
0046938e  0b cd                    OR ECX,EBP
00469390  33 d1                    XOR EDX,ECX
00469392  8b cb                    MOV ECX,EBX
00469394  8b eb                    MOV EBP,EBX
00469396  c1 e1 1e                 SHL ECX,0x1e
00469399  c1 ed 02                 SHR EBP,0x2
0046939c  0b cd                    OR ECX,EBP
0046939e  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
004693a2  33 d1                    XOR EDX,ECX
004693a4  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004693a8  33 cb                    XOR ECX,EBX
004693aa  23 cd                    AND ECX,EBP
004693ac  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004693b0  23 eb                    AND EBP,EBX
004693b2  33 cd                    XOR ECX,EBP
004693b4  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
004693b8  03 d1                    ADD EDX,ECX
004693ba  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004693be  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
004693c2  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004693c6  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004693ca  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004693ce  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
004693d2  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004693d6  03 c8                    ADD ECX,EAX
004693d8  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
004693dc  03 d0                    ADD EDX,EAX
004693de  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004693e2  8b c1                    MOV EAX,ECX
004693e4  c1 e0 15                 SHL EAX,0x15
004693e7  8b f9                    MOV EDI,ECX
004693e9  c1 ef 0b                 SHR EDI,0xb
004693ec  0b c7                    OR EAX,EDI
004693ee  8b f9                    MOV EDI,ECX
004693f0  c1 e7 1a                 SHL EDI,0x1a
004693f3  8b d9                    MOV EBX,ECX
004693f5  c1 eb 06                 SHR EBX,0x6
004693f8  0b fb                    OR EDI,EBX
004693fa  33 c7                    XOR EAX,EDI
004693fc  8b f9                    MOV EDI,ECX
004693fe  c1 ef 19                 SHR EDI,0x19
00469401  8b d9                    MOV EBX,ECX
00469403  c1 e3 07                 SHL EBX,0x7
00469406  0b fb                    OR EDI,EBX
00469408  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0046940c  33 c7                    XOR EAX,EDI
0046940e  8b f9                    MOV EDI,ECX
00469410  f7 d7                    NOT EDI
00469412  23 fb                    AND EDI,EBX
00469414  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00469418  23 d9                    AND EBX,ECX
0046941a  33 fb                    XOR EDI,EBX
0046941c  8b 9e 68 eb 4c 00        MOV EBX,dword ptr [ESI + 0x4ceb68]
00469422  03 c7                    ADD EAX,EDI
00469424  8b 7c 34 2c              MOV EDI,dword ptr [ESP + ESI*0x1 + 0x2c]
00469428  03 c3                    ADD EAX,EBX
0046942a  03 c7                    ADD EAX,EDI
0046942c  03 c5                    ADD EAX,EBP
0046942e  8b da                    MOV EBX,EDX
00469430  8b fa                    MOV EDI,EDX
00469432  c1 ef 0d                 SHR EDI,0xd
00469435  8b ea                    MOV EBP,EDX
00469437  c1 e3 13                 SHL EBX,0x13
0046943a  0b df                    OR EBX,EDI
0046943c  8b fa                    MOV EDI,EDX
0046943e  c1 ef 16                 SHR EDI,0x16
00469441  c1 e5 0a                 SHL EBP,0xa
00469444  0b fd                    OR EDI,EBP
00469446  8b ea                    MOV EBP,EDX
00469448  33 df                    XOR EBX,EDI
0046944a  8b fa                    MOV EDI,EDX
0046944c  c1 e7 1e                 SHL EDI,0x1e
0046944f  c1 ed 02                 SHR EBP,0x2
00469452  0b fd                    OR EDI,EBP
00469454  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00469458  33 df                    XOR EBX,EDI
0046945a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046945e  33 fa                    XOR EDI,EDX
00469460  23 fd                    AND EDI,EBP
00469462  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00469466  23 ea                    AND EBP,EDX
00469468  33 fd                    XOR EDI,EBP
0046946a  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046946e  03 df                    ADD EBX,EDI
00469470  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00469474  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00469478  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046947c  03 d8                    ADD EBX,EAX
0046947e  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00469482  8d 3c 08                 LEA EDI,[EAX + ECX*0x1]
00469485  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00469489  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0046948d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00469491  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00469495  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00469499  8b c7                    MOV EAX,EDI
0046949b  c1 e0 15                 SHL EAX,0x15
0046949e  8b d7                    MOV EDX,EDI
004694a0  c1 ea 0b                 SHR EDX,0xb
004694a3  0b c2                    OR EAX,EDX
004694a5  8b cf                    MOV ECX,EDI
004694a7  c1 e1 1a                 SHL ECX,0x1a
004694aa  8b d7                    MOV EDX,EDI
004694ac  c1 ea 06                 SHR EDX,0x6
004694af  0b ca                    OR ECX,EDX
004694b1  33 c1                    XOR EAX,ECX
004694b3  8b cf                    MOV ECX,EDI
004694b5  c1 e9 19                 SHR ECX,0x19
004694b8  8b d7                    MOV EDX,EDI
004694ba  c1 e2 07                 SHL EDX,0x7
004694bd  0b ca                    OR ECX,EDX
004694bf  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004694c3  33 c1                    XOR EAX,ECX
004694c5  8b cf                    MOV ECX,EDI
004694c7  f7 d1                    NOT ECX
004694c9  23 ca                    AND ECX,EDX
004694cb  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004694cf  23 d7                    AND EDX,EDI
004694d1  33 ca                    XOR ECX,EDX
004694d3  8b 96 6c eb 4c 00        MOV EDX,dword ptr [ESI + 0x4ceb6c]
004694d9  03 c1                    ADD EAX,ECX
004694db  8b 4c 34 30              MOV ECX,dword ptr [ESP + ESI*0x1 + 0x30]
004694df  03 c2                    ADD EAX,EDX
004694e1  03 c1                    ADD EAX,ECX
004694e3  8b d3                    MOV EDX,EBX
004694e5  8b cb                    MOV ECX,EBX
004694e7  c1 e9 0d                 SHR ECX,0xd
004694ea  c1 e2 13                 SHL EDX,0x13
004694ed  0b d1                    OR EDX,ECX
004694ef  03 c5                    ADD EAX,EBP
004694f1  8b cb                    MOV ECX,EBX
004694f3  c1 e9 16                 SHR ECX,0x16
004694f6  8b eb                    MOV EBP,EBX
004694f8  c1 e5 0a                 SHL EBP,0xa
004694fb  0b cd                    OR ECX,EBP
004694fd  33 d1                    XOR EDX,ECX
004694ff  8b cb                    MOV ECX,EBX
00469501  c1 e1 1e                 SHL ECX,0x1e
00469504  8b eb                    MOV EBP,EBX
00469506  c1 ed 02                 SHR EBP,0x2
00469509  0b cd                    OR ECX,EBP
0046950b  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0046950f  33 d1                    XOR EDX,ECX
00469511  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00469515  33 cb                    XOR ECX,EBX
00469517  23 cd                    AND ECX,EBP
00469519  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046951d  23 eb                    AND EBP,EBX
0046951f  33 cd                    XOR ECX,EBP
00469521  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00469525  03 d1                    ADD EDX,ECX
00469527  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046952b  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0046952f  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00469533  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00469537  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046953b  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0046953f  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00469543  83 c6 10                 ADD ESI,0x10
00469546  03 c8                    ADD ECX,EAX
00469548  03 d0                    ADD EDX,EAX
0046954a  81 fe 00 01 00 00        CMP ESI,0x100
00469550  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00469554  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00469558  0f 82 17 fd ff ff        JC 0x00469275
0046955e  8b 84 24 28 01 00 00     MOV EAX,dword ptr [ESP + 0x128]
00469565  8b 70 4c                 MOV ESI,dword ptr [EAX + 0x4c]
00469568  03 f2                    ADD ESI,EDX
0046956a  8b 50 50                 MOV EDX,dword ptr [EAX + 0x50]
0046956d  03 d3                    ADD EDX,EBX
0046956f  89 50 50                 MOV dword ptr [EAX + 0x50],EDX
00469572  8b 50 54                 MOV EDX,dword ptr [EAX + 0x54]
00469575  03 d7                    ADD EDX,EDI
00469577  89 50 54                 MOV dword ptr [EAX + 0x54],EDX
0046957a  8b 50 58                 MOV EDX,dword ptr [EAX + 0x58]
0046957d  89 70 4c                 MOV dword ptr [EAX + 0x4c],ESI
00469580  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00469584  03 d6                    ADD EDX,ESI
00469586  89 50 58                 MOV dword ptr [EAX + 0x58],EDX
00469589  8b 50 5c                 MOV EDX,dword ptr [EAX + 0x5c]
0046958c  03 d1                    ADD EDX,ECX
0046958e  8b 48 60                 MOV ECX,dword ptr [EAX + 0x60]
00469591  89 50 5c                 MOV dword ptr [EAX + 0x5c],EDX
00469594  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00469598  03 ca                    ADD ECX,EDX
0046959a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0046959e  89 48 60                 MOV dword ptr [EAX + 0x60],ECX
004695a1  8b 48 64                 MOV ECX,dword ptr [EAX + 0x64]
004695a4  03 ca                    ADD ECX,EDX
004695a6  5f                       POP EDI
004695a7  89 48 64                 MOV dword ptr [EAX + 0x64],ECX
004695aa  8b 48 68                 MOV ECX,dword ptr [EAX + 0x68]
004695ad  5e                       POP ESI
004695ae  03 cd                    ADD ECX,EBP
004695b0  5d                       POP EBP
004695b1  89 48 68                 MOV dword ptr [EAX + 0x68],ECX
004695b4  5b                       POP EBX
004695b5  81 c4 14 01 00 00        ADD ESP,0x114
004695bb  c3                       RET
