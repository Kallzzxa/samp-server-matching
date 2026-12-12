; FUN_00404e90 @ 0x00404e90, 79 bytes
00404e90  8b 44 24 04              mov eax, dword ptr [esp + 4]
00404e94  33 d2                    xor edx, edx
00404e96  83 c0 08                 add eax, 8
00404e99  56                       push esi
00404e9a  8d 9b 00 00 00 00        lea ebx, [ebx]
00404ea0  8b 48 f8                 mov ecx, dword ptr [eax - 8]
00404ea3  85 c9                    test ecx, ecx
00404ea5  8d 71 ff                 lea esi, [ecx - 1]
00404ea8  89 70 f8                 mov dword ptr [eax - 8], esi
00404eab  75 30                    jne 0x404edd
00404ead  8b 48 fc                 mov ecx, dword ptr [eax - 4]
00404eb0  85 c9                    test ecx, ecx
00404eb2  8d 71 ff                 lea esi, [ecx - 1]
00404eb5  89 70 fc                 mov dword ptr [eax - 4], esi
00404eb8  75 23                    jne 0x404edd
00404eba  8b 08                    mov ecx, dword ptr [eax]
00404ebc  85 c9                    test ecx, ecx
00404ebe  8d 71 ff                 lea esi, [ecx - 1]
00404ec1  89 30                    mov dword ptr [eax], esi
00404ec3  75 18                    jne 0x404edd
00404ec5  8b 48 04                 mov ecx, dword ptr [eax + 4]
00404ec8  85 c9                    test ecx, ecx
00404eca  8d 71 ff                 lea esi, [ecx - 1]
00404ecd  89 70 04                 mov dword ptr [eax + 4], esi
00404ed0  75 0b                    jne 0x404edd
00404ed2  83 c2 04                 add edx, 4
00404ed5  83 c0 10                 add eax, 0x10
00404ed8  83 fa 10                 cmp edx, 0x10
00404edb  72 c3                    jb 0x404ea0
00404edd  5e                       pop esi
00404ede  c3                       ret
