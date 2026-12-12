; FUN_004053e0 @ 0x004053e0, 118 bytes
004053e0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004053e4  8b 48 1c                 mov ecx, dword ptr [eax + 0x1c]
004053e7  56                       push esi
004053e8  8b d1                    mov edx, ecx
004053ea  d1 ea                    shr edx, 1
004053ec  89 50 1c                 mov dword ptr [eax + 0x1c], edx
004053ef  8b 50 18                 mov edx, dword ptr [eax + 0x18]
004053f2  8b f2                    mov esi, edx
004053f4  d1 ee                    shr esi, 1
004053f6  c1 e1 1f                 shl ecx, 0x1f
004053f9  0b f1                    or esi, ecx
004053fb  8b 48 14                 mov ecx, dword ptr [eax + 0x14]
004053fe  89 70 18                 mov dword ptr [eax + 0x18], esi
00405401  c1 e2 1f                 shl edx, 0x1f
00405404  8b f1                    mov esi, ecx
00405406  d1 ee                    shr esi, 1
00405408  0b f2                    or esi, edx
0040540a  8b 50 10                 mov edx, dword ptr [eax + 0x10]
0040540d  89 70 14                 mov dword ptr [eax + 0x14], esi
00405410  8b f2                    mov esi, edx
00405412  d1 ee                    shr esi, 1
00405414  c1 e1 1f                 shl ecx, 0x1f
00405417  0b f1                    or esi, ecx
00405419  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
0040541c  89 70 10                 mov dword ptr [eax + 0x10], esi
0040541f  c1 e2 1f                 shl edx, 0x1f
00405422  8b f1                    mov esi, ecx
00405424  d1 ee                    shr esi, 1
00405426  0b f2                    or esi, edx
00405428  8b 50 08                 mov edx, dword ptr [eax + 8]
0040542b  89 70 0c                 mov dword ptr [eax + 0xc], esi
0040542e  8b f2                    mov esi, edx
00405430  d1 ee                    shr esi, 1
00405432  c1 e1 1f                 shl ecx, 0x1f
00405435  0b f1                    or esi, ecx
00405437  8b 48 04                 mov ecx, dword ptr [eax + 4]
0040543a  89 70 08                 mov dword ptr [eax + 8], esi
0040543d  c1 e2 1f                 shl edx, 0x1f
00405440  8b f1                    mov esi, ecx
00405442  d1 ee                    shr esi, 1
00405444  0b f2                    or esi, edx
00405446  8b 10                    mov edx, dword ptr [eax]
00405448  c1 e1 1f                 shl ecx, 0x1f
0040544b  d1 ea                    shr edx, 1
0040544d  0b d1                    or edx, ecx
0040544f  89 70 04                 mov dword ptr [eax + 4], esi
00405452  89 10                    mov dword ptr [eax], edx
00405454  5e                       pop esi
00405455  c3                       ret
