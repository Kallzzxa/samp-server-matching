; FUN_00489660 @ 0x00489660, 15 bytes
00489660  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00489665  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00489668  85 d2                    TEST EDX,EDX
0048966a  75 03                    JNZ 0x0048966f
0048966c  33 c0                    XOR EAX,EAX
0048966e  c3                       RET
