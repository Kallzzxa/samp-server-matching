; FUN_0048c470 @ 0x0048c470, 31 bytes
0048c470  55                       PUSH EBP
0048c471  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0048c475  56                       PUSH ESI
0048c476  57                       PUSH EDI
0048c477  33 ff                    XOR EDI,EDI
0048c479  85 db                    TEST EBX,EBX
0048c47b  8b f0                    MOV ESI,EAX
0048c47d  76 0c                    JBE 0x0048c48b
0048c47f  90                       NOP
0048c480  55                       PUSH EBP
0048c481  e8 aa ff ff ff           CALL 0x0048c430
0048c486  47                       INC EDI
0048c487  3b fb                    CMP EDI,EBX
0048c489  72 f5                    JC 0x0048c480
0048c48b  5f                       POP EDI
0048c48c  5e                       POP ESI
0048c48d  5d                       POP EBP
0048c48e  c3                       RET
