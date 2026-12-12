; FUN_00404e30 @ 0x00404e30, 49 bytes
00404e30  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00404e34  56                       push esi
00404e35  57                       push edi
00404e36  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
00404e3a  be 03 00 00 00           mov esi, 3
00404e3f  8d 41 0c                 lea eax, [ecx + 0xc]
00404e42  2b f9                    sub edi, ecx
00404e44  8b 0c 07                 mov ecx, dword ptr [edi + eax]
00404e47  8b 10                    mov edx, dword ptr [eax]
00404e49  3b ca                    cmp ecx, edx
00404e4b  77 0f                    ja 0x404e5c
00404e4d  72 08                    jb 0x404e57
00404e4f  4e                       dec esi
00404e50  83 e8 04                 sub eax, 4
00404e53  85 f6                    test esi, esi
00404e55  7d ed                    jge 0x404e44
00404e57  5f                       pop edi
00404e58  32 c0                    xor al, al
00404e5a  5e                       pop esi
00404e5b  c3                       ret
00404e5c  5f                       pop edi
00404e5d  b0 01                    mov al, 1
00404e5f  5e                       pop esi
00404e60  c3                       ret
