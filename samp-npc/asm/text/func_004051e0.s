; FUN_004051e0 @ 0x004051e0, 49 bytes
004051e0  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004051e4  56                       push esi
004051e5  57                       push edi
004051e6  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
004051ea  be 0f 00 00 00           mov esi, 0xf
004051ef  8d 41 3c                 lea eax, [ecx + 0x3c]
004051f2  2b f9                    sub edi, ecx
004051f4  8b 0c 07                 mov ecx, dword ptr [edi + eax]
004051f7  8b 10                    mov edx, dword ptr [eax]
004051f9  3b ca                    cmp ecx, edx
004051fb  77 0f                    ja 0x40520c
004051fd  72 08                    jb 0x405207
004051ff  4e                       dec esi
00405200  83 e8 04                 sub eax, 4
00405203  85 f6                    test esi, esi
00405205  7d ed                    jge 0x4051f4
00405207  5f                       pop edi
00405208  32 c0                    xor al, al
0040520a  5e                       pop esi
0040520b  c3                       ret
0040520c  5f                       pop edi
0040520d  b0 01                    mov al, 1
0040520f  5e                       pop esi
00405210  c3                       ret
