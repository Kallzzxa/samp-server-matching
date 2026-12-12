; FUN_00406140 @ 0x00406140, 152 bytes
00406140  53                       push ebx
00406141  8b d9                    mov ebx, ecx
00406143  8b 43 04                 mov eax, dword ptr [ebx + 4]
00406146  85 c0                    test eax, eax
00406148  75 0d                    jne 0x406157
0040614a  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0040614e  c6 00 00                 mov byte ptr [eax], 0
00406151  33 c0                    xor eax, eax
00406153  5b                       pop ebx
00406154  c2 08 00                 ret 8
00406157  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040615a  55                       push ebp
0040615b  8d 68 ff                 lea ebp, [eax - 1]
0040615e  99                       cdq
0040615f  56                       push esi
00406160  2b c2                    sub eax, edx
00406162  8b 13                    mov edx, dword ptr [ebx]
00406164  8b f0                    mov esi, eax
00406166  d1 fe                    sar esi, 1
00406168  8d 0c b6                 lea ecx, [esi + esi*4]
0040616b  57                       push edi
0040616c  8d 04 4a                 lea eax, [edx + ecx*2]
0040616f  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00406173  50                       push eax
00406174  51                       push ecx
00406175  33 ff                    xor edi, edi
00406177  e8 d4 db ff ff           call 0x403d50
0040617c  83 c4 08                 add esp, 8
0040617f  85 c0                    test eax, eax
00406181  74 35                    je 0x4061b8
00406183  7d 05                    jge 0x40618a
00406185  8d 6e ff                 lea ebp, [esi - 1]
00406188  eb 03                    jmp 0x40618d
0040618a  8d 7e 01                 lea edi, [esi + 1]
0040618d  8b c5                    mov eax, ebp
0040618f  2b c7                    sub eax, edi
00406191  99                       cdq
00406192  2b c2                    sub eax, edx
00406194  8b f0                    mov esi, eax
00406196  d1 fe                    sar esi, 1
00406198  03 f7                    add esi, edi
0040619a  3b fd                    cmp edi, ebp
0040619c  7f 2a                    jg 0x4061c8
0040619e  8b 03                    mov eax, dword ptr [ebx]
004061a0  8d 14 b6                 lea edx, [esi + esi*4]
004061a3  8d 0c 50                 lea ecx, [eax + edx*2]
004061a6  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004061aa  51                       push ecx
004061ab  52                       push edx
004061ac  e8 9f db ff ff           call 0x403d50
004061b1  83 c4 08                 add esp, 8
004061b4  85 c0                    test eax, eax
004061b6  75 cb                    jne 0x406183
004061b8  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004061bc  5f                       pop edi
004061bd  c6 00 01                 mov byte ptr [eax], 1
004061c0  8b c6                    mov eax, esi
004061c2  5e                       pop esi
004061c3  5d                       pop ebp
004061c4  5b                       pop ebx
004061c5  c2 08 00                 ret 8
004061c8  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004061cc  8b c7                    mov eax, edi
004061ce  5f                       pop edi
004061cf  5e                       pop esi
004061d0  5d                       pop ebp
004061d1  c6 01 00                 mov byte ptr [ecx], 0
004061d4  5b                       pop ebx
004061d5  c2 08 00                 ret 8
