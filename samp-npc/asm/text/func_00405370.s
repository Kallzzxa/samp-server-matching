; FUN_00405370 @ 0x00405370, 111 bytes
00405370  8b 44 24 04              mov eax, dword ptr [esp + 4]
00405374  8b 08                    mov ecx, dword ptr [eax]
00405376  56                       push esi
00405377  8d 14 09                 lea edx, [ecx + ecx]
0040537a  89 10                    mov dword ptr [eax], edx
0040537c  8b 50 04                 mov edx, dword ptr [eax + 4]
0040537f  8d 34 12                 lea esi, [edx + edx]
00405382  c1 e9 1f                 shr ecx, 0x1f
00405385  0b f1                    or esi, ecx
00405387  8b 48 08                 mov ecx, dword ptr [eax + 8]
0040538a  89 70 04                 mov dword ptr [eax + 4], esi
0040538d  c1 ea 1f                 shr edx, 0x1f
00405390  8d 34 09                 lea esi, [ecx + ecx]
00405393  0b f2                    or esi, edx
00405395  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00405398  89 70 08                 mov dword ptr [eax + 8], esi
0040539b  8d 34 12                 lea esi, [edx + edx]
0040539e  c1 e9 1f                 shr ecx, 0x1f
004053a1  0b f1                    or esi, ecx
004053a3  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
004053a6  89 70 0c                 mov dword ptr [eax + 0xc], esi
004053a9  c1 ea 1f                 shr edx, 0x1f
004053ac  8d 34 09                 lea esi, [ecx + ecx]
004053af  0b f2                    or esi, edx
004053b1  8b 50 14                 mov edx, dword ptr [eax + 0x14]
004053b4  89 70 10                 mov dword ptr [eax + 0x10], esi
004053b7  8d 34 12                 lea esi, [edx + edx]
004053ba  c1 e9 1f                 shr ecx, 0x1f
004053bd  0b f1                    or esi, ecx
004053bf  8b 48 18                 mov ecx, dword ptr [eax + 0x18]
004053c2  89 70 14                 mov dword ptr [eax + 0x14], esi
004053c5  c1 ea 1f                 shr edx, 0x1f
004053c8  8d 34 09                 lea esi, [ecx + ecx]
004053cb  0b f2                    or esi, edx
004053cd  8b 50 1c                 mov edx, dword ptr [eax + 0x1c]
004053d0  c1 e9 1f                 shr ecx, 0x1f
004053d3  d1 e2                    shl edx, 1
004053d5  0b d1                    or edx, ecx
004053d7  89 70 18                 mov dword ptr [eax + 0x18], esi
004053da  89 50 1c                 mov dword ptr [eax + 0x1c], edx
004053dd  5e                       pop esi
004053de  c3                       ret
