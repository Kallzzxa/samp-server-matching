; FUN_0040f350 @ 0x0040f350, 58 bytes
0040f350  53                       PUSH EBX
0040f351  55                       PUSH EBP
0040f352  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040f356  56                       PUSH ESI
0040f357  57                       PUSH EDI
0040f358  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
0040f35b  33 f6                    XOR ESI,ESI
0040f35d  85 ff                    TEST EDI,EDI
0040f35f  7e 18                    JLE 0x0040f379
0040f361  8b 58 2c                 MOV EBX,dword ptr [EAX + 0x2c]
0040f364  8b 0b                    MOV ECX,dword ptr [EBX]
0040f366  8b d5                    MOV EDX,EBP
0040f368  e8 e3 90 ff ff           CALL 0x00408450
0040f36d  85 c0                    TEST EAX,EAX
0040f36f  74 0f                    JZ 0x0040f380
0040f371  46                       INC ESI
0040f372  83 c3 04                 ADD EBX,0x4
0040f375  3b f7                    CMP ESI,EDI
0040f377  7c eb                    JL 0x0040f364
0040f379  5f                       POP EDI
0040f37a  5e                       POP ESI
0040f37b  5d                       POP EBP
0040f37c  33 c0                    XOR EAX,EAX
0040f37e  5b                       POP EBX
0040f37f  c3                       RET
0040f380  5f                       POP EDI
0040f381  5e                       POP ESI
0040f382  5d                       POP EBP
0040f383  b8 01 00 00 00           MOV EAX,0x1
0040f388  5b                       POP EBX
0040f389  c3                       RET
