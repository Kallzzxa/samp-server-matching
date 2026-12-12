; FUN_0040c430 @ 0x0040c430, 59 bytes
0040c430  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0040c433  55                       PUSH EBP
0040c434  33 ed                    XOR EBP,EBP
0040c436  85 c0                    TEST EAX,EAX
0040c438  7e 2f                    JLE 0x0040c469
0040c43a  56                       PUSH ESI
0040c43b  57                       PUSH EDI
0040c43c  33 ff                    XOR EDI,EDI
0040c43e  8b ff                    MOV EDI,EDI
0040c440  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0040c443  8b 74 38 04              MOV ESI,dword ptr [EAX + EDI*0x1 + 0x4]
0040c447  85 f6                    TEST ESI,ESI
0040c449  74 11                    JZ 0x0040c45c
0040c44b  8a 46 09                 MOV AL,byte ptr [ESI + 0x9]
0040c44e  84 c0                    TEST AL,AL
0040c450  74 0a                    JZ 0x0040c45c
0040c452  ff 4e 0c                 DEC dword ptr [ESI + 0xc]
0040c455  75 05                    JNZ 0x0040c45c
0040c457  e8 44 fe ff ff           CALL 0x0040c2a0
0040c45c  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0040c45f  45                       INC EBP
0040c460  83 c7 10                 ADD EDI,0x10
0040c463  3b e8                    CMP EBP,EAX
0040c465  7c d9                    JL 0x0040c440
0040c467  5f                       POP EDI
0040c468  5e                       POP ESI
0040c469  5d                       POP EBP
0040c46a  c3                       RET
