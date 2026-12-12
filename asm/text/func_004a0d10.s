; __alldiv @ 0x004a0d10, 170 bytes
004a0d10  57                       PUSH EDI
004a0d11  56                       PUSH ESI
004a0d12  53                       PUSH EBX
004a0d13  33 ff                    XOR EDI,EDI
004a0d15  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a0d19  0b c0                    OR EAX,EAX
004a0d1b  7d 14                    JGE 0x004a0d31
004a0d1d  47                       INC EDI
004a0d1e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004a0d22  f7 d8                    NEG EAX
004a0d24  f7 da                    NEG EDX
004a0d26  83 d8 00                 SBB EAX,0x0
004a0d29  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004a0d2d  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
004a0d31  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004a0d35  0b c0                    OR EAX,EAX
004a0d37  7d 14                    JGE 0x004a0d4d
004a0d39  47                       INC EDI
004a0d3a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004a0d3e  f7 d8                    NEG EAX
004a0d40  f7 da                    NEG EDX
004a0d42  83 d8 00                 SBB EAX,0x0
004a0d45  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004a0d49  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004a0d4d  0b c0                    OR EAX,EAX
004a0d4f  75 18                    JNZ 0x004a0d69
004a0d51  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004a0d55  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a0d59  33 d2                    XOR EDX,EDX
004a0d5b  f7 f1                    DIV ECX
004a0d5d  8b d8                    MOV EBX,EAX
004a0d5f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a0d63  f7 f1                    DIV ECX
004a0d65  8b d3                    MOV EDX,EBX
004a0d67  eb 41                    JMP 0x004a0daa
004a0d69  8b d8                    MOV EBX,EAX
004a0d6b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004a0d6f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004a0d73  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a0d77  d1 eb                    SHR EBX,0x1
004a0d79  d1 d9                    RCR ECX,0x1
004a0d7b  d1 ea                    SHR EDX,0x1
004a0d7d  d1 d8                    RCR EAX,0x1
004a0d7f  0b db                    OR EBX,EBX
004a0d81  75 f4                    JNZ 0x004a0d77
004a0d83  f7 f1                    DIV ECX
004a0d85  8b f0                    MOV ESI,EAX
004a0d87  f7 64 24 1c              MUL dword ptr [ESP + 0x1c]
004a0d8b  8b c8                    MOV ECX,EAX
004a0d8d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004a0d91  f7 e6                    MUL ESI
004a0d93  03 d1                    ADD EDX,ECX
004a0d95  72 0e                    JC 0x004a0da5
004a0d97  3b 54 24 14              CMP EDX,dword ptr [ESP + 0x14]
004a0d9b  77 08                    JA 0x004a0da5
004a0d9d  72 07                    JC 0x004a0da6
004a0d9f  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
004a0da3  76 01                    JBE 0x004a0da6
004a0da5  4e                       DEC ESI
004a0da6  33 d2                    XOR EDX,EDX
004a0da8  8b c6                    MOV EAX,ESI
004a0daa  4f                       DEC EDI
004a0dab  75 07                    JNZ 0x004a0db4
004a0dad  f7 da                    NEG EDX
004a0daf  f7 d8                    NEG EAX
004a0db1  83 da 00                 SBB EDX,0x0
004a0db4  5b                       POP EBX
004a0db5  5e                       POP ESI
004a0db6  5f                       POP EDI
004a0db7  c2 10 00                 RET 0x10
