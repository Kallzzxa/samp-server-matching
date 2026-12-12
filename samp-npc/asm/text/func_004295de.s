; FUN_004295de @ 0x004295de, 193 bytes
004295de  56                       push esi
004295df  e8 2f 01 00 00           call 0x429713
004295e4  8b f0                    mov esi, eax
004295e6  8b 4e 64                 mov ecx, dword ptr [esi + 0x64]
004295e9  3b 0d 6c 26 44 00        cmp ecx, dword ptr [0x44266c]
004295ef  0f 84 a5 00 00 00        je 0x42969a
004295f5  33 d2                    xor edx, edx
004295f7  3b ca                    cmp ecx, edx
004295f9  74 2f                    je 0x42962a
004295fb  8b 41 2c                 mov eax, dword ptr [ecx + 0x2c]
004295fe  ff 09                    dec dword ptr [ecx]
00429600  3b c2                    cmp eax, edx
00429602  74 02                    je 0x429606
00429604  ff 08                    dec dword ptr [eax]
00429606  8b 41 34                 mov eax, dword ptr [ecx + 0x34]
00429609  3b c2                    cmp eax, edx
0042960b  74 02                    je 0x42960f
0042960d  ff 08                    dec dword ptr [eax]
0042960f  8b 41 30                 mov eax, dword ptr [ecx + 0x30]
00429612  3b c2                    cmp eax, edx
00429614  74 02                    je 0x429618
00429616  ff 08                    dec dword ptr [eax]
00429618  8b 41 40                 mov eax, dword ptr [ecx + 0x40]
0042961b  3b c2                    cmp eax, edx
0042961d  74 02                    je 0x429621
0042961f  ff 08                    dec dword ptr [eax]
00429621  8b 41 4c                 mov eax, dword ptr [ecx + 0x4c]
00429624  ff 88 b4 00 00 00        dec dword ptr [eax + 0xb4]
0042962a  a1 6c 26 44 00           mov eax, dword ptr [0x44266c]
0042962f  89 46 64                 mov dword ptr [esi + 0x64], eax
00429632  a1 6c 26 44 00           mov eax, dword ptr [0x44266c]
00429637  ff 00                    inc dword ptr [eax]
00429639  a1 6c 26 44 00           mov eax, dword ptr [0x44266c]
0042963e  39 50 2c                 cmp dword ptr [eax + 0x2c], edx
00429641  74 0a                    je 0x42964d
00429643  8b 40 2c                 mov eax, dword ptr [eax + 0x2c]
00429646  ff 00                    inc dword ptr [eax]
00429648  a1 6c 26 44 00           mov eax, dword ptr [0x44266c]
0042964d  39 50 34                 cmp dword ptr [eax + 0x34], edx
00429650  74 0a                    je 0x42965c
00429652  8b 40 34                 mov eax, dword ptr [eax + 0x34]
00429655  ff 00                    inc dword ptr [eax]
00429657  a1 6c 26 44 00           mov eax, dword ptr [0x44266c]
0042965c  39 50 30                 cmp dword ptr [eax + 0x30], edx
0042965f  74 0a                    je 0x42966b
00429661  8b 40 30                 mov eax, dword ptr [eax + 0x30]
00429664  ff 00                    inc dword ptr [eax]
00429666  a1 6c 26 44 00           mov eax, dword ptr [0x44266c]
0042966b  39 50 40                 cmp dword ptr [eax + 0x40], edx
0042966e  74 0a                    je 0x42967a
00429670  8b 40 40                 mov eax, dword ptr [eax + 0x40]
00429673  ff 00                    inc dword ptr [eax]
00429675  a1 6c 26 44 00           mov eax, dword ptr [0x44266c]
0042967a  8b 40 4c                 mov eax, dword ptr [eax + 0x4c]
0042967d  ff 80 b4 00 00 00        inc dword ptr [eax + 0xb4]
00429683  3b ca                    cmp ecx, edx
00429685  74 13                    je 0x42969a
00429687  39 11                    cmp dword ptr [ecx], edx
00429689  75 0f                    jne 0x42969a
0042968b  81 f9 18 26 44 00        cmp ecx, 0x442618
00429691  74 07                    je 0x42969a
00429693  51                       push ecx
00429694  e8 75 fe ff ff           call 0x42950e
00429699  59                       pop ecx
0042969a  8b 46 64                 mov eax, dword ptr [esi + 0x64]
0042969d  5e                       pop esi
0042969e  c3                       ret
