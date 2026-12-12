; FUN_00482590 @ 0x00482590, 28 bytes
00482590  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00482594  8b 08                    MOV ECX,dword ptr [EAX]
00482596  8a 51 15                 MOV DL,byte ptr [ECX + 0x15]
00482599  84 d2                    TEST DL,DL
0048259b  75 0e                    JNZ 0x004825ab
0048259d  8d 49 00                 LEA ECX,[ECX]
004825a0  8b c1                    MOV EAX,ECX
004825a2  8b 08                    MOV ECX,dword ptr [EAX]
004825a4  8a 51 15                 MOV DL,byte ptr [ECX + 0x15]
004825a7  84 d2                    TEST DL,DL
004825a9  74 f5                    JZ 0x004825a0
004825ab  c3                       RET
