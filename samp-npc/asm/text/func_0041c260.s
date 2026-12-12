; FUN_0041c260 @ 0x0041c260, 64 bytes
0041c260  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c266  8b 41 04                 mov eax, dword ptr [ecx + 4]
0041c269  83 ec 0c                 sub esp, 0xc
0041c26c  85 c0                    test eax, eax
0041c26e  75 06                    jne 0x41c276
0041c270  33 c0                    xor eax, eax
0041c272  83 c4 0c                 add esp, 0xc
0041c275  c3                       ret
0041c276  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041c27a  8b 50 04                 mov edx, dword ptr [eax + 4]
0041c27d  89 14 24                 mov dword ptr [esp], edx
0041c280  8b 50 08                 mov edx, dword ptr [eax + 8]
0041c283  8b 40 0c                 mov eax, dword ptr [eax + 0xc]
0041c286  89 54 24 04              mov dword ptr [esp + 4], edx
0041c28a  8d 14 24                 lea edx, [esp]
0041c28d  52                       push edx
0041c28e  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0041c292  e8 89 a0 ff ff           call 0x416320
0041c297  b8 01 00 00 00           mov eax, 1
0041c29c  83 c4 0c                 add esp, 0xc
0041c29f  c3                       ret
