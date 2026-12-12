; FUN_004116f0 @ 0x004116f0, 65 bytes
004116f0  56                       push esi
004116f1  8b f1                    mov esi, ecx
004116f3  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004116f7  8d 44 24 08              lea eax, [esp + 8]
004116fb  50                       push eax
004116fc  51                       push ecx
004116fd  8d 4e 3c                 lea ecx, [esi + 0x3c]
00411700  e8 6b f7 ff ff           call 0x410e70
00411705  84 c0                    test al, al
00411707  74 1b                    je 0x411724
00411709  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041170d  33 c0                    xor eax, eax
0041170f  89 42 23                 mov dword ptr [edx + 0x23], eax
00411712  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00411716  89 41 27                 mov dword ptr [ecx + 0x27], eax
00411719  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041171d  8b 42 33                 mov eax, dword ptr [edx + 0x33]
00411720  5e                       pop esi
00411721  c2 0c 00                 ret 0xc
00411724  ff 86 c7 03 00 00        inc dword ptr [esi + 0x3c7]
0041172a  83 c8 ff                 or eax, 0xffffffff
0041172d  5e                       pop esi
0041172e  c2 0c 00                 ret 0xc
