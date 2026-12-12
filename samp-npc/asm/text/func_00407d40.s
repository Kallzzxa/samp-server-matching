; FUN_00407d40 @ 0x00407d40, 203 bytes
00407d40  81 ec c0 00 00 00        sub esp, 0xc0
00407d46  33 c0                    xor eax, eax
00407d48  89 44 24 04              mov dword ptr [esp + 4], eax
00407d4c  89 44 24 08              mov dword ptr [esp + 8], eax
00407d50  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00407d54  56                       push esi
00407d55  89 44 24 14              mov dword ptr [esp + 0x14], eax
00407d59  57                       push edi
00407d5a  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00407d5e  89 44 24 20              mov dword ptr [esp + 0x20], eax
00407d62  89 44 24 24              mov dword ptr [esp + 0x24], eax
00407d66  c7 44 24 08 01 00 00 00  mov dword ptr [esp + 8], 1
00407d6e  b9 08 00 00 00           mov ecx, 8
00407d73  8d 74 24 08              lea esi, [esp + 8]
00407d77  8d 7c 24 68              lea edi, [esp + 0x68]
00407d7b  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407d7d  8b b4 24 cc 00 00 00     mov esi, dword ptr [esp + 0xcc]
00407d84  33 c9                    xor ecx, ecx
00407d86  89 4c 24 48              mov dword ptr [esp + 0x48], ecx
00407d8a  89 4c 24 4c              mov dword ptr [esp + 0x4c], ecx
00407d8e  89 4c 24 50              mov dword ptr [esp + 0x50], ecx
00407d92  89 4c 24 54              mov dword ptr [esp + 0x54], ecx
00407d96  89 4c 24 58              mov dword ptr [esp + 0x58], ecx
00407d9a  89 4c 24 5c              mov dword ptr [esp + 0x5c], ecx
00407d9e  89 4c 24 60              mov dword ptr [esp + 0x60], ecx
00407da2  33 d2                    xor edx, edx
00407da4  89 4c 24 64              mov dword ptr [esp + 0x64], ecx
00407da8  b9 08 00 00 00           mov ecx, 8
00407dad  8d 7c 24 08              lea edi, [esp + 8]
00407db1  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407db3  89 54 24 28              mov dword ptr [esp + 0x28], edx
00407db7  89 54 24 2c              mov dword ptr [esp + 0x2c], edx
00407dbb  89 54 24 30              mov dword ptr [esp + 0x30], edx
00407dbf  89 54 24 34              mov dword ptr [esp + 0x34], edx
00407dc3  89 54 24 38              mov dword ptr [esp + 0x38], edx
00407dc7  89 54 24 3c              mov dword ptr [esp + 0x3c], edx
00407dcb  89 54 24 40              mov dword ptr [esp + 0x40], edx
00407dcf  8d 84 24 88 00 00 00     lea eax, [esp + 0x88]
00407dd6  50                       push eax
00407dd7  8d 4c 24 0c              lea ecx, [esp + 0xc]
00407ddb  89 54 24 48              mov dword ptr [esp + 0x48], edx
00407ddf  51                       push ecx
00407de0  8d 54 24 50              lea edx, [esp + 0x50]
00407de4  52                       push edx
00407de5  e8 c6 e7 ff ff           call 0x4065b0
00407dea  8b bc 24 dc 00 00 00     mov edi, dword ptr [esp + 0xdc]
00407df1  83 c4 0c                 add esp, 0xc
00407df4  b9 08 00 00 00           mov ecx, 8
00407df9  8d b4 24 88 00 00 00     lea esi, [esp + 0x88]
00407e00  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00407e02  5f                       pop edi
00407e03  5e                       pop esi
00407e04  81 c4 c0 00 00 00        add esp, 0xc0
00407e0a  c3                       ret
