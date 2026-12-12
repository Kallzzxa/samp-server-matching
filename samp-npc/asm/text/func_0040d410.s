; FUN_0040d410 @ 0x0040d410, 59 bytes
0040d410  56                       push esi
0040d411  8b 74 24 08              mov esi, dword ptr [esp + 8]
0040d415  c6 46 05 01              mov byte ptr [esi + 5], 1
0040d419  8a 46 04                 mov al, byte ptr [esi + 4]
0040d41c  84 c0                    test al, al
0040d41e  75 21                    jne 0x40d441
0040d420  8b ce                    mov ecx, esi
0040d422  e8 39 ed ff ff           call 0x40c160
0040d427  8b 86 06 0c 00 00        mov eax, dword ptr [esi + 0xc06]
0040d42d  85 c0                    test eax, eax
0040d42f  7c 09                    jl 0x40d43a
0040d431  50                       push eax
0040d432  e8 19 04 00 00           call 0x40d850
0040d437  83 c4 04                 add esp, 4
0040d43a  8a 46 04                 mov al, byte ptr [esi + 4]
0040d43d  84 c0                    test al, al
0040d43f  74 df                    je 0x40d420
0040d441  c6 46 05 00              mov byte ptr [esi + 5], 0
0040d445  33 c0                    xor eax, eax
0040d447  5e                       pop esi
0040d448  c2 04 00                 ret 4
