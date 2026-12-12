; ___addl @ 0x004af8a2, 33 bytes
004af8a2  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004af8a6  56                       PUSH ESI
004af8a7  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004af8ab  8d 0c 32                 LEA ECX,[EDX + ESI*0x1]
004af8ae  33 c0                    XOR EAX,EAX
004af8b0  3b ca                    CMP ECX,EDX
004af8b2  72 04                    JC 0x004af8b8
004af8b4  3b ce                    CMP ECX,ESI
004af8b6  73 03                    JNC 0x004af8bb
004af8b8  33 c0                    XOR EAX,EAX
004af8ba  40                       INC EAX
004af8bb  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004af8bf  89 0a                    MOV dword ptr [EDX],ECX
004af8c1  5e                       POP ESI
004af8c2  c3                       RET
