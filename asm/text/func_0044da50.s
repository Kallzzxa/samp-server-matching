; FUN_0044da50 @ 0x0044da50, 22 bytes
0044da50  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0044da53  85 c0                    TEST EAX,EAX
0044da55  74 0e                    JZ 0x0044da65
0044da57  8d 50 ff                 LEA EDX,[EAX + -0x1]
0044da5a  83 e2 07                 AND EDX,0x7
0044da5d  2b c2                    SUB EAX,EDX
0044da5f  83 c0 07                 ADD EAX,0x7
0044da62  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0044da65  c3                       RET
