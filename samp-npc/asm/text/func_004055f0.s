; FUN_004055f0 @ 0x004055f0, 55 bytes
004055f0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004055f4  8b 08                    mov ecx, dword ptr [eax]
004055f6  8d 14 09                 lea edx, [ecx + ecx]
004055f9  89 10                    mov dword ptr [eax], edx
004055fb  8b 50 04                 mov edx, dword ptr [eax + 4]
004055fe  56                       push esi
004055ff  8d 34 12                 lea esi, [edx + edx]
00405602  c1 e9 1f                 shr ecx, 0x1f
00405605  0b f1                    or esi, ecx
00405607  8b 48 08                 mov ecx, dword ptr [eax + 8]
0040560a  89 70 04                 mov dword ptr [eax + 4], esi
0040560d  c1 ea 1f                 shr edx, 0x1f
00405610  8d 34 09                 lea esi, [ecx + ecx]
00405613  0b f2                    or esi, edx
00405615  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00405618  c1 e9 1f                 shr ecx, 0x1f
0040561b  d1 e2                    shl edx, 1
0040561d  0b d1                    or edx, ecx
0040561f  89 70 08                 mov dword ptr [eax + 8], esi
00405622  89 50 0c                 mov dword ptr [eax + 0xc], edx
00405625  5e                       pop esi
00405626  c3                       ret
