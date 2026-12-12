; FUN_0040e340 @ 0x0040e340, 98 bytes
0040e340  56                       push esi
0040e341  8b f1                    mov esi, ecx
0040e343  8b 06                    mov eax, dword ptr [esi]
0040e345  57                       push edi
0040e346  33 ff                    xor edi, edi
0040e348  3b c7                    cmp eax, edi
0040e34a  74 53                    je 0x40e39f
0040e34c  83 f8 01                 cmp eax, 1
0040e34f  75 17                    jne 0x40e368
0040e351  8b 46 04                 mov eax, dword ptr [esi + 4]
0040e354  50                       push eax
0040e355  e8 44 65 01 00           call 0x42489e
0040e35a  83 c4 04                 add esp, 4
0040e35d  89 7e 04                 mov dword ptr [esi + 4], edi
0040e360  89 3e                    mov dword ptr [esi], edi
0040e362  89 7e 08                 mov dword ptr [esi + 8], edi
0040e365  5f                       pop edi
0040e366  5e                       pop esi
0040e367  c3                       ret
0040e368  8b 46 08                 mov eax, dword ptr [esi + 8]
0040e36b  8b 48 04                 mov ecx, dword ptr [eax + 4]
0040e36e  8b 50 08                 mov edx, dword ptr [eax + 8]
0040e371  89 51 08                 mov dword ptr [ecx + 8], edx
0040e374  8b 46 08                 mov eax, dword ptr [esi + 8]
0040e377  8b 48 08                 mov ecx, dword ptr [eax + 8]
0040e37a  8b 50 04                 mov edx, dword ptr [eax + 4]
0040e37d  89 51 04                 mov dword ptr [ecx + 4], edx
0040e380  8b 46 08                 mov eax, dword ptr [esi + 8]
0040e383  3b 46 04                 cmp eax, dword ptr [esi + 4]
0040e386  8b 78 08                 mov edi, dword ptr [eax + 8]
0040e389  75 03                    jne 0x40e38e
0040e38b  89 7e 04                 mov dword ptr [esi + 4], edi
0040e38e  50                       push eax
0040e38f  e8 0a 65 01 00           call 0x42489e
0040e394  8b 06                    mov eax, dword ptr [esi]
0040e396  83 c4 04                 add esp, 4
0040e399  48                       dec eax
0040e39a  89 06                    mov dword ptr [esi], eax
0040e39c  89 7e 08                 mov dword ptr [esi + 8], edi
0040e39f  5f                       pop edi
0040e3a0  5e                       pop esi
0040e3a1  c3                       ret
