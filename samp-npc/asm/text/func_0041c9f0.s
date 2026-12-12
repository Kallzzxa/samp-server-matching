; FUN_0041c9f0 @ 0x0041c9f0, 68 bytes
0041c9f0  51                       push ecx
0041c9f1  56                       push esi
0041c9f2  8b f1                    mov esi, ecx
0041c9f4  8d 44 24 0c              lea eax, [esp + 0xc]
0041c9f8  50                       push eax
0041c9f9  8d 4c 24 08              lea ecx, [esp + 8]
0041c9fd  51                       push ecx
0041c9fe  8b ce                    mov ecx, esi
0041ca00  e8 4b ff ff ff           call 0x41c950
0041ca05  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0041ca08  8b 00                    mov eax, dword ptr [eax]
0041ca0a  3b c1                    cmp eax, ecx
0041ca0c  5e                       pop esi
0041ca0d  74 21                    je 0x41ca30
0041ca0f  8b 50 10                 mov edx, dword ptr [eax + 0x10]
0041ca12  33 c9                    xor ecx, ecx
0041ca14  89 8a 03 01 00 00        mov dword ptr [edx + 0x103], ecx
0041ca1a  8b 50 10                 mov edx, dword ptr [eax + 0x10]
0041ca1d  c7 82 0b 01 00 00 01 00 00 00 mov dword ptr [edx + 0x10b], 1
0041ca27  8b 40 10                 mov eax, dword ptr [eax + 0x10]
0041ca2a  89 88 07 01 00 00        mov dword ptr [eax + 0x107], ecx
0041ca30  59                       pop ecx
0041ca31  c2 04 00                 ret 4
