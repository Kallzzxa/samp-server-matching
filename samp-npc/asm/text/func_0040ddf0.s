; FUN_0040ddf0 @ 0x0040ddf0, 160 bytes
0040ddf0  53                       push ebx
0040ddf1  8b d9                    mov ebx, ecx
0040ddf3  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040ddf6  85 c0                    test eax, eax
0040ddf8  55                       push ebp
0040ddf9  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
0040ddfd  76 12                    jbe 0x40de11
0040ddff  3b e8                    cmp ebp, eax
0040de01  73 0e                    jae 0x40de11
0040de03  8b 03                    mov eax, dword ptr [ebx]
0040de05  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040de09  89 0c a8                 mov dword ptr [eax + ebp*4], ecx
0040de0c  5d                       pop ebp
0040de0d  5b                       pop ebx
0040de0e  c2 0c 00                 ret 0xc
0040de11  3b 6b 08                 cmp ebp, dword ptr [ebx + 8]
0040de14  72 44                    jb 0x40de5a
0040de16  8d 45 01                 lea eax, [ebp + 1]
0040de19  56                       push esi
0040de1a  8d 14 85 00 00 00 00     lea edx, [eax*4]
0040de21  57                       push edi
0040de22  52                       push edx
0040de23  89 43 08                 mov dword ptr [ebx + 8], eax
0040de26  e8 fc 69 01 00           call 0x424827
0040de2b  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040de2e  8b 33                    mov esi, dword ptr [ebx]
0040de30  c1 e1 02                 shl ecx, 2
0040de33  8b f8                    mov edi, eax
0040de35  89 44 24 20              mov dword ptr [esp + 0x20], eax
0040de39  8b c1                    mov eax, ecx
0040de3b  c1 e9 02                 shr ecx, 2
0040de3e  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040de40  8b c8                    mov ecx, eax
0040de42  83 e1 03                 and ecx, 3
0040de45  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040de47  8b 0b                    mov ecx, dword ptr [ebx]
0040de49  51                       push ecx
0040de4a  e8 4f 6a 01 00           call 0x42489e
0040de4f  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
0040de53  83 c4 08                 add esp, 8
0040de56  5f                       pop edi
0040de57  89 13                    mov dword ptr [ebx], edx
0040de59  5e                       pop esi
0040de5a  39 6b 04                 cmp dword ptr [ebx + 4], ebp
0040de5d  73 19                    jae 0x40de78
0040de5f  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040de63  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0040de66  8b 13                    mov edx, dword ptr [ebx]
0040de68  89 04 8a                 mov dword ptr [edx + ecx*4], eax
0040de6b  8b 53 04                 mov edx, dword ptr [ebx + 4]
0040de6e  42                       inc edx
0040de6f  8b ca                    mov ecx, edx
0040de71  3b cd                    cmp ecx, ebp
0040de73  89 53 04                 mov dword ptr [ebx + 4], edx
0040de76  72 eb                    jb 0x40de63
0040de78  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040de7b  8b 0b                    mov ecx, dword ptr [ebx]
0040de7d  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0040de81  89 14 81                 mov dword ptr [ecx + eax*4], edx
0040de84  8b 43 04                 mov eax, dword ptr [ebx + 4]
0040de87  40                       inc eax
0040de88  5d                       pop ebp
0040de89  89 43 04                 mov dword ptr [ebx + 4], eax
0040de8c  5b                       pop ebx
0040de8d  c2 0c 00                 ret 0xc
