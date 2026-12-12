; FUN_0040d450 @ 0x0040d450, 25 bytes
0040d450  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0040d454  85 c0                    TEST EAX,EAX
0040d456  74 0e                    JZ 0x0040d466
0040d458  8a 48 68                 MOV CL,byte ptr [EAX + 0x68]
0040d45b  84 c9                    TEST CL,CL
0040d45d  74 07                    JZ 0x0040d466
0040d45f  8b 80 bc 00 00 00        MOV EAX,dword ptr [EAX + 0xbc]
0040d465  c3                       RET
0040d466  33 c0                    XOR EAX,EAX
0040d468  c3                       RET
