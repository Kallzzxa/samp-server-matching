; __aulldiv @ 0x004a5380, 104 bytes
004a5380  53                       PUSH EBX
004a5381  56                       PUSH ESI
004a5382  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004a5386  0b c0                    OR EAX,EAX
004a5388  75 18                    JNZ 0x004a53a2
004a538a  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004a538e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a5392  33 d2                    XOR EDX,EDX
004a5394  f7 f1                    DIV ECX
004a5396  8b d8                    MOV EBX,EAX
004a5398  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a539c  f7 f1                    DIV ECX
004a539e  8b d3                    MOV EDX,EBX
004a53a0  eb 41                    JMP 0x004a53e3
004a53a2  8b c8                    MOV ECX,EAX
004a53a4  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004a53a8  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004a53ac  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004a53b0  d1 e9                    SHR ECX,0x1
004a53b2  d1 db                    RCR EBX,0x1
004a53b4  d1 ea                    SHR EDX,0x1
004a53b6  d1 d8                    RCR EAX,0x1
004a53b8  0b c9                    OR ECX,ECX
004a53ba  75 f4                    JNZ 0x004a53b0
004a53bc  f7 f3                    DIV EBX
004a53be  8b f0                    MOV ESI,EAX
004a53c0  f7 64 24 18              MUL dword ptr [ESP + 0x18]
004a53c4  8b c8                    MOV ECX,EAX
004a53c6  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004a53ca  f7 e6                    MUL ESI
004a53cc  03 d1                    ADD EDX,ECX
004a53ce  72 0e                    JC 0x004a53de
004a53d0  3b 54 24 10              CMP EDX,dword ptr [ESP + 0x10]
004a53d4  77 08                    JA 0x004a53de
004a53d6  72 07                    JC 0x004a53df
004a53d8  3b 44 24 0c              CMP EAX,dword ptr [ESP + 0xc]
004a53dc  76 01                    JBE 0x004a53df
004a53de  4e                       DEC ESI
004a53df  33 d2                    XOR EDX,EDX
004a53e1  8b c6                    MOV EAX,ESI
004a53e3  5e                       POP ESI
004a53e4  5b                       POP EBX
004a53e5  c2 10 00                 RET 0x10
