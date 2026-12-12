; FUN_004656c0 @ 0x004656c0, 147 bytes
004656c0  53                       PUSH EBX
004656c1  0f b7 5c 24 0c           MOVZX EBX,word ptr [ESP + 0xc]
004656c6  55                       PUSH EBP
004656c7  56                       PUSH ESI
004656c8  57                       PUSH EDI
004656c9  8b f9                    MOV EDI,ECX
004656cb  8b 84 9f 00 12 7a 00     MOV EAX,dword ptr [EDI + EBX*0x4 + 0x7a1200]
004656d2  85 c0                    TEST EAX,EAX
004656d4  74 74                    JZ 0x0046574a
004656d6  0f b7 44 24 14           MOVZX EAX,word ptr [ESP + 0x14]
004656db  8d 88 e9 03 00 00        LEA ECX,[EAX + 0x3e9]
004656e1  69 c9 d0 07 00 00        IMUL ECX,ECX,0x7d0
004656e7  03 cb                    ADD ECX,EBX
004656e9  8b 34 8f                 MOV ESI,dword ptr [EDI + ECX*0x4]
004656ec  85 f6                    TEST ESI,ESI
004656ee  8d 2c 8f                 LEA EBP,[EDI + ECX*0x4]
004656f1  74 57                    JZ 0x0046574a
004656f3  69 c0 d0 07 00 00        IMUL EAX,EAX,0x7d0
004656f9  03 c3                    ADD EAX,EBX
004656fb  8b ce                    MOV ECX,ESI
004656fd  c7 04 87 00 00 00 00     MOV dword ptr [EDI + EAX*0x4],0x0
00465704  e8 67 81 03 00           CALL 0x0049d870
00465709  56                       PUSH ESI
0046570a  e8 59 bc 03 00           CALL 0x004a1368
0046570f  83 c4 04                 ADD ESP,0x4
00465712  c7 45 00 00 00 00 00     MOV dword ptr [EBP],0x0
00465719  33 c0                    XOR EAX,EAX
0046571b  8d 0c 9f                 LEA ECX,[EDI + EBX*0x4]
0046571e  8b ff                    MOV EDI,EDI
00465720  83 39 00                 CMP dword ptr [ECX],0x0
00465723  75 19                    JNZ 0x0046573e
00465725  40                       INC EAX
00465726  81 c1 40 1f 00 00        ADD ECX,0x1f40
0046572c  3d e8 03 00 00           CMP EAX,0x3e8
00465731  7c ed                    JL 0x00465720
00465733  c7 84 9f 00 12 7a 00 00 00 00 00 MOV dword ptr [EDI + EBX*0x4 + 0x7a1200],0x0
0046573e  5f                       POP EDI
0046573f  5e                       POP ESI
00465740  5d                       POP EBP
00465741  b8 01 00 00 00           MOV EAX,0x1
00465746  5b                       POP EBX
00465747  c2 08 00                 RET 0x8
0046574a  5f                       POP EDI
0046574b  5e                       POP ESI
0046574c  5d                       POP EBP
0046574d  33 c0                    XOR EAX,EAX
0046574f  5b                       POP EBX
00465750  c2 08 00                 RET 0x8
