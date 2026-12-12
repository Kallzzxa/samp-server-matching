; FUN_0041e6e0 @ 0x0041e6e0, 59 bytes
0041e6e0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041e6e4  8b 48 18                 mov ecx, dword ptr [eax + 0x18]
0041e6e7  56                       push esi
0041e6e8  8b 70 20                 mov esi, dword ptr [eax + 0x20]
0041e6eb  83 c1 40                 add ecx, 0x40
0041e6ee  3b ce                    cmp ecx, esi
0041e6f0  7e 07                    jle 0x41e6f9
0041e6f2  b8 03 00 00 00           mov eax, 3
0041e6f7  5e                       pop esi
0041e6f8  c3                       ret
0041e6f9  8b 48 04                 mov ecx, dword ptr [eax + 4]
0041e6fc  85 c9                    test ecx, ecx
0041e6fe  75 07                    jne 0x41e707
0041e700  8b 10                    mov edx, dword ptr [eax]
0041e702  8b 4a 10                 mov ecx, dword ptr [edx + 0x10]
0041e705  03 ca                    add ecx, edx
0041e707  8d 56 fc                 lea edx, [esi - 4]
0041e70a  ff 40 50                 inc dword ptr [eax + 0x50]
0041e70d  89 50 20                 mov dword ptr [eax + 0x20], edx
0041e710  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041e714  89 04 0a                 mov dword ptr [edx + ecx], eax
0041e717  33 c0                    xor eax, eax
0041e719  5e                       pop esi
0041e71a  c3                       ret
