; __aulldvrm @ 0x004a0fa0, 149 bytes
004a0fa0  56                       PUSH ESI
004a0fa1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a0fa5  0b c0                    OR EAX,EAX
004a0fa7  75 28                    JNZ 0x004a0fd1
004a0fa9  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004a0fad  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a0fb1  33 d2                    XOR EDX,EDX
004a0fb3  f7 f1                    DIV ECX
004a0fb5  8b d8                    MOV EBX,EAX
004a0fb7  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a0fbb  f7 f1                    DIV ECX
004a0fbd  8b f0                    MOV ESI,EAX
004a0fbf  8b c3                    MOV EAX,EBX
004a0fc1  f7 64 24 10              MUL dword ptr [ESP + 0x10]
004a0fc5  8b c8                    MOV ECX,EAX
004a0fc7  8b c6                    MOV EAX,ESI
004a0fc9  f7 64 24 10              MUL dword ptr [ESP + 0x10]
004a0fcd  03 d1                    ADD EDX,ECX
004a0fcf  eb 47                    JMP 0x004a1018
004a0fd1  8b c8                    MOV ECX,EAX
004a0fd3  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004a0fd7  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004a0fdb  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a0fdf  d1 e9                    SHR ECX,0x1
004a0fe1  d1 db                    RCR EBX,0x1
004a0fe3  d1 ea                    SHR EDX,0x1
004a0fe5  d1 d8                    RCR EAX,0x1
004a0fe7  0b c9                    OR ECX,ECX
004a0fe9  75 f4                    JNZ 0x004a0fdf
004a0feb  f7 f3                    DIV EBX
004a0fed  8b f0                    MOV ESI,EAX
004a0fef  f7 64 24 14              MUL dword ptr [ESP + 0x14]
004a0ff3  8b c8                    MOV ECX,EAX
004a0ff5  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a0ff9  f7 e6                    MUL ESI
004a0ffb  03 d1                    ADD EDX,ECX
004a0ffd  72 0e                    JC 0x004a100d
004a0fff  3b 54 24 0c              CMP EDX,dword ptr [ESP + 0xc]
004a1003  77 08                    JA 0x004a100d
004a1005  72 0f                    JC 0x004a1016
004a1007  3b 44 24 08              CMP EAX,dword ptr [ESP + 0x8]
004a100b  76 09                    JBE 0x004a1016
004a100d  4e                       DEC ESI
004a100e  2b 44 24 10              SUB EAX,dword ptr [ESP + 0x10]
004a1012  1b 54 24 14              SBB EDX,dword ptr [ESP + 0x14]
004a1016  33 db                    XOR EBX,EBX
004a1018  2b 44 24 08              SUB EAX,dword ptr [ESP + 0x8]
004a101c  1b 54 24 0c              SBB EDX,dword ptr [ESP + 0xc]
004a1020  f7 da                    NEG EDX
004a1022  f7 d8                    NEG EAX
004a1024  83 da 00                 SBB EDX,0x0
004a1027  8b ca                    MOV ECX,EDX
004a1029  8b d3                    MOV EDX,EBX
004a102b  8b d9                    MOV EBX,ECX
004a102d  8b c8                    MOV ECX,EAX
004a102f  8b c6                    MOV EAX,ESI
004a1031  5e                       POP ESI
004a1032  c2 10 00                 RET 0x10
