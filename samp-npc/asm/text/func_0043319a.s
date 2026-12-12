; ___shl_12 @ 0x0043319a, 46 bytes
0043319a  8b 44 24 04              mov eax, dword ptr [esp + 4]
0043319e  56                       push esi
0043319f  8b 30                    mov esi, dword ptr [eax]
004331a1  8b ce                    mov ecx, esi
004331a3  03 f6                    add esi, esi
004331a5  57                       push edi
004331a6  8b 78 04                 mov edi, dword ptr [eax + 4]
004331a9  c1 e9 1f                 shr ecx, 0x1f
004331ac  89 30                    mov dword ptr [eax], esi
004331ae  8d 34 3f                 lea esi, [edi + edi]
004331b1  0b f1                    or esi, ecx
004331b3  8b 48 08                 mov ecx, dword ptr [eax + 8]
004331b6  8b d7                    mov edx, edi
004331b8  c1 ea 1f                 shr edx, 0x1f
004331bb  d1 e1                    shl ecx, 1
004331bd  0b ca                    or ecx, edx
004331bf  5f                       pop edi
004331c0  89 70 04                 mov dword ptr [eax + 4], esi
004331c3  89 48 08                 mov dword ptr [eax + 8], ecx
004331c6  5e                       pop esi
004331c7  c3                       ret
