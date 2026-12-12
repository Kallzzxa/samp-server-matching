; FUN_0048c670 @ 0x0048c670, 35 bytes
0048c670  56                       PUSH ESI
0048c671  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048c675  56                       PUSH ESI
0048c676  e8 35 ff ff ff           CALL 0x0048c5b0
0048c67b  69 f6 10 01 00 00        IMUL ESI,ESI,0x110
0048c681  03 74 24 0c              ADD ESI,dword ptr [ESP + 0xc]
0048c685  8b 94 b1 b4 76 03 00     MOV EDX,dword ptr [ECX + ESI*0x4 + 0x376b4]
0048c68c  83 c4 04                 ADD ESP,0x4
0048c68f  03 c2                    ADD EAX,EDX
0048c691  5e                       POP ESI
0048c692  c3                       RET
