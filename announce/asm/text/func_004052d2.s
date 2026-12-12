; FUN_004052d2 @ 0x004052d2, 30 bytes
004052d2  83 3d 8c ac 40 00 00     cmp dword ptr [0x40ac8c], 0
004052d9  75 12                    jne 0x4052ed
004052db  6a fd                    push -3
004052dd  e8 0a fe ff ff           call 0x4050ec
004052e2  59                       pop ecx
004052e3  c7 05 8c ac 40 00 01 00 00 00 mov dword ptr [0x40ac8c], 1
004052ed  33 c0                    xor eax, eax
004052ef  c3                       ret
