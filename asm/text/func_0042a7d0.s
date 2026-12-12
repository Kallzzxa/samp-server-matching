; FUN_0042a7d0 @ 0x0042a7d0, 58 bytes
0042a7d0  55                       PUSH EBP
0042a7d1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0042a7d5  56                       PUSH ESI
0042a7d6  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0042a7d9  85 f6                    TEST ESI,ESI
0042a7db  74 28                    JZ 0x0042a805
0042a7dd  8d 49 00                 LEA ECX,[ECX]
0042a7e0  3b f5                    CMP ESI,EBP
0042a7e2  74 1a                    JZ 0x0042a7fe
0042a7e4  85 ff                    TEST EDI,EDI
0042a7e6  74 05                    JZ 0x0042a7ed
0042a7e8  39 7e 14                 CMP dword ptr [ESI + 0x14],EDI
0042a7eb  75 11                    JNZ 0x0042a7fe
0042a7ed  80 7e 43 01              CMP byte ptr [ESI + 0x43],0x1
0042a7f1  75 0b                    JNZ 0x0042a7fe
0042a7f3  8b c6                    MOV EAX,ESI
0042a7f5  e8 36 ff ff ff           CALL 0x0042a730
0042a7fa  85 c0                    TEST EAX,EAX
0042a7fc  75 09                    JNZ 0x0042a807
0042a7fe  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0042a801  85 f6                    TEST ESI,ESI
0042a803  75 db                    JNZ 0x0042a7e0
0042a805  33 c0                    XOR EAX,EAX
0042a807  5e                       POP ESI
0042a808  5d                       POP EBP
0042a809  c3                       RET
