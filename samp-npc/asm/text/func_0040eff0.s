; FUN_0040eff0 @ 0x0040eff0, 91 bytes
0040eff0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040eff4  3b 81 d3 02 00 00        cmp eax, dword ptr [ecx + 0x2d3]
0040effa  76 0c                    jbe 0x40f008
0040effc  c7 81 cd 02 00 00 f4 01 00 00 mov dword ptr [ecx + 0x2cd], 0x1f4
0040f006  eb 06                    jmp 0x40f00e
0040f008  89 81 cd 02 00 00        mov dword ptr [ecx + 0x2cd], eax
0040f00e  8b 91 cd 02 00 00        mov edx, dword ptr [ecx + 0x2cd]
0040f014  b8 1e 00 00 00           mov eax, 0x1e
0040f019  3b d0                    cmp edx, eax
0040f01b  73 06                    jae 0x40f023
0040f01d  89 81 cd 02 00 00        mov dword ptr [ecx + 0x2cd], eax
0040f023  8b 91 ea 06 00 00        mov edx, dword ptr [ecx + 0x6ea]
0040f029  8b 81 ee 06 00 00        mov eax, dword ptr [ecx + 0x6ee]
0040f02f  03 c2                    add eax, edx
0040f031  8b 91 cd 02 00 00        mov edx, dword ptr [ecx + 0x2cd]
0040f037  d1 e0                    shl eax, 1
0040f039  3b d0                    cmp edx, eax
0040f03b  73 06                    jae 0x40f043
0040f03d  89 81 cd 02 00 00        mov dword ptr [ecx + 0x2cd], eax
0040f043  e8 68 ec ff ff           call 0x40dcb0
0040f048  c2 04 00                 ret 4
