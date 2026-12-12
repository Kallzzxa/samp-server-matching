; FUN_00421020 @ 0x00421020, 76 bytes
00421020  8b 54 24 04              mov edx, dword ptr [esp + 4]
00421024  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00421027  85 c9                    test ecx, ecx
00421029  75 07                    jne 0x421032
0042102b  8b 02                    mov eax, dword ptr [edx]
0042102d  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
00421030  03 c8                    add ecx, eax
00421032  56                       push esi
00421033  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00421037  8b 46 04                 mov eax, dword ptr [esi + 4]
0042103a  57                       push edi
0042103b  8b 7a 14                 mov edi, dword ptr [edx + 0x14]
0042103e  8d 44 87 0c              lea eax, [edi + eax*4 + 0xc]
00421042  8b 7e 08                 mov edi, dword ptr [esi + 8]
00421045  8b 04 08                 mov eax, dword ptr [eax + ecx]
00421048  8d 04 b8                 lea eax, [eax + edi*4]
0042104b  85 c0                    test eax, eax
0042104d  7c 18                    jl 0x421067
0042104f  3b 42 18                 cmp eax, dword ptr [edx + 0x18]
00421052  7c 05                    jl 0x421059
00421054  3b 42 20                 cmp eax, dword ptr [edx + 0x20]
00421057  7c 0e                    jl 0x421067
00421059  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
0042105c  5f                       pop edi
0042105d  89 14 08                 mov dword ptr [eax + ecx], edx
00421060  b8 01 00 00 00           mov eax, 1
00421065  5e                       pop esi
00421066  c3                       ret
00421067  5f                       pop edi
00421068  33 c0                    xor eax, eax
0042106a  5e                       pop esi
0042106b  c3                       ret
