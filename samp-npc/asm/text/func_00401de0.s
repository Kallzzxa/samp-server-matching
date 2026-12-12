; FUN_00401de0 @ 0x00401de0, 140 bytes
00401de0  56                       push esi
00401de1  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00401de5  83 3e 00                 cmp dword ptr [esi], 0
00401de8  75 10                    jne 0x401dfa
00401dea  8d 44 24 08              lea eax, [esp + 8]
00401dee  50                       push eax
00401def  8b ce                    mov ecx, esi
00401df1  e8 5a fc ff ff           call 0x401a50
00401df6  5e                       pop esi
00401df7  c2 08 00                 ret 8
00401dfa  8b 46 04                 mov eax, dword ptr [esi + 4]
00401dfd  85 c0                    test eax, eax
00401dff  74 03                    je 0x401e04
00401e01  89 46 08                 mov dword ptr [esi + 8], eax
00401e04  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401e07  8b 11                    mov edx, dword ptr [ecx]
00401e09  8b 42 01                 mov eax, dword ptr [edx + 1]
00401e0c  53                       push ebx
00401e0d  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
00401e11  8b 4b 01                 mov ecx, dword ptr [ebx + 1]
00401e14  57                       push edi
00401e15  33 ff                    xor edi, edi
00401e17  3b c1                    cmp eax, ecx
00401e19  73 20                    jae 0x401e3b
00401e1b  eb 03                    jmp 0x401e20
00401e1d  8d 49 00                 lea ecx, [ecx]
00401e20  8b ce                    mov ecx, esi
00401e22  e8 b9 fd ff ff           call 0x401be0
00401e27  8b 06                    mov eax, dword ptr [esi]
00401e29  47                       inc edi
00401e2a  3b f8                    cmp edi, eax
00401e2c  74 1f                    je 0x401e4d
00401e2e  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401e31  8b 11                    mov edx, dword ptr [ecx]
00401e33  8b 42 01                 mov eax, dword ptr [edx + 1]
00401e36  3b 43 01                 cmp eax, dword ptr [ebx + 1]
00401e39  72 e5                    jb 0x401e20
00401e3b  8d 44 24 10              lea eax, [esp + 0x10]
00401e3f  50                       push eax
00401e40  8b ce                    mov ecx, esi
00401e42  e8 09 fc ff ff           call 0x401a50
00401e47  5f                       pop edi
00401e48  5b                       pop ebx
00401e49  5e                       pop esi
00401e4a  c2 08 00                 ret 8
00401e4d  8b 46 04                 mov eax, dword ptr [esi + 4]
00401e50  85 c0                    test eax, eax
00401e52  74 06                    je 0x401e5a
00401e54  8b 48 04                 mov ecx, dword ptr [eax + 4]
00401e57  89 4e 08                 mov dword ptr [esi + 8], ecx
00401e5a  8d 54 24 10              lea edx, [esp + 0x10]
00401e5e  52                       push edx
00401e5f  8b ce                    mov ecx, esi
00401e61  e8 ba fc ff ff           call 0x401b20
00401e66  5f                       pop edi
00401e67  5b                       pop ebx
00401e68  5e                       pop esi
00401e69  c2 08 00                 ret 8
