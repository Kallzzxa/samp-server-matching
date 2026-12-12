; FUN_0041e3f0 @ 0x0041e3f0, 30 bytes
0041e3f0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041e3f4  8b 08                    mov ecx, dword ptr [eax]
0041e3f6  8b 51 20                 mov edx, dword ptr [ecx + 0x20]
0041e3f9  8b 41 24                 mov eax, dword ptr [ecx + 0x24]
0041e3fc  0f bf 49 0a              movsx ecx, word ptr [ecx + 0xa]
0041e400  2b c2                    sub eax, edx
0041e402  99                       cdq
0041e403  f7 f9                    idiv ecx
0041e405  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041e409  89 02                    mov dword ptr [edx], eax
0041e40b  33 c0                    xor eax, eax
0041e40d  c3                       ret
