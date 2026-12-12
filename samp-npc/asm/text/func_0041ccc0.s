; FUN_0041ccc0 @ 0x0041ccc0, 57 bytes
0041ccc0  8b 54 24 04              mov edx, dword ptr [esp + 4]
0041ccc4  56                       push esi
0041ccc5  8b f1                    mov esi, ecx
0041ccc7  8b c2                    mov eax, edx
0041ccc9  57                       push edi
0041ccca  c7 46 18 0f 00 00 00     mov dword ptr [esi + 0x18], 0xf
0041ccd1  c7 46 14 00 00 00 00     mov dword ptr [esi + 0x14], 0
0041ccd8  c6 46 04 00              mov byte ptr [esi + 4], 0
0041ccdc  8d 78 01                 lea edi, [eax + 1]
0041ccdf  90                       nop
0041cce0  8a 08                    mov cl, byte ptr [eax]
0041cce2  40                       inc eax
0041cce3  84 c9                    test cl, cl
0041cce5  75 f9                    jne 0x41cce0
0041cce7  2b c7                    sub eax, edi
0041cce9  50                       push eax
0041ccea  52                       push edx
0041cceb  8b ce                    mov ecx, esi
0041cced  e8 3e fe ff ff           call 0x41cb30
0041ccf2  5f                       pop edi
0041ccf3  8b c6                    mov eax, esi
0041ccf5  5e                       pop esi
0041ccf6  c2 04 00                 ret 4
