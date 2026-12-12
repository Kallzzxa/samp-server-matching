; FUN_00405100 @ 0x00405100, 49 bytes
00405100  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00405104  56                       push esi
00405105  57                       push edi
00405106  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
0040510a  be 07 00 00 00           mov esi, 7
0040510f  8d 41 1c                 lea eax, [ecx + 0x1c]
00405112  2b f9                    sub edi, ecx
00405114  8b 0c 07                 mov ecx, dword ptr [edi + eax]
00405117  8b 10                    mov edx, dword ptr [eax]
00405119  3b ca                    cmp ecx, edx
0040511b  77 0f                    ja 0x40512c
0040511d  72 08                    jb 0x405127
0040511f  4e                       dec esi
00405120  83 e8 04                 sub eax, 4
00405123  85 f6                    test esi, esi
00405125  7d ed                    jge 0x405114
00405127  5f                       pop edi
00405128  32 c0                    xor al, al
0040512a  5e                       pop esi
0040512b  c3                       ret
0040512c  5f                       pop edi
0040512d  b0 01                    mov al, 1
0040512f  5e                       pop esi
00405130  c3                       ret
