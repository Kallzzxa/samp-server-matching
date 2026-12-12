; FUN_004156b0 @ 0x004156b0, 41 bytes
004156b0  8a 41 14                 mov al, byte ptr [ecx + 0x14]
004156b3  84 c0                    test al, al
004156b5  74 1d                    je 0x4156d4
004156b7  8b 44 24 04              mov eax, dword ptr [esp + 4]
004156bb  83 c1 10                 add ecx, 0x10
004156be  51                       push ecx
004156bf  50                       push eax
004156c0  e8 ab ff ff ff           call 0x415670
004156c5  83 c4 08                 add esp, 8
004156c8  85 c0                    test eax, eax
004156ca  75 08                    jne 0x4156d4
004156cc  b8 01 00 00 00           mov eax, 1
004156d1  c2 04 00                 ret 4
004156d4  33 c0                    xor eax, eax
004156d6  c2 04 00                 ret 4
