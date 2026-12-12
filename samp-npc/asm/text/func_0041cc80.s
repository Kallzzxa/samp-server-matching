; FUN_0041cc80 @ 0x0041cc80, 50 bytes
0041cc80  56                       push esi
0041cc81  8b f1                    mov esi, ecx
0041cc83  c7 06 14 b8 43 00        mov dword ptr [esi], 0x43b814
0041cc89  83 7e 24 10              cmp dword ptr [esi + 0x24], 0x10
0041cc8d  72 0c                    jb 0x41cc9b
0041cc8f  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0041cc92  50                       push eax
0041cc93  e8 06 7c 00 00           call 0x42489e
0041cc98  83 c4 04                 add esp, 4
0041cc9b  33 c0                    xor eax, eax
0041cc9d  c7 46 24 0f 00 00 00     mov dword ptr [esi + 0x24], 0xf
0041cca4  89 46 20                 mov dword ptr [esi + 0x20], eax
0041cca7  88 46 10                 mov byte ptr [esi + 0x10], al
0041ccaa  8b ce                    mov ecx, esi
0041ccac  5e                       pop esi
0041ccad  e9 7e 99 00 00           jmp 0x426630
