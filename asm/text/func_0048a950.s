; FUN_0048a950 @ 0x0048a950, 31 bytes
0048a950  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048a954  8a 48 1f                 MOV CL,byte ptr [EAX + 0x1f]
0048a957  84 c9                    TEST CL,CL
0048a959  74 03                    JZ 0x0048a95e
0048a95b  33 c0                    XOR EAX,EAX
0048a95d  c3                       RET
0048a95e  8b 50 34                 MOV EDX,dword ptr [EAX + 0x34]
0048a961  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
0048a964  03 ca                    ADD ECX,EDX
0048a966  2b 08                    SUB ECX,dword ptr [EAX]
0048a968  39 48 44                 CMP dword ptr [EAX + 0x44],ECX
0048a96b  1b c0                    SBB EAX,EAX
0048a96d  40                       INC EAX
0048a96e  c3                       RET
