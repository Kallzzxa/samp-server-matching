; ___shr_12 @ 0x004331c8, 45 bytes
004331c8  8b 44 24 04              mov eax, dword ptr [esp + 4]
004331cc  8b 50 08                 mov edx, dword ptr [eax + 8]
004331cf  8b 48 04                 mov ecx, dword ptr [eax + 4]
004331d2  56                       push esi
004331d3  57                       push edi
004331d4  8b f9                    mov edi, ecx
004331d6  8b f2                    mov esi, edx
004331d8  d1 e9                    shr ecx, 1
004331da  c1 e6 1f                 shl esi, 0x1f
004331dd  0b ce                    or ecx, esi
004331df  89 48 04                 mov dword ptr [eax + 4], ecx
004331e2  8b 08                    mov ecx, dword ptr [eax]
004331e4  c1 e7 1f                 shl edi, 0x1f
004331e7  d1 e9                    shr ecx, 1
004331e9  0b cf                    or ecx, edi
004331eb  d1 ea                    shr edx, 1
004331ed  5f                       pop edi
004331ee  89 50 08                 mov dword ptr [eax + 8], edx
004331f1  89 08                    mov dword ptr [eax], ecx
004331f3  5e                       pop esi
004331f4  c3                       ret
