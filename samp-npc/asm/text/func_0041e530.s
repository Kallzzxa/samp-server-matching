; FUN_0041e530 @ 0x0041e530, 62 bytes
0041e530  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041e534  56                       push esi
0041e535  8b 74 24 08              mov esi, dword ptr [esp + 8]
0041e539  33 c0                    xor eax, eax
0041e53b  8d 4e 2c                 lea ecx, [esi + 0x2c]
0041e53e  8b ff                    mov edi, edi
0041e540  39 11                    cmp dword ptr [ecx], edx
0041e542  74 10                    je 0x41e554
0041e544  40                       inc eax
0041e545  83 c1 04                 add ecx, 4
0041e548  83 f8 04                 cmp eax, 4
0041e54b  7c f3                    jl 0x41e540
0041e54d  b8 17 00 00 00           mov eax, 0x17
0041e552  5e                       pop esi
0041e553  c3                       ret
0041e554  83 f8 04                 cmp eax, 4
0041e557  7c 07                    jl 0x41e560
0041e559  b8 17 00 00 00           mov eax, 0x17
0041e55e  5e                       pop esi
0041e55f  c3                       ret
0041e560  8b 44 86 3c              mov eax, dword ptr [esi + eax*4 + 0x3c]
0041e564  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041e568  89 01                    mov dword ptr [ecx], eax
0041e56a  33 c0                    xor eax, eax
0041e56c  5e                       pop esi
0041e56d  c3                       ret
