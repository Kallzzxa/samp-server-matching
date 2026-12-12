; __ultoa @ 0x004a1de2, 26 bytes
004a1de2  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004a1de6  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a1dea  6a 00                    PUSH 0x0
004a1dec  ff 74 24 10              PUSH dword ptr [ESP + 0x10]
004a1df0  e8 85 ff ff ff           CALL 0x004a1d7a
004a1df5  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a1df9  59                       POP ECX
004a1dfa  59                       POP ECX
004a1dfb  c3                       RET
