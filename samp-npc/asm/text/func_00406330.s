; FUN_00406330 @ 0x00406330, 57 bytes
00406330  56                       push esi
00406331  8b f1                    mov esi, ecx
00406333  8b 46 04                 mov eax, dword ptr [esi + 4]
00406336  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040633a  3b c8                    cmp ecx, eax
0040633c  73 27                    jae 0x406365
0040633e  2b c1                    sub eax, ecx
00406340  57                       push edi
00406341  8b 3e                    mov edi, dword ptr [esi]
00406343  48                       dec eax
00406344  8d 14 89                 lea edx, [ecx + ecx*4]
00406347  8d 04 80                 lea eax, [eax + eax*4]
0040634a  8d 14 57                 lea edx, [edi + edx*2]
0040634d  d1 e0                    shl eax, 1
0040634f  50                       push eax
00406350  8d 4a 0a                 lea ecx, [edx + 0xa]
00406353  51                       push ecx
00406354  52                       push edx
00406355  e8 56 e5 01 00           call 0x4248b0
0040635a  8b 46 04                 mov eax, dword ptr [esi + 4]
0040635d  83 c4 0c                 add esp, 0xc
00406360  48                       dec eax
00406361  89 46 04                 mov dword ptr [esi + 4], eax
00406364  5f                       pop edi
00406365  5e                       pop esi
00406366  c2 04 00                 ret 4
