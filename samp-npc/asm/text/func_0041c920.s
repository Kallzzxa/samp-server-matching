; FUN_0041c920 @ 0x0041c920, 38 bytes
0041c920  56                       push esi
0041c921  8b f1                    mov esi, ecx
0041c923  83 7e 18 10              cmp dword ptr [esi + 0x18], 0x10
0041c927  72 0c                    jb 0x41c935
0041c929  8b 46 04                 mov eax, dword ptr [esi + 4]
0041c92c  50                       push eax
0041c92d  e8 6c 7f 00 00           call 0x42489e
0041c932  83 c4 04                 add esp, 4
0041c935  33 c0                    xor eax, eax
0041c937  c7 46 18 0f 00 00 00     mov dword ptr [esi + 0x18], 0xf
0041c93e  89 46 14                 mov dword ptr [esi + 0x14], eax
0041c941  88 46 04                 mov byte ptr [esi + 4], al
0041c944  5e                       pop esi
0041c945  c3                       ret
