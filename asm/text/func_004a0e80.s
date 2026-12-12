; __allmul @ 0x004a0e80, 52 bytes
004a0e80  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a0e84  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004a0e88  0b c8                    OR ECX,EAX
004a0e8a  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004a0e8e  75 09                    JNZ 0x004a0e99
004a0e90  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a0e94  f7 e1                    MUL ECX
004a0e96  c2 10 00                 RET 0x10
004a0e99  53                       PUSH EBX
004a0e9a  f7 e1                    MUL ECX
004a0e9c  8b d8                    MOV EBX,EAX
004a0e9e  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a0ea2  f7 64 24 14              MUL dword ptr [ESP + 0x14]
004a0ea6  03 d8                    ADD EBX,EAX
004a0ea8  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a0eac  f7 e1                    MUL ECX
004a0eae  03 d3                    ADD EDX,EBX
004a0eb0  5b                       POP EBX
004a0eb1  c2 10 00                 RET 0x10
