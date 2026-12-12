; FUN_0040dbf0 @ 0x0040dbf0, 20 bytes
0040dbf0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040dbf4  ba e8 03 00 00           mov edx, 0x3e8
0040dbf9  f7 e2                    mul edx
0040dbfb  89 41 34                 mov dword ptr [ecx + 0x34], eax
0040dbfe  89 51 38                 mov dword ptr [ecx + 0x38], edx
0040dc01  c2 04 00                 ret 4
