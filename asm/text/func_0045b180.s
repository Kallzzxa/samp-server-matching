; FUN_0045b180 @ 0x0045b180, 53 bytes
0045b180  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0045b184  dd 44 24 04              FLD double ptr [ESP + 0x4]
0045b188  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045b18c  dd 99 18 07 00 00        FSTP double ptr [ECX + 0x718]
0045b192  89 81 20 07 00 00        MOV dword ptr [ECX + 0x720],EAX
0045b198  03 c2                    ADD EAX,EDX
0045b19a  89 91 24 07 00 00        MOV dword ptr [ECX + 0x724],EDX
0045b1a0  8b 91 d8 02 00 00        MOV EDX,dword ptr [ECX + 0x2d8]
0045b1a6  d1 e0                    SHL EAX,0x1
0045b1a8  3b d0                    CMP EDX,EAX
0045b1aa  73 06                    JNC 0x0045b1b2
0045b1ac  89 81 d8 02 00 00        MOV dword ptr [ECX + 0x2d8],EAX
0045b1b2  c2 10 00                 RET 0x10
