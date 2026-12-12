; __aullrem @ 0x004a0f20, 117 bytes
004a0f20  53                       PUSH EBX
004a0f21  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a0f25  0b c0                    OR EAX,EAX
004a0f27  75 18                    JNZ 0x004a0f41
004a0f29  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004a0f2d  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a0f31  33 d2                    XOR EDX,EDX
004a0f33  f7 f1                    DIV ECX
004a0f35  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a0f39  f7 f1                    DIV ECX
004a0f3b  8b c2                    MOV EAX,EDX
004a0f3d  33 d2                    XOR EDX,EDX
004a0f3f  eb 50                    JMP 0x004a0f91
004a0f41  8b c8                    MOV ECX,EAX
004a0f43  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004a0f47  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004a0f4b  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a0f4f  d1 e9                    SHR ECX,0x1
004a0f51  d1 db                    RCR EBX,0x1
004a0f53  d1 ea                    SHR EDX,0x1
004a0f55  d1 d8                    RCR EAX,0x1
004a0f57  0b c9                    OR ECX,ECX
004a0f59  75 f4                    JNZ 0x004a0f4f
004a0f5b  f7 f3                    DIV EBX
004a0f5d  8b c8                    MOV ECX,EAX
004a0f5f  f7 64 24 14              MUL dword ptr [ESP + 0x14]
004a0f63  91                       XCHG EAX,ECX
004a0f64  f7 64 24 10              MUL dword ptr [ESP + 0x10]
004a0f68  03 d1                    ADD EDX,ECX
004a0f6a  72 0e                    JC 0x004a0f7a
004a0f6c  3b 54 24 0c              CMP EDX,dword ptr [ESP + 0xc]
004a0f70  77 08                    JA 0x004a0f7a
004a0f72  72 0e                    JC 0x004a0f82
004a0f74  3b 44 24 08              CMP EAX,dword ptr [ESP + 0x8]
004a0f78  76 08                    JBE 0x004a0f82
004a0f7a  2b 44 24 10              SUB EAX,dword ptr [ESP + 0x10]
004a0f7e  1b 54 24 14              SBB EDX,dword ptr [ESP + 0x14]
004a0f82  2b 44 24 08              SUB EAX,dword ptr [ESP + 0x8]
004a0f86  1b 54 24 0c              SBB EDX,dword ptr [ESP + 0xc]
004a0f8a  f7 da                    NEG EDX
004a0f8c  f7 d8                    NEG EAX
004a0f8e  83 da 00                 SBB EDX,0x0
004a0f91  5b                       POP EBX
004a0f92  c2 10 00                 RET 0x10
