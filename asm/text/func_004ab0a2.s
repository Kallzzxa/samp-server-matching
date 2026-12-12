; __sptype @ 0x004ab0a2, 91 bytes
004ab0a2  55                       PUSH EBP
004ab0a3  8b ec                    MOV EBP,ESP
004ab0a5  33 d2                    XOR EDX,EDX
004ab0a7  81 7d 0c 00 00 f0 7f     CMP dword ptr [EBP + 0xc],0x7ff00000
004ab0ae  75 0a                    JNZ 0x004ab0ba
004ab0b0  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
004ab0b3  75 17                    JNZ 0x004ab0cc
004ab0b5  33 c0                    XOR EAX,EAX
004ab0b7  40                       INC EAX
004ab0b8  5d                       POP EBP
004ab0b9  c3                       RET
004ab0ba  81 7d 0c 00 00 f0 ff     CMP dword ptr [EBP + 0xc],0xfff00000
004ab0c1  75 09                    JNZ 0x004ab0cc
004ab0c3  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
004ab0c6  75 04                    JNZ 0x004ab0cc
004ab0c8  6a 02                    PUSH 0x2
004ab0ca  eb 2a                    JMP 0x004ab0f6
004ab0cc  8b 4d 0e                 MOV ECX,dword ptr [EBP + 0xe]
004ab0cf  b8 f8 7f 00 00           MOV EAX,0x7ff8
004ab0d4  23 c8                    AND ECX,EAX
004ab0d6  66 3b c8                 CMP CX,AX
004ab0d9  75 04                    JNZ 0x004ab0df
004ab0db  6a 03                    PUSH 0x3
004ab0dd  eb 17                    JMP 0x004ab0f6
004ab0df  66 81 f9 f0 7f           CMP CX,0x7ff0
004ab0e4  75 13                    JNZ 0x004ab0f9
004ab0e6  f7 45 0c ff ff 07 00     TEST dword ptr [EBP + 0xc],0x7ffff
004ab0ed  75 05                    JNZ 0x004ab0f4
004ab0ef  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
004ab0f2  74 05                    JZ 0x004ab0f9
004ab0f4  6a 04                    PUSH 0x4
004ab0f6  58                       POP EAX
004ab0f7  5d                       POP EBP
004ab0f8  c3                       RET
004ab0f9  33 c0                    XOR EAX,EAX
004ab0fb  5d                       POP EBP
004ab0fc  c3                       RET
