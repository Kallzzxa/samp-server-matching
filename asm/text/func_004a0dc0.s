; __allrem @ 0x004a0dc0, 178 bytes
004a0dc0  53                       PUSH EBX
004a0dc1  57                       PUSH EDI
004a0dc2  33 ff                    XOR EDI,EDI
004a0dc4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a0dc8  0b c0                    OR EAX,EAX
004a0dca  7d 14                    JGE 0x004a0de0
004a0dcc  47                       INC EDI
004a0dcd  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004a0dd1  f7 d8                    NEG EAX
004a0dd3  f7 da                    NEG EDX
004a0dd5  83 d8 00                 SBB EAX,0x0
004a0dd8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004a0ddc  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
004a0de0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004a0de4  0b c0                    OR EAX,EAX
004a0de6  7d 13                    JGE 0x004a0dfb
004a0de8  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004a0dec  f7 d8                    NEG EAX
004a0dee  f7 da                    NEG EDX
004a0df0  83 d8 00                 SBB EAX,0x0
004a0df3  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004a0df7  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004a0dfb  0b c0                    OR EAX,EAX
004a0dfd  75 1b                    JNZ 0x004a0e1a
004a0dff  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004a0e03  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a0e07  33 d2                    XOR EDX,EDX
004a0e09  f7 f1                    DIV ECX
004a0e0b  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a0e0f  f7 f1                    DIV ECX
004a0e11  8b c2                    MOV EAX,EDX
004a0e13  33 d2                    XOR EDX,EDX
004a0e15  4f                       DEC EDI
004a0e16  79 4e                    JNS 0x004a0e66
004a0e18  eb 53                    JMP 0x004a0e6d
004a0e1a  8b d8                    MOV EBX,EAX
004a0e1c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004a0e20  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004a0e24  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a0e28  d1 eb                    SHR EBX,0x1
004a0e2a  d1 d9                    RCR ECX,0x1
004a0e2c  d1 ea                    SHR EDX,0x1
004a0e2e  d1 d8                    RCR EAX,0x1
004a0e30  0b db                    OR EBX,EBX
004a0e32  75 f4                    JNZ 0x004a0e28
004a0e34  f7 f1                    DIV ECX
004a0e36  8b c8                    MOV ECX,EAX
004a0e38  f7 64 24 18              MUL dword ptr [ESP + 0x18]
004a0e3c  91                       XCHG EAX,ECX
004a0e3d  f7 64 24 14              MUL dword ptr [ESP + 0x14]
004a0e41  03 d1                    ADD EDX,ECX
004a0e43  72 0e                    JC 0x004a0e53
004a0e45  3b 54 24 10              CMP EDX,dword ptr [ESP + 0x10]
004a0e49  77 08                    JA 0x004a0e53
004a0e4b  72 0e                    JC 0x004a0e5b
004a0e4d  3b 44 24 0c              CMP EAX,dword ptr [ESP + 0xc]
004a0e51  76 08                    JBE 0x004a0e5b
004a0e53  2b 44 24 14              SUB EAX,dword ptr [ESP + 0x14]
004a0e57  1b 54 24 18              SBB EDX,dword ptr [ESP + 0x18]
004a0e5b  2b 44 24 0c              SUB EAX,dword ptr [ESP + 0xc]
004a0e5f  1b 54 24 10              SBB EDX,dword ptr [ESP + 0x10]
004a0e63  4f                       DEC EDI
004a0e64  79 07                    JNS 0x004a0e6d
004a0e66  f7 da                    NEG EDX
004a0e68  f7 d8                    NEG EAX
004a0e6a  83 da 00                 SBB EDX,0x0
004a0e6d  5f                       POP EDI
004a0e6e  5b                       POP EBX
004a0e6f  c2 10 00                 RET 0x10
