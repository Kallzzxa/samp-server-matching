; FUN_0040dcf0 @ 0x0040dcf0, 31 bytes
0040dcf0  83 f9 20                 CMP ECX,0x20
0040dcf3  7e 0b                    JLE 0x0040dd00
0040dcf5  c7 80 e4 00 00 00 ff ff ff ff MOV dword ptr [EAX + 0xe4],0xffffffff
0040dcff  c3                       RET
0040dd00  49                       DEC ECX
0040dd01  ba 01 00 00 00           MOV EDX,0x1
0040dd06  d3 e2                    SHL EDX,CL
0040dd08  09 90 e4 00 00 00        OR dword ptr [EAX + 0xe4],EDX
0040dd0e  c3                       RET
