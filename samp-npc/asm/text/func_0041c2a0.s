; FUN_0041c2a0 @ 0x0041c2a0, 49 bytes
0041c2a0  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041c2a4  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041c2a7  8d 44 24 08              lea eax, [esp + 8]
0041c2ab  50                       push eax
0041c2ac  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041c2b0  52                       push edx
0041c2b1  50                       push eax
0041c2b2  e8 b9 38 00 00           call 0x41fb70
0041c2b7  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c2bd  83 c4 0c                 add esp, 0xc
0041c2c0  e8 ab a0 ff ff           call 0x416370
0041c2c5  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041c2c9  d9 19                    fstp dword ptr [ecx]
0041c2cb  b8 01 00 00 00           mov eax, 1
0041c2d0  c3                       ret
