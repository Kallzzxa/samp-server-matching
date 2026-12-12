; FUN_004290b0 @ 0x004290b0, 719 bytes
004290b0  83 ec 38                 SUB ESP,0x38
004290b3  53                       PUSH EBX
004290b4  55                       PUSH EBP
004290b5  8b 6c 24 44              MOV EBP,dword ptr [ESP + 0x44]
004290b9  8a 45 03                 MOV AL,byte ptr [EBP + 0x3]
004290bc  56                       PUSH ESI
004290bd  33 f6                    XOR ESI,ESI
004290bf  57                       PUSH EDI
004290c0  8b 7d 3c                 MOV EDI,dword ptr [EBP + 0x3c]
004290c3  33 db                    XOR EBX,EBX
004290c5  84 c0                    TEST AL,AL
004290c7  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004290cb  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
004290cf  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
004290d3  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
004290d7  75 05                    JNZ 0x004290de
004290d9  bb 04 00 00 00           MOV EBX,0x4
004290de  8a 45 04                 MOV AL,byte ptr [EBP + 0x4]
004290e1  84 c0                    TEST AL,AL
004290e3  74 20                    JZ 0x00429105
004290e5  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
004290e9  8b 44 24 64              MOV EAX,dword ptr [ESP + 0x64]
004290ed  03 c1                    ADD EAX,ECX
004290ef  99                       CDQ
004290f0  52                       PUSH EDX
004290f1  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
004290f5  50                       PUSH EAX
004290f6  8d 0c 13                 LEA ECX,[EBX + EDX*0x1]
004290f9  e8 32 fb fd ff           CALL 0x00408c30
004290fe  83 c4 08                 ADD ESP,0x8
00429101  03 d8                    ADD EBX,EAX
00429103  eb 08                    JMP 0x0042910d
00429105  89 74 24 68              MOV dword ptr [ESP + 0x68],ESI
00429109  89 74 24 64              MOV dword ptr [ESP + 0x64],ESI
0042910d  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00429111  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00429115  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
00429119  50                       PUSH EAX
0042911a  51                       PUSH ECX
0042911b  8d 0c 13                 LEA ECX,[EBX + EDX*0x1]
0042911e  e8 0d fb fd ff           CALL 0x00408c30
00429123  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00429127  03 d8                    ADD EBX,EAX
00429129  8d 44 24 30              LEA EAX,[ESP + 0x30]
0042912d  50                       PUSH EAX
0042912e  51                       PUSH ECX
0042912f  55                       PUSH EBP
00429130  e8 9b 36 fe ff           CALL 0x0040c7d0
00429135  8b 44 24 78              MOV EAX,dword ptr [ESP + 0x78]
00429139  8b 54 24 7c              MOV EDX,dword ptr [ESP + 0x7c]
0042913d  8a 4d 02                 MOV CL,byte ptr [EBP + 0x2]
00429140  03 d0                    ADD EDX,EAX
00429142  83 c4 14                 ADD ESP,0x14
00429145  84 c9                    TEST CL,CL
00429147  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
0042914b  74 18                    JZ 0x00429165
0042914d  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00429151  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00429155  8b c8                    MOV ECX,EAX
00429157  89 4c 24 68              MOV dword ptr [ESP + 0x68],ECX
0042915b  c7 44 24 64 00 00 00 00  MOV dword ptr [ESP + 0x64],0x0
00429163  eb 39                    JMP 0x0042919e
00429165  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00429169  85 c0                    TEST EAX,EAX
0042916b  0f 8f f9 01 00 00        JG 0x0042936a
00429171  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00429175  7c 0b                    JL 0x00429182
00429177  3d ff ff ff 7f           CMP EAX,0x7fffffff
0042917c  0f 87 e8 01 00 00        JA 0x0042936a
00429182  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
00429186  85 c9                    TEST ECX,ECX
00429188  0f 84 dc 01 00 00        JZ 0x0042936a
0042918e  03 d0                    ADD EDX,EAX
00429190  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00429194  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
00429198  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
0042919c  8b c8                    MOV ECX,EAX
0042919e  0f b7 44 24 46           MOVZX EAX,word ptr [ESP + 0x46]
004291a3  8b 6c 24 6c              MOV EBP,dword ptr [ESP + 0x6c]
004291a7  89 45 00                 MOV dword ptr [EBP],EAX
004291aa  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
004291ae  0f b7 6c 24 42           MOVZX EBP,word ptr [ESP + 0x42]
004291b3  03 d8                    ADD EBX,EAX
004291b5  0f b7 44 24 44           MOVZX EAX,word ptr [ESP + 0x44]
004291ba  03 44 24 50              ADD EAX,dword ptr [ESP + 0x50]
004291be  85 d2                    TEST EDX,EDX
004291c0  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004291c4  7f 2a                    JG 0x004291f0
004291c6  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004291ca  e8 41 e4 ff ff           CALL 0x00427610
004291cf  5f                       POP EDI
004291d0  5e                       POP ESI
004291d1  5d                       POP EBP
004291d2  33 c0                    XOR EAX,EAX
004291d4  5b                       POP EBX
004291d5  83 c4 38                 ADD ESP,0x38
004291d8  c3                       RET
004291d9  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004291dd  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004291e1  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
004291e5  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
004291e9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004291f0  85 ed                    TEST EBP,EBP
004291f2  0f 85 ce 00 00 00        JNZ 0x004292c6
004291f8  8a 47 14                 MOV AL,byte ptr [EDI + 0x14]
004291fb  84 c0                    TEST AL,AL
004291fd  8b de                    MOV EBX,ESI
004291ff  74 26                    JZ 0x00429227
00429201  8b 2d 04 a2 4c 00        MOV EBP,dword ptr [0x004ca204]
00429207  46                       INC ESI
00429208  56                       PUSH ESI
00429209  e8 32 35 fe ff           CALL 0x0040c740
0042920e  83 c4 04                 ADD ESP,0x4
00429211  3b c6                    CMP EAX,ESI
00429213  74 f2                    JZ 0x00429207
00429215  0f b7 4f 16              MOVZX ECX,word ptr [EDI + 0x16]
00429219  8b c5                    MOV EAX,EBP
0042921b  99                       CDQ
0042921c  f7 f9                    IDIV ECX
0042921e  40                       INC EAX
0042921f  3b f0                    CMP ESI,EAX
00429221  74 e4                    JZ 0x00429207
00429223  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00429227  6a 00                    PUSH 0x0
00429229  56                       PUSH ESI
0042922a  8d 54 24 18              LEA EDX,[ESP + 0x18]
0042922e  52                       PUSH EDX
0042922f  8d 44 24 28              LEA EAX,[ESP + 0x28]
00429233  50                       PUSH EAX
00429234  57                       PUSH EDI
00429235  e8 c6 f4 ff ff           CALL 0x00428700
0042923a  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
0042923e  8b f0                    MOV ESI,EAX
00429240  8a 47 14                 MOV AL,byte ptr [EDI + 0x14]
00429243  83 c4 14                 ADD ESP,0x14
00429246  84 c0                    TEST AL,AL
00429248  89 74 24 50              MOV dword ptr [ESP + 0x50],ESI
0042924c  74 33                    JZ 0x00429281
0042924e  85 f6                    TEST ESI,ESI
00429250  0f 85 01 01 00 00        JNZ 0x00429357
00429256  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042925a  85 db                    TEST EBX,EBX
0042925c  0f 95 c1                 SETNZ CL
0042925f  80 c1 03                 ADD CL,0x3
00429262  53                       PUSH EBX
00429263  8d 5c 24 54              LEA EBX,[ESP + 0x54]
00429267  51                       PUSH ECX
00429268  8b cf                    MOV ECX,EDI
0042926a  e8 f1 e1 ff ff           CALL 0x00427460
0042926f  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00429273  83 c4 08                 ADD ESP,0x8
00429276  85 f6                    TEST ESI,ESI
00429278  74 0f                    JZ 0x00429289
0042927a  8b c5                    MOV EAX,EBP
0042927c  e8 8f e3 ff ff           CALL 0x00427610
00429281  85 f6                    TEST ESI,ESI
00429283  0f 85 ce 00 00 00        JNZ 0x00429357
00429289  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042928d  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00429291  e8 0a fd fd ff           CALL 0x00408fa0
00429296  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042929a  e8 71 e3 ff ff           CALL 0x00427610
0042929f  8b 4d 40                 MOV ECX,dword ptr [EBP + 0x40]
004292a2  33 c0                    XOR EAX,EAX
004292a4  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004292a8  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
004292ac  e8 ef fc fd ff           CALL 0x00408fa0
004292b1  8b 5d 40                 MOV EBX,dword ptr [EBP + 0x40]
004292b4  0f b7 6f 18              MOVZX EBP,word ptr [EDI + 0x18]
004292b8  8b 4c 24 68              MOV ECX,dword ptr [ESP + 0x68]
004292bc  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
004292c0  83 c3 04                 ADD EBX,0x4
004292c3  83 ed 04                 SUB EBP,0x4
004292c6  3b d5                    CMP EDX,EBP
004292c8  7e 02                    JLE 0x004292cc
004292ca  8b d5                    MOV EDX,EBP
004292cc  85 c9                    TEST ECX,ECX
004292ce  7e 1e                    JLE 0x004292ee
004292d0  3b d1                    CMP EDX,ECX
004292d2  7e 02                    JLE 0x004292d6
004292d4  8b d1                    MOV EDX,ECX
004292d6  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004292da  8b ca                    MOV ECX,EDX
004292dc  8b c1                    MOV EAX,ECX
004292de  c1 e9 02                 SHR ECX,0x2
004292e1  8b fb                    MOV EDI,EBX
004292e3  f3 a5                    MOVSD.REP ES:EDI,ESI
004292e5  8b c8                    MOV ECX,EAX
004292e7  83 e1 03                 AND ECX,0x3
004292ea  f3 a4                    MOVSB.REP ES:EDI,ESI
004292ec  eb 14                    JMP 0x00429302
004292ee  8b ca                    MOV ECX,EDX
004292f0  8b f1                    MOV ESI,ECX
004292f2  c1 e9 02                 SHR ECX,0x2
004292f5  33 c0                    XOR EAX,EAX
004292f7  8b fb                    MOV EDI,EBX
004292f9  f3 ab                    STOSD.REP ES:EDI
004292fb  8b ce                    MOV ECX,ESI
004292fd  83 e1 03                 AND ECX,0x3
00429300  f3 aa                    STOSB.REP ES:EDI
00429302  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00429306  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
0042930a  03 c2                    ADD EAX,EDX
0042930c  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00429310  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
00429314  2b c2                    SUB EAX,EDX
00429316  2b f2                    SUB ESI,EDX
00429318  03 da                    ADD EBX,EDX
0042931a  2b ea                    SUB EBP,EDX
0042931c  85 c0                    TEST EAX,EAX
0042931e  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
00429322  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
00429326  75 10                    JNZ 0x00429338
00429328  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
0042932c  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00429330  89 4c 24 68              MOV dword ptr [ESP + 0x68],ECX
00429334  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00429338  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0042933c  85 c0                    TEST EAX,EAX
0042933e  0f 8f 95 fe ff ff        JG 0x004291d9
00429344  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00429348  e8 c3 e2 ff ff           CALL 0x00427610
0042934d  5f                       POP EDI
0042934e  5e                       POP ESI
0042934f  5d                       POP EBP
00429350  33 c0                    XOR EAX,EAX
00429352  5b                       POP EBX
00429353  83 c4 38                 ADD ESP,0x38
00429356  c3                       RET
00429357  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042935b  e8 b0 e2 ff ff           CALL 0x00427610
00429360  5f                       POP EDI
00429361  8b c6                    MOV EAX,ESI
00429363  5e                       POP ESI
00429364  5d                       POP EBP
00429365  5b                       POP EBX
00429366  83 c4 38                 ADD ESP,0x38
00429369  c3                       RET
0042936a  68 02 bf 00 00           PUSH 0xbf02
0042936f  e8 1c 44 ff ff           CALL 0x0041d790
00429374  83 c4 04                 ADD ESP,0x4
00429377  5f                       POP EDI
00429378  5e                       POP ESI
00429379  5d                       POP EBP
0042937a  5b                       POP EBX
0042937b  83 c4 38                 ADD ESP,0x38
0042937e  c3                       RET
