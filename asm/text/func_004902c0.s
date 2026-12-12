; FUN_004902c0 @ 0x004902c0, 28 bytes
004902c0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004902c4  8b 08                    MOV ECX,dword ptr [EAX]
004902c6  8a 51 2d                 MOV DL,byte ptr [ECX + 0x2d]
004902c9  84 d2                    TEST DL,DL
004902cb  75 0e                    JNZ 0x004902db
004902cd  8d 49 00                 LEA ECX,[ECX]
004902d0  8b c1                    MOV EAX,ECX
004902d2  8b 08                    MOV ECX,dword ptr [EAX]
004902d4  8a 51 2d                 MOV DL,byte ptr [ECX + 0x2d]
004902d7  84 d2                    TEST DL,DL
004902d9  74 f5                    JZ 0x004902d0
004902db  c3                       RET
