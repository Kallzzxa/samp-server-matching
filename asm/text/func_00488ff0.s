; FUN_00488ff0 @ 0x00488ff0, 82 bytes
00488ff0  56                       PUSH ESI
00488ff1  57                       PUSH EDI
00488ff2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00488ff6  57                       PUSH EDI
00488ff7  8b f1                    MOV ESI,ECX
00488ff9  e8 82 fe ff ff           CALL 0x00488e80
00488ffe  85 c0                    TEST EAX,EAX
00489000  7d 0c                    JGE 0x0048900e
00489002  57                       PUSH EDI
00489003  8b ce                    MOV ECX,ESI
00489005  e8 16 ff ff ff           CALL 0x00488f20
0048900a  85 c0                    TEST EAX,EAX
0048900c  7c 19                    JL 0x00489027
0048900e  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00489012  6b c0 3d                 IMUL EAX,EAX,0x3d
00489015  03 c6                    ADD EAX,ESI
00489017  85 d2                    TEST EDX,EDX
00489019  b9 01 00 00 00           MOV ECX,0x1
0048901e  75 0e                    JNZ 0x0048902e
00489020  8b 50 29                 MOV EDX,dword ptr [EAX + 0x29]
00489023  85 d2                    TEST EDX,EDX
00489025  74 0a                    JZ 0x00489031
00489027  5f                       POP EDI
00489028  33 c0                    XOR EAX,EAX
0048902a  5e                       POP ESI
0048902b  c2 0c 00                 RET 0xc
0048902e  89 48 29                 MOV dword ptr [EAX + 0x29],ECX
00489031  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00489035  5f                       POP EDI
00489036  89 48 2d                 MOV dword ptr [EAX + 0x2d],ECX
00489039  89 50 31                 MOV dword ptr [EAX + 0x31],EDX
0048903c  8b c1                    MOV EAX,ECX
0048903e  5e                       POP ESI
0048903f  c2 0c 00                 RET 0xc
