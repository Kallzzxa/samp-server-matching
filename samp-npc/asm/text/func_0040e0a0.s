; FUN_0040e0a0 @ 0x0040e0a0, 50 bytes
0040e0a0  56                       push esi
0040e0a1  8b f1                    mov esi, ecx
0040e0a3  8b 06                    mov eax, dword ptr [esi]
0040e0a5  57                       push edi
0040e0a6  50                       push eax
0040e0a7  e8 f2 67 01 00           call 0x42489e
0040e0ac  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0040e0b0  8d 0c fd 00 00 00 00     lea ecx, [edi*8]
0040e0b7  51                       push ecx
0040e0b8  e8 6a 67 01 00           call 0x424827
0040e0bd  83 c4 08                 add esp, 8
0040e0c0  89 06                    mov dword ptr [esi], eax
0040e0c2  89 7e 0c                 mov dword ptr [esi + 0xc], edi
0040e0c5  33 c0                    xor eax, eax
0040e0c7  5f                       pop edi
0040e0c8  89 46 04                 mov dword ptr [esi + 4], eax
0040e0cb  89 46 08                 mov dword ptr [esi + 8], eax
0040e0ce  5e                       pop esi
0040e0cf  c2 04 00                 ret 4
