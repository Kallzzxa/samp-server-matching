; FUN_00401680 @ 0x00401680, 333 bytes
00401680  8b 44 24 04              mov eax, dword ptr [esp + 4]
00401684  83 ec 20                 sub esp, 0x20
00401687  53                       push ebx
00401688  50                       push eax
00401689  8b d9                    mov ebx, ecx
0040168b  e8 7c 03 00 00           call 0x401a0c
00401690  85 c0                    test eax, eax
00401692  75 13                    jne 0x4016a7
00401694  c7 83 1a 44 01 00 01 00 00 00 mov dword ptr [ebx + 0x1441a], 1
0040169e  32 c0                    xor al, al
004016a0  5b                       pop ebx
004016a1  83 c4 20                 add esp, 0x20
004016a4  c2 0c 00                 ret 0xc
004016a7  33 c9                    xor ecx, ecx
004016a9  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
004016ad  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
004016b1  89 4c 24 1c              mov dword ptr [esp + 0x1c], ecx
004016b5  33 d2                    xor edx, edx
004016b7  89 54 24 04              mov dword ptr [esp + 4], edx
004016bb  89 54 24 08              mov dword ptr [esp + 8], edx
004016bf  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
004016c3  89 54 24 0c              mov dword ptr [esp + 0xc], edx
004016c7  89 54 24 10              mov dword ptr [esp + 0x10], edx
004016cb  0f bf 48 0a              movsx ecx, word ptr [eax + 0xa]
004016cf  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
004016d2  55                       push ebp
004016d3  56                       push esi
004016d4  8b 32                    mov esi, dword ptr [edx]
004016d6  8b d1                    mov edx, ecx
004016d8  57                       push edi
004016d9  c1 e9 02                 shr ecx, 2
004016dc  8d 7c 24 24              lea edi, [esp + 0x24]
004016e0  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004016e2  8b ca                    mov ecx, edx
004016e4  83 e1 03                 and ecx, 3
004016e7  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004016e9  8b 4c 24 38              mov ecx, dword ptr [esp + 0x38]
004016ed  66 8b 40 08              mov ax, word ptr [eax + 8]
004016f1  51                       push ecx
004016f2  66 89 44 24 24           mov word ptr [esp + 0x24], ax
004016f7  e8 0a 03 00 00           call 0x401a06
004016fc  8b 6c 24 3c              mov ebp, dword ptr [esp + 0x3c]
00401700  85 ed                    test ebp, ebp
00401702  66 89 44 24 22           mov word ptr [esp + 0x22], ax
00401707  74 4b                    je 0x401754
00401709  55                       push ebp
0040170a  e8 fd 02 00 00           call 0x401a0c
0040170f  85 c0                    test eax, eax
00401711  75 16                    jne 0x401729
00401713  5f                       pop edi
00401714  5e                       pop esi
00401715  5d                       pop ebp
00401716  c7 83 1a 44 01 00 01 00 00 00 mov dword ptr [ebx + 0x1441a], 1
00401720  32 c0                    xor al, al
00401722  5b                       pop ebx
00401723  83 c4 20                 add esp, 0x20
00401726  c2 0c 00                 ret 0xc
00401729  0f bf 48 0a              movsx ecx, word ptr [eax + 0xa]
0040172d  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00401730  8b 32                    mov esi, dword ptr [edx]
00401732  8b d1                    mov edx, ecx
00401734  c1 e9 02                 shr ecx, 2
00401737  8d 7c 24 14              lea edi, [esp + 0x14]
0040173b  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040173d  8b ca                    mov ecx, edx
0040173f  83 e1 03                 and ecx, 3
00401742  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00401744  66 8b 40 08              mov ax, word ptr [eax + 8]
00401748  66 89 44 24 10           mov word ptr [esp + 0x10], ax
0040174d  66 c7 44 24 12 00 00     mov word ptr [esp + 0x12], 0
00401754  6a 00                    push 0
00401756  6a 01                    push 1
00401758  6a 02                    push 2
0040175a  e8 a1 02 00 00           call 0x401a00
0040175f  85 c0                    test eax, eax
00401761  89 03                    mov dword ptr [ebx], eax
00401763  7d 16                    jge 0x40177b
00401765  5f                       pop edi
00401766  5e                       pop esi
00401767  5d                       pop ebp
00401768  c7 83 1a 44 01 00 02 00 00 00 mov dword ptr [ebx + 0x1441a], 2
00401772  32 c0                    xor al, al
00401774  5b                       pop ebx
00401775  83 c4 20                 add esp, 0x20
00401778  c2 0c 00                 ret 0xc
0040177b  85 ed                    test ebp, ebp
0040177d  74 11                    je 0x401790
0040177f  6a 10                    push 0x10
00401781  8d 4c 24 14              lea ecx, [esp + 0x14]
00401785  51                       push ecx
00401786  50                       push eax
00401787  e8 6e 02 00 00           call 0x4019fa
0040178c  85 c0                    test eax, eax
0040178e  7c 1b                    jl 0x4017ab
00401790  8b 03                    mov eax, dword ptr [ebx]
00401792  6a 10                    push 0x10
00401794  8d 54 24 24              lea edx, [esp + 0x24]
00401798  52                       push edx
00401799  50                       push eax
0040179a  e8 55 02 00 00           call 0x4019f4
0040179f  85 c0                    test eax, eax
004017a1  7d 1e                    jge 0x4017c1
004017a3  8b 0b                    mov ecx, dword ptr [ebx]
004017a5  51                       push ecx
004017a6  e8 37 02 00 00           call 0x4019e2
004017ab  5f                       pop edi
004017ac  5e                       pop esi
004017ad  5d                       pop ebp
004017ae  c7 83 1a 44 01 00 03 00 00 00 mov dword ptr [ebx + 0x1441a], 3
004017b8  32 c0                    xor al, al
004017ba  5b                       pop ebx
004017bb  83 c4 20                 add esp, 0x20
004017be  c2 0c 00                 ret 0xc
004017c1  5f                       pop edi
004017c2  5e                       pop esi
004017c3  5d                       pop ebp
004017c4  b0 01                    mov al, 1
004017c6  5b                       pop ebx
004017c7  83 c4 20                 add esp, 0x20
004017ca  c2 0c 00                 ret 0xc
