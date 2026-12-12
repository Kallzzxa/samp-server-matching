; FUN_0042a7c5 @ 0x0042a7c5, 43 bytes
0042a7c5  56                       push esi
0042a7c6  8b 74 24 08              mov esi, dword ptr [esp + 8]
0042a7ca  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042a7cd  a8 83                    test al, 0x83
0042a7cf  74 1d                    je 0x42a7ee
0042a7d1  a8 08                    test al, 8
0042a7d3  74 19                    je 0x42a7ee
0042a7d5  ff 76 08                 push dword ptr [esi + 8]
0042a7d8  e8 b0 9d ff ff           call 0x42458d
0042a7dd  66 81 66 0c f7 fb        and word ptr [esi + 0xc], 0xfbf7
0042a7e3  33 c0                    xor eax, eax
0042a7e5  59                       pop ecx
0042a7e6  89 06                    mov dword ptr [esi], eax
0042a7e8  89 46 08                 mov dword ptr [esi + 8], eax
0042a7eb  89 46 04                 mov dword ptr [esi + 4], eax
0042a7ee  5e                       pop esi
0042a7ef  c3                       ret
