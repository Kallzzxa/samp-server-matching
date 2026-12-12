; FUN_0041fc20 @ 0x0041fc20, 19 bytes
0041fc20  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041fc24  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041fc28  39 48 18                 cmp dword ptr [eax + 0x18], ecx
0041fc2b  7e 03                    jle 0x41fc30
0041fc2d  89 48 18                 mov dword ptr [eax + 0x18], ecx
0041fc30  33 c0                    xor eax, eax
0041fc32  c3                       ret
