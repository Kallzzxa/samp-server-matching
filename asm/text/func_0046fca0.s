; FUN_0046fca0 @ 0x0046fca0, 16 bytes
0046fca0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046fca4  8b 08                    MOV ECX,dword ptr [EAX]
0046fca6  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
0046fca9  03 c1                    ADD EAX,ECX
0046fcab  03 44 24 08              ADD EAX,dword ptr [ESP + 0x8]
0046fcaf  c3                       RET
