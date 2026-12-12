; FUN_0041d3a0 @ 0x0041d3a0, 140 bytes
0041d3a0  83 ec 10                 sub esp, 0x10
0041d3a3  56                       push esi
0041d3a4  57                       push edi
0041d3a5  8b f9                    mov edi, ecx
0041d3a7  8b 77 0c                 mov esi, dword ptr [edi + 0xc]
0041d3aa  46                       inc esi
0041d3ab  68 1b 01 00 00           push 0x11b
0041d3b0  89 77 0c                 mov dword ptr [edi + 0xc], esi
0041d3b3  e8 6f 74 00 00           call 0x424827
0041d3b8  8b f0                    mov esi, eax
0041d3ba  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0041d3be  68 ff 00 00 00           push 0xff
0041d3c3  50                       push eax
0041d3c4  56                       push esi
0041d3c5  e8 b6 7e 00 00           call 0x425280
0041d3ca  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
0041d3ce  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
0041d3d2  8b 54 24 38              mov edx, dword ptr [esp + 0x38]
0041d3d6  89 8e 07 01 00 00        mov dword ptr [esi + 0x107], ecx
0041d3dc  89 86 ff 00 00 00        mov dword ptr [esi + 0xff], eax
0041d3e2  89 86 03 01 00 00        mov dword ptr [esi + 0x103], eax
0041d3e8  33 c0                    xor eax, eax
0041d3ea  83 c4 10                 add esp, 0x10
0041d3ed  89 96 0f 01 00 00        mov dword ptr [esi + 0x10f], edx
0041d3f3  8d 4c 24 08              lea ecx, [esp + 8]
0041d3f7  51                       push ecx
0041d3f8  89 86 13 01 00 00        mov dword ptr [esi + 0x113], eax
0041d3fe  89 86 0b 01 00 00        mov dword ptr [esi + 0x10b], eax
0041d404  89 86 17 01 00 00        mov dword ptr [esi + 0x117], eax
0041d40a  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
0041d40d  8d 54 24 14              lea edx, [esp + 0x14]
0041d411  52                       push edx
0041d412  8b cf                    mov ecx, edi
0041d414  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041d418  89 74 24 14              mov dword ptr [esp + 0x14], esi
0041d41c  e8 1f fb ff ff           call 0x41cf40
0041d421  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
0041d424  5f                       pop edi
0041d425  5e                       pop esi
0041d426  83 c4 10                 add esp, 0x10
0041d429  c2 10 00                 ret 0x10
