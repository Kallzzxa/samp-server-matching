; FUN_004090c0 @ 0x004090c0, 79 bytes
004090c0  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004090c3  85 c0                    TEST EAX,EAX
004090c5  55                       PUSH EBP
004090c6  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
004090ca  56                       PUSH ESI
004090cb  57                       PUSH EDI
004090cc  74 09                    JZ 0x004090d7
004090ce  8b 74 d0 04              MOV ESI,dword ptr [EAX + EDX*0x8 + 0x4]
004090d2  8b 3c d0                 MOV EDI,dword ptr [EAX + EDX*0x8]
004090d5  eb 06                    JMP 0x004090dd
004090d7  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
004090da  8b 79 04                 MOV EDI,dword ptr [ECX + 0x4]
004090dd  85 ff                    TEST EDI,EDI
004090df  74 22                    JZ 0x00409103
004090e1  4f                       DEC EDI
004090e2  85 f6                    TEST ESI,ESI
004090e4  74 1d                    JZ 0x00409103
004090e6  39 5e 10                 CMP dword ptr [ESI + 0x10],EBX
004090e9  75 12                    JNZ 0x004090fd
004090eb  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004090ee  53                       PUSH EBX
004090ef  55                       PUSH EBP
004090f0  50                       PUSH EAX
004090f1  e8 aa f3 ff ff           CALL 0x004084a0
004090f6  83 c4 0c                 ADD ESP,0xc
004090f9  85 c0                    TEST EAX,EAX
004090fb  74 0c                    JZ 0x00409109
004090fd  85 ff                    TEST EDI,EDI
004090ff  8b 36                    MOV ESI,dword ptr [ESI]
00409101  75 de                    JNZ 0x004090e1
00409103  5f                       POP EDI
00409104  5e                       POP ESI
00409105  33 c0                    XOR EAX,EAX
00409107  5d                       POP EBP
00409108  c3                       RET
00409109  5f                       POP EDI
0040910a  8b c6                    MOV EAX,ESI
0040910c  5e                       POP ESI
0040910d  5d                       POP EBP
0040910e  c3                       RET
