; FUN_004040c0 @ 0x004040c0, 41 bytes
004040c0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004040c4  85 c0                    test eax, eax
004040c6  74 1e                    je 0x4040e6
004040c8  0f be 00                 movsx eax, byte ptr [eax]
004040cb  84 c0                    test al, al
004040cd  74 17                    je 0x4040e6
004040cf  8b 54 24 08              mov edx, dword ptr [esp + 8]
004040d3  85 d2                    test edx, edx
004040d5  74 0f                    je 0x4040e6
004040d7  6a 01                    push 1
004040d9  52                       push edx
004040da  50                       push eax
004040db  81 c1 01 08 00 00        add ecx, 0x801
004040e1  e8 da f2 00 00           call 0x4133c0
004040e6  c2 08 00                 ret 8
