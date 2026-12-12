; FUN_0044da30 @ 0x0044da30, 20 bytes
0044da30  8b 01                    MOV EAX,dword ptr [ECX]
0044da32  85 c0                    TEST EAX,EAX
0044da34  74 0d                    JZ 0x0044da43
0044da36  8d 50 ff                 LEA EDX,[EAX + -0x1]
0044da39  83 e2 07                 AND EDX,0x7
0044da3c  2b c2                    SUB EAX,EDX
0044da3e  83 c0 07                 ADD EAX,0x7
0044da41  89 01                    MOV dword ptr [ECX],EAX
0044da43  c3                       RET
