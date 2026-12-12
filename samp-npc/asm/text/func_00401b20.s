; FUN_00401b20 @ 0x00401b20, 189 bytes
00401b20  56                       push esi
00401b21  8b f1                    mov esi, ecx
00401b23  8b 06                    mov eax, dword ptr [esi]
00401b25  85 c0                    test eax, eax
00401b27  6a 0c                    push 0xc
00401b29  75 2f                    jne 0x401b5a
00401b2b  e8 f7 2c 02 00           call 0x424827
00401b30  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00401b34  89 46 04                 mov dword ptr [esi + 4], eax
00401b37  8b 11                    mov edx, dword ptr [ecx]
00401b39  89 10                    mov dword ptr [eax], edx
00401b3b  8b 46 04                 mov eax, dword ptr [esi + 4]
00401b3e  89 40 08                 mov dword ptr [eax + 8], eax
00401b41  8b 46 04                 mov eax, dword ptr [esi + 4]
00401b44  89 40 04                 mov dword ptr [eax + 4], eax
00401b47  8b 46 04                 mov eax, dword ptr [esi + 4]
00401b4a  83 c4 04                 add esp, 4
00401b4d  c7 06 01 00 00 00        mov dword ptr [esi], 1
00401b53  89 46 08                 mov dword ptr [esi + 8], eax
00401b56  5e                       pop esi
00401b57  c2 04 00                 ret 4
00401b5a  83 f8 01                 cmp eax, 1
00401b5d  75 47                    jne 0x401ba6
00401b5f  e8 c3 2c 02 00           call 0x424827
00401b64  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00401b67  89 46 08                 mov dword ptr [esi + 8], eax
00401b6a  89 41 08                 mov dword ptr [ecx + 8], eax
00401b6d  8b 46 08                 mov eax, dword ptr [esi + 8]
00401b70  8b 56 04                 mov edx, dword ptr [esi + 4]
00401b73  89 42 04                 mov dword ptr [edx + 4], eax
00401b76  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401b79  8b 56 04                 mov edx, dword ptr [esi + 4]
00401b7c  89 51 04                 mov dword ptr [ecx + 4], edx
00401b7f  8b 46 08                 mov eax, dword ptr [esi + 8]
00401b82  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00401b85  89 48 08                 mov dword ptr [eax + 8], ecx
00401b88  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00401b8c  8b 08                    mov ecx, dword ptr [eax]
00401b8e  8b 56 08                 mov edx, dword ptr [esi + 8]
00401b91  89 0a                    mov dword ptr [edx], ecx
00401b93  8b 46 04                 mov eax, dword ptr [esi + 4]
00401b96  83 c4 04                 add esp, 4
00401b99  c7 06 02 00 00 00        mov dword ptr [esi], 2
00401b9f  89 46 08                 mov dword ptr [esi + 8], eax
00401ba2  5e                       pop esi
00401ba3  c2 04 00                 ret 4
00401ba6  e8 7c 2c 02 00           call 0x424827
00401bab  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00401baf  8b 0a                    mov ecx, dword ptr [edx]
00401bb1  89 08                    mov dword ptr [eax], ecx
00401bb3  8b 56 08                 mov edx, dword ptr [esi + 8]
00401bb6  89 50 04                 mov dword ptr [eax + 4], edx
00401bb9  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401bbc  8b 51 08                 mov edx, dword ptr [ecx + 8]
00401bbf  89 50 08                 mov dword ptr [eax + 8], edx
00401bc2  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401bc5  8b 51 08                 mov edx, dword ptr [ecx + 8]
00401bc8  89 42 04                 mov dword ptr [edx + 4], eax
00401bcb  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401bce  89 41 08                 mov dword ptr [ecx + 8], eax
00401bd1  8b 0e                    mov ecx, dword ptr [esi]
00401bd3  83 c4 04                 add esp, 4
00401bd6  41                       inc ecx
00401bd7  89 0e                    mov dword ptr [esi], ecx
00401bd9  5e                       pop esi
00401bda  c2 04 00                 ret 4
