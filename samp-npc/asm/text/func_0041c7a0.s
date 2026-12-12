; FUN_0041c7a0 @ 0x0041c7a0, 267 bytes
0041c7a0  55                       push ebp
0041c7a1  8b ec                    mov ebp, esp
0041c7a3  6a ff                    push -1
0041c7a5  68 40 4b 43 00           push 0x434b40
0041c7aa  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041c7b0  50                       push eax
0041c7b1  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0041c7b8  83 ec 0c                 sub esp, 0xc
0041c7bb  8b 45 08                 mov eax, dword ptr [ebp + 8]
0041c7be  53                       push ebx
0041c7bf  56                       push esi
0041c7c0  8b d8                    mov ebx, eax
0041c7c2  83 cb 0f                 or ebx, 0xf
0041c7c5  83 fb fe                 cmp ebx, -2
0041c7c8  57                       push edi
0041c7c9  8b f1                    mov esi, ecx
0041c7cb  89 65 f0                 mov dword ptr [ebp - 0x10], esp
0041c7ce  89 75 ec                 mov dword ptr [ebp - 0x14], esi
0041c7d1  76 04                    jbe 0x41c7d7
0041c7d3  8b d8                    mov ebx, eax
0041c7d5  eb 22                    jmp 0x41c7f9
0041c7d7  8b 7e 18                 mov edi, dword ptr [esi + 0x18]
0041c7da  b8 ab aa aa aa           mov eax, 0xaaaaaaab
0041c7df  f7 e3                    mul ebx
0041c7e1  8b cf                    mov ecx, edi
0041c7e3  d1 e9                    shr ecx, 1
0041c7e5  d1 ea                    shr edx, 1
0041c7e7  3b d1                    cmp edx, ecx
0041c7e9  73 0e                    jae 0x41c7f9
0041c7eb  b8 fe ff ff ff           mov eax, 0xfffffffe
0041c7f0  2b c1                    sub eax, ecx
0041c7f2  3b f8                    cmp edi, eax
0041c7f4  77 03                    ja 0x41c7f9
0041c7f6  8d 1c 39                 lea ebx, [ecx + edi]
0041c7f9  8d 4b 01                 lea ecx, [ebx + 1]
0041c7fc  51                       push ecx
0041c7fd  c7 45 fc 00 00 00 00     mov dword ptr [ebp - 4], 0
0041c804  e8 1e 80 00 00           call 0x424827
0041c809  8b d0                    mov edx, eax
0041c80b  83 c4 04                 add esp, 4
0041c80e  89 55 08                 mov dword ptr [ebp + 8], edx
0041c811  eb 29                    jmp 0x41c83c
0041c813  8b 45 08                 mov eax, dword ptr [ebp + 8]
0041c816  89 45 e8                 mov dword ptr [ebp - 0x18], eax
0041c819  40                       inc eax
0041c81a  89 65 f0                 mov dword ptr [ebp - 0x10], esp
0041c81d  50                       push eax
0041c81e  c6 45 fc 02              mov byte ptr [ebp - 4], 2
0041c822  e8 00 80 00 00           call 0x424827
0041c827  89 45 08                 mov dword ptr [ebp + 8], eax
0041c82a  83 c4 04                 add esp, 4
0041c82d  b8 33 c8 41 00           mov eax, 0x41c833
0041c832  c3                       ret
0041c833  8b 5d e8                 mov ebx, dword ptr [ebp - 0x18]
0041c836  8b 75 ec                 mov esi, dword ptr [ebp - 0x14]
0041c839  8b 55 08                 mov edx, dword ptr [ebp + 8]
0041c83c  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041c83f  85 c9                    test ecx, ecx
0041c841  76 24                    jbe 0x41c867
0041c843  83 7e 18 10              cmp dword ptr [esi + 0x18], 0x10
0041c847  72 05                    jb 0x41c84e
0041c849  8b 76 04                 mov esi, dword ptr [esi + 4]
0041c84c  eb 03                    jmp 0x41c851
0041c84e  83 c6 04                 add esi, 4
0041c851  8b c1                    mov eax, ecx
0041c853  c1 e9 02                 shr ecx, 2
0041c856  8b fa                    mov edi, edx
0041c858  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041c85a  8b c8                    mov ecx, eax
0041c85c  83 e1 03                 and ecx, 3
0041c85f  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041c861  8b 75 ec                 mov esi, dword ptr [ebp - 0x14]
0041c864  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041c867  83 7e 18 10              cmp dword ptr [esi + 0x18], 0x10
0041c86b  72 12                    jb 0x41c87f
0041c86d  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0041c870  51                       push ecx
0041c871  e8 28 80 00 00           call 0x42489e
0041c876  8b 55 08                 mov edx, dword ptr [ebp + 8]
0041c879  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041c87c  83 c4 04                 add esp, 4
0041c87f  83 fb 10                 cmp ebx, 0x10
0041c882  8d 46 04                 lea eax, [esi + 4]
0041c885  c6 00 00                 mov byte ptr [eax], 0
0041c888  89 10                    mov dword ptr [eax], edx
0041c88a  89 5e 18                 mov dword ptr [esi + 0x18], ebx
0041c88d  89 4e 14                 mov dword ptr [esi + 0x14], ecx
0041c890  72 02                    jb 0x41c894
0041c892  8b c2                    mov eax, edx
0041c894  5f                       pop edi
0041c895  c6 04 08 00              mov byte ptr [eax + ecx], 0
0041c899  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
0041c89c  5e                       pop esi
0041c89d  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041c8a4  5b                       pop ebx
0041c8a5  8b e5                    mov esp, ebp
0041c8a7  5d                       pop ebp
0041c8a8  c2 08 00                 ret 8
