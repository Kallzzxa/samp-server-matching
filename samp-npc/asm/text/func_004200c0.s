; FUN_004200c0 @ 0x004200c0, 55 bytes
004200c0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004200c4  83 e8 00                 sub eax, 0
004200c7  74 28                    je 0x4200f1
004200c9  48                       dec eax
004200ca  74 03                    je 0x4200cf
004200cc  33 c0                    xor eax, eax
004200ce  c3                       ret
004200cf  6a f5                    push -0xb
004200d1  ff 15 38 50 43 00        call dword ptr [0x435038]
004200d7  8b 54 24 08              mov edx, dword ptr [esp + 8]
004200db  85 d2                    test edx, edx
004200dd  b9 01 00 00 00           mov ecx, 1
004200e2  74 05                    je 0x4200e9
004200e4  b9 03 00 00 00           mov ecx, 3
004200e9  51                       push ecx
004200ea  50                       push eax
004200eb  ff 15 34 50 43 00        call dword ptr [0x435034]
004200f1  b8 01 00 00 00           mov eax, 1
004200f6  c3                       ret
