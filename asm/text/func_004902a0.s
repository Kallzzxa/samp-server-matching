; FUN_004902a0 @ 0x004902a0, 29 bytes
004902a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004902a4  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004902a7  8a 51 2d                 MOV DL,byte ptr [ECX + 0x2d]
004902aa  84 d2                    TEST DL,DL
004902ac  75 0e                    JNZ 0x004902bc
004902ae  8b ff                    MOV EDI,EDI
004902b0  8b c1                    MOV EAX,ECX
004902b2  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004902b5  8a 51 2d                 MOV DL,byte ptr [ECX + 0x2d]
004902b8  84 d2                    TEST DL,DL
004902ba  74 f4                    JZ 0x004902b0
004902bc  c3                       RET
