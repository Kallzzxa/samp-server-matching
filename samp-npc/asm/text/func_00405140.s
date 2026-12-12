; FUN_00405140 @ 0x00405140, 58 bytes
00405140  8b 44 24 04              mov eax, dword ptr [esp + 4]
00405144  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
00405147  8b d1                    mov edx, ecx
00405149  d1 ea                    shr edx, 1
0040514b  56                       push esi
0040514c  89 50 0c                 mov dword ptr [eax + 0xc], edx
0040514f  8b 50 08                 mov edx, dword ptr [eax + 8]
00405152  8b f2                    mov esi, edx
00405154  d1 ee                    shr esi, 1
00405156  c1 e1 1f                 shl ecx, 0x1f
00405159  0b f1                    or esi, ecx
0040515b  8b 48 04                 mov ecx, dword ptr [eax + 4]
0040515e  89 70 08                 mov dword ptr [eax + 8], esi
00405161  c1 e2 1f                 shl edx, 0x1f
00405164  8b f1                    mov esi, ecx
00405166  d1 ee                    shr esi, 1
00405168  0b f2                    or esi, edx
0040516a  8b 10                    mov edx, dword ptr [eax]
0040516c  c1 e1 1f                 shl ecx, 0x1f
0040516f  d1 ea                    shr edx, 1
00405171  0b d1                    or edx, ecx
00405173  89 70 04                 mov dword ptr [eax + 4], esi
00405176  89 10                    mov dword ptr [eax], edx
00405178  5e                       pop esi
00405179  c3                       ret
