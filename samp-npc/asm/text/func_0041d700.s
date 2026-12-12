; FUN_0041d700 @ 0x0041d700, 44 bytes
0041d700  56                       push esi
0041d701  8b f1                    mov esi, ecx
0041d703  e8 d8 f1 ff ff           call 0x41c8e0
0041d708  89 46 04                 mov dword ptr [esi + 4], eax
0041d70b  c6 40 15 01              mov byte ptr [eax + 0x15], 1
0041d70f  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d712  89 40 04                 mov dword ptr [eax + 4], eax
0041d715  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d718  89 00                    mov dword ptr [eax], eax
0041d71a  8b 46 04                 mov eax, dword ptr [esi + 4]
0041d71d  89 40 08                 mov dword ptr [eax + 8], eax
0041d720  33 c0                    xor eax, eax
0041d722  89 46 08                 mov dword ptr [esi + 8], eax
0041d725  89 46 0c                 mov dword ptr [esi + 0xc], eax
0041d728  8b c6                    mov eax, esi
0041d72a  5e                       pop esi
0041d72b  c3                       ret
