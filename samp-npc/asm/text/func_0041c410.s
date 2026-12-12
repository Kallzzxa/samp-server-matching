; FUN_0041c410 @ 0x0041c410, 71 bytes
0041c410  8b 54 24 08              mov edx, dword ptr [esp + 8]
0041c414  66 8b 42 04              mov ax, word ptr [edx + 4]
0041c418  66 3d e8 03              cmp ax, 0x3e8
0041c41c  56                       push esi
0041c41d  73 34                    jae 0x41c453
0041c41f  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c425  8b 49 04                 mov ecx, dword ptr [ecx + 4]
0041c428  0f b7 c0                 movzx eax, ax
0041c42b  83 3c 81 00              cmp dword ptr [ecx + eax*4], 0
0041c42f  74 22                    je 0x41c453
0041c431  8b 72 0c                 mov esi, dword ptr [edx + 0xc]
0041c434  6b c0 19                 imul eax, eax, 0x19
0041c437  56                       push esi
0041c438  8d 84 08 bb 0f 00 00     lea eax, [eax + ecx + 0xfbb]
0041c43f  8b 4a 08                 mov ecx, dword ptr [edx + 8]
0041c442  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0041c446  50                       push eax
0041c447  51                       push ecx
0041c448  52                       push edx
0041c449  e8 52 f5 ff ff           call 0x41b9a0
0041c44e  83 c4 10                 add esp, 0x10
0041c451  5e                       pop esi
0041c452  c3                       ret
0041c453  33 c0                    xor eax, eax
0041c455  5e                       pop esi
0041c456  c3                       ret
