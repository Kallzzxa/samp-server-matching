; FUN_0040f0c0 @ 0x0040f0c0, 35 bytes
0040f0c0  56                       push esi
0040f0c1  33 f6                    xor esi, esi
0040f0c3  e8 68 f1 ff ff           call 0x40e230
0040f0c8  85 c0                    test eax, eax
0040f0ca  74 13                    je 0x40f0df
0040f0cc  8d 64 24 00              lea esp, [esp]
0040f0d0  8b 50 01                 mov edx, dword ptr [eax + 1]
0040f0d3  8b 80 c5 00 00 00        mov eax, dword ptr [eax + 0xc5]
0040f0d9  03 f2                    add esi, edx
0040f0db  85 c0                    test eax, eax
0040f0dd  75 f1                    jne 0x40f0d0
0040f0df  8b c6                    mov eax, esi
0040f0e1  5e                       pop esi
0040f0e2  c3                       ret
