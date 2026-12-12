; FUN_0041c6e0 @ 0x0041c6e0, 117 bytes
0041c6e0  55                       push ebp
0041c6e1  8b 6c 24 08              mov ebp, dword ptr [esp + 8]
0041c6e5  56                       push esi
0041c6e6  8b f1                    mov esi, ecx
0041c6e8  39 6e 14                 cmp dword ptr [esi + 0x14], ebp
0041c6eb  57                       push edi
0041c6ec  73 05                    jae 0x41c6f3
0041c6ee  e8 0e 79 01 00           call 0x434001
0041c6f3  8b 46 14                 mov eax, dword ptr [esi + 0x14]
0041c6f6  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
0041c6fa  2b c5                    sub eax, ebp
0041c6fc  3b c7                    cmp eax, edi
0041c6fe  73 02                    jae 0x41c702
0041c700  8b f8                    mov edi, eax
0041c702  85 ff                    test edi, edi
0041c704  76 47                    jbe 0x41c74d
0041c706  8b 4e 18                 mov ecx, dword ptr [esi + 0x18]
0041c709  83 f9 10                 cmp ecx, 0x10
0041c70c  53                       push ebx
0041c70d  8d 5e 04                 lea ebx, [esi + 4]
0041c710  72 04                    jb 0x41c716
0041c712  8b 13                    mov edx, dword ptr [ebx]
0041c714  eb 02                    jmp 0x41c718
0041c716  8b d3                    mov edx, ebx
0041c718  83 f9 10                 cmp ecx, 0x10
0041c71b  72 04                    jb 0x41c721
0041c71d  8b 0b                    mov ecx, dword ptr [ebx]
0041c71f  eb 02                    jmp 0x41c723
0041c721  8b cb                    mov ecx, ebx
0041c723  2b c7                    sub eax, edi
0041c725  03 d5                    add edx, ebp
0041c727  50                       push eax
0041c728  03 d7                    add edx, edi
0041c72a  52                       push edx
0041c72b  03 cd                    add ecx, ebp
0041c72d  51                       push ecx
0041c72e  e8 7d 81 00 00           call 0x4248b0
0041c733  8b 46 14                 mov eax, dword ptr [esi + 0x14]
0041c736  8b 4e 18                 mov ecx, dword ptr [esi + 0x18]
0041c739  2b c7                    sub eax, edi
0041c73b  83 c4 0c                 add esp, 0xc
0041c73e  83 f9 10                 cmp ecx, 0x10
0041c741  89 46 14                 mov dword ptr [esi + 0x14], eax
0041c744  72 02                    jb 0x41c748
0041c746  8b 1b                    mov ebx, dword ptr [ebx]
0041c748  c6 04 03 00              mov byte ptr [ebx + eax], 0
0041c74c  5b                       pop ebx
0041c74d  5f                       pop edi
0041c74e  8b c6                    mov eax, esi
0041c750  5e                       pop esi
0041c751  5d                       pop ebp
0041c752  c2 08 00                 ret 8
