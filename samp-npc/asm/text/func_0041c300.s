; FUN_0041c300 @ 0x0041c300, 104 bytes
0041c300  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c306  8b 41 04                 mov eax, dword ptr [ecx + 4]
0041c309  83 ec 14                 sub esp, 0x14
0041c30c  85 c0                    test eax, eax
0041c30e  75 06                    jne 0x41c316
0041c310  33 c0                    xor eax, eax
0041c312  83 c4 14                 add esp, 0x14
0041c315  c3                       ret
0041c316  56                       push esi
0041c317  8b 74 24 20              mov esi, dword ptr [esp + 0x20]
0041c31b  8b 56 08                 mov edx, dword ptr [esi + 8]
0041c31e  8b 46 04                 mov eax, dword ptr [esi + 4]
0041c321  89 54 24 10              mov dword ptr [esp + 0x10], edx
0041c325  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0041c329  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0041c32c  8d 54 24 0c              lea edx, [esp + 0xc]
0041c330  52                       push edx
0041c331  89 44 24 18              mov dword ptr [esp + 0x18], eax
0041c335  e8 b6 a9 ff ff           call 0x416cf0
0041c33a  d9 5c 24 04              fstp dword ptr [esp + 4]
0041c33e  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
0041c341  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0041c345  8d 44 24 08              lea eax, [esp + 8]
0041c349  50                       push eax
0041c34a  51                       push ecx
0041c34b  52                       push edx
0041c34c  e8 1f 38 00 00           call 0x41fb70
0041c351  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041c355  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041c359  83 c4 0c                 add esp, 0xc
0041c35c  89 01                    mov dword ptr [ecx], eax
0041c35e  b8 01 00 00 00           mov eax, 1
0041c363  5e                       pop esi
0041c364  83 c4 14                 add esp, 0x14
0041c367  c3                       ret
