; FUN_0041cb30 @ 0x0041cb30, 234 bytes
0041cb30  53                       push ebx
0041cb31  8b d9                    mov ebx, ecx
0041cb33  8b 53 18                 mov edx, dword ptr [ebx + 0x18]
0041cb36  83 fa 10                 cmp edx, 0x10
0041cb39  56                       push esi
0041cb3a  57                       push edi
0041cb3b  72 05                    jb 0x41cb42
0041cb3d  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041cb40  eb 03                    jmp 0x41cb45
0041cb42  8d 43 04                 lea eax, [ebx + 4]
0041cb45  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
0041cb49  3b f0                    cmp esi, eax
0041cb4b  72 34                    jb 0x41cb81
0041cb4d  83 fa 10                 cmp edx, 0x10
0041cb50  8d 43 04                 lea eax, [ebx + 4]
0041cb53  72 04                    jb 0x41cb59
0041cb55  8b 08                    mov ecx, dword ptr [eax]
0041cb57  eb 02                    jmp 0x41cb5b
0041cb59  8b c8                    mov ecx, eax
0041cb5b  8b 7b 14                 mov edi, dword ptr [ebx + 0x14]
0041cb5e  03 f9                    add edi, ecx
0041cb60  3b fe                    cmp edi, esi
0041cb62  76 1d                    jbe 0x41cb81
0041cb64  83 fa 10                 cmp edx, 0x10
0041cb67  72 02                    jb 0x41cb6b
0041cb69  8b 00                    mov eax, dword ptr [eax]
0041cb6b  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041cb6f  51                       push ecx
0041cb70  2b f0                    sub esi, eax
0041cb72  56                       push esi
0041cb73  53                       push ebx
0041cb74  8b cb                    mov ecx, ebx
0041cb76  e8 c5 fe ff ff           call 0x41ca40
0041cb7b  5f                       pop edi
0041cb7c  5e                       pop esi
0041cb7d  5b                       pop ebx
0041cb7e  c2 08 00                 ret 8
0041cb81  55                       push ebp
0041cb82  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
0041cb86  83 fd fe                 cmp ebp, -2
0041cb89  76 07                    jbe 0x41cb92
0041cb8b  8b cb                    mov ecx, ebx
0041cb8d  e8 af 74 01 00           call 0x434041
0041cb92  8b 43 18                 mov eax, dword ptr [ebx + 0x18]
0041cb95  3b c5                    cmp eax, ebp
0041cb97  73 1b                    jae 0x41cbb4
0041cb99  8b 53 14                 mov edx, dword ptr [ebx + 0x14]
0041cb9c  52                       push edx
0041cb9d  55                       push ebp
0041cb9e  8b cb                    mov ecx, ebx
0041cba0  e8 fb fb ff ff           call 0x41c7a0
0041cba5  85 ed                    test ebp, ebp
0041cba7  76 68                    jbe 0x41cc11
0041cba9  83 7b 18 10              cmp dword ptr [ebx + 0x18], 0x10
0041cbad  72 2f                    jb 0x41cbde
0041cbaf  8b 7b 04                 mov edi, dword ptr [ebx + 4]
0041cbb2  eb 2d                    jmp 0x41cbe1
0041cbb4  85 ed                    test ebp, ebp
0041cbb6  75 ef                    jne 0x41cba7
0041cbb8  83 f8 10                 cmp eax, 0x10
0041cbbb  89 6b 14                 mov dword ptr [ebx + 0x14], ebp
0041cbbe  72 0f                    jb 0x41cbcf
0041cbc0  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041cbc3  5d                       pop ebp
0041cbc4  5f                       pop edi
0041cbc5  c6 00 00                 mov byte ptr [eax], 0
0041cbc8  5e                       pop esi
0041cbc9  8b c3                    mov eax, ebx
0041cbcb  5b                       pop ebx
0041cbcc  c2 08 00                 ret 8
0041cbcf  5d                       pop ebp
0041cbd0  8d 43 04                 lea eax, [ebx + 4]
0041cbd3  5f                       pop edi
0041cbd4  c6 00 00                 mov byte ptr [eax], 0
0041cbd7  5e                       pop esi
0041cbd8  8b c3                    mov eax, ebx
0041cbda  5b                       pop ebx
0041cbdb  c2 08 00                 ret 8
0041cbde  8d 7b 04                 lea edi, [ebx + 4]
0041cbe1  8b cd                    mov ecx, ebp
0041cbe3  8b c1                    mov eax, ecx
0041cbe5  c1 e9 02                 shr ecx, 2
0041cbe8  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041cbea  8b c8                    mov ecx, eax
0041cbec  83 e1 03                 and ecx, 3
0041cbef  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041cbf1  83 7b 18 10              cmp dword ptr [ebx + 0x18], 0x10
0041cbf5  89 6b 14                 mov dword ptr [ebx + 0x14], ebp
0041cbf8  72 10                    jb 0x41cc0a
0041cbfa  8b 43 04                 mov eax, dword ptr [ebx + 4]
0041cbfd  c6 04 28 00              mov byte ptr [eax + ebp], 0
0041cc01  5d                       pop ebp
0041cc02  5f                       pop edi
0041cc03  5e                       pop esi
0041cc04  8b c3                    mov eax, ebx
0041cc06  5b                       pop ebx
0041cc07  c2 08 00                 ret 8
0041cc0a  8d 43 04                 lea eax, [ebx + 4]
0041cc0d  c6 04 28 00              mov byte ptr [eax + ebp], 0
0041cc11  5d                       pop ebp
0041cc12  5f                       pop edi
0041cc13  5e                       pop esi
0041cc14  8b c3                    mov eax, ebx
0041cc16  5b                       pop ebx
0041cc17  c2 08 00                 ret 8
