; FUN_0041cf40 @ 0x0041cf40, 185 bytes
0041cf40  51                       push ecx
0041cf41  55                       push ebp
0041cf42  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0041cf46  56                       push esi
0041cf47  57                       push edi
0041cf48  8b f9                    mov edi, ecx
0041cf4a  8b 77 04                 mov esi, dword ptr [edi + 4]
0041cf4d  8b 46 04                 mov eax, dword ptr [esi + 4]
0041cf50  8a 50 15                 mov dl, byte ptr [eax + 0x15]
0041cf53  84 d2                    test dl, dl
0041cf55  b1 01                    mov cl, 1
0041cf57  88 4c 24 0c              mov byte ptr [esp + 0xc], cl
0041cf5b  75 20                    jne 0x41cf7d
0041cf5d  8b 55 00                 mov edx, dword ptr [ebp]
0041cf60  3b 50 0c                 cmp edx, dword ptr [eax + 0xc]
0041cf63  0f 92 c1                 setb cl
0041cf66  84 c9                    test cl, cl
0041cf68  8b f0                    mov esi, eax
0041cf6a  88 4c 24 0c              mov byte ptr [esp + 0xc], cl
0041cf6e  74 04                    je 0x41cf74
0041cf70  8b 00                    mov eax, dword ptr [eax]
0041cf72  eb 03                    jmp 0x41cf77
0041cf74  8b 40 08                 mov eax, dword ptr [eax + 8]
0041cf77  80 78 15 00              cmp byte ptr [eax + 0x15], 0
0041cf7b  74 e3                    je 0x41cf60
0041cf7d  84 c9                    test cl, cl
0041cf7f  8b d6                    mov edx, esi
0041cf81  89 54 24 18              mov dword ptr [esp + 0x18], edx
0041cf85  74 33                    je 0x41cfba
0041cf87  8b 47 04                 mov eax, dword ptr [edi + 4]
0041cf8a  3b 30                    cmp esi, dword ptr [eax]
0041cf8c  8d 4c 24 18              lea ecx, [esp + 0x18]
0041cf90  75 1f                    jne 0x41cfb1
0041cf92  55                       push ebp
0041cf93  56                       push esi
0041cf94  6a 01                    push 1
0041cf96  51                       push ecx
0041cf97  8b cf                    mov ecx, edi
0041cf99  e8 62 fd ff ff           call 0x41cd00
0041cf9e  8b 10                    mov edx, dword ptr [eax]
0041cfa0  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041cfa4  5f                       pop edi
0041cfa5  5e                       pop esi
0041cfa6  c6 40 04 01              mov byte ptr [eax + 4], 1
0041cfaa  89 10                    mov dword ptr [eax], edx
0041cfac  5d                       pop ebp
0041cfad  59                       pop ecx
0041cfae  c2 08 00                 ret 8
0041cfb1  e8 2a f6 ff ff           call 0x41c5e0
0041cfb6  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0041cfba  8b 42 0c                 mov eax, dword ptr [edx + 0xc]
0041cfbd  3b 45 00                 cmp eax, dword ptr [ebp]
0041cfc0  73 26                    jae 0x41cfe8
0041cfc2  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0041cfc6  55                       push ebp
0041cfc7  56                       push esi
0041cfc8  51                       push ecx
0041cfc9  8d 54 24 24              lea edx, [esp + 0x24]
0041cfcd  52                       push edx
0041cfce  8b cf                    mov ecx, edi
0041cfd0  e8 2b fd ff ff           call 0x41cd00
0041cfd5  8b 08                    mov ecx, dword ptr [eax]
0041cfd7  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041cfdb  5f                       pop edi
0041cfdc  5e                       pop esi
0041cfdd  89 08                    mov dword ptr [eax], ecx
0041cfdf  c6 40 04 01              mov byte ptr [eax + 4], 1
0041cfe3  5d                       pop ebp
0041cfe4  59                       pop ecx
0041cfe5  c2 08 00                 ret 8
0041cfe8  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041cfec  5f                       pop edi
0041cfed  5e                       pop esi
0041cfee  c6 40 04 00              mov byte ptr [eax + 4], 0
0041cff2  89 10                    mov dword ptr [eax], edx
0041cff4  5d                       pop ebp
0041cff5  59                       pop ecx
0041cff6  c2 08 00                 ret 8
