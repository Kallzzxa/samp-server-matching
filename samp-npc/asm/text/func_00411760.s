; FUN_00411760 @ 0x00411760, 542 bytes
00411760  83 ec 0c                 sub esp, 0xc
00411763  53                       push ebx
00411764  55                       push ebp
00411765  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
00411769  56                       push esi
0041176a  57                       push edi
0041176b  8b f9                    mov edi, ecx
0041176d  8d 44 24 13              lea eax, [esp + 0x13]
00411771  50                       push eax
00411772  83 c5 11                 add ebp, 0x11
00411775  8d b7 a4 00 00 00        lea esi, [edi + 0xa4]
0041177b  55                       push ebp
0041177c  8b ce                    mov ecx, esi
0041177e  89 7c 24 20              mov dword ptr [esp + 0x20], edi
00411782  e8 69 d9 ff ff           call 0x40f0f0
00411787  8b d8                    mov ebx, eax
00411789  8a 44 24 13              mov al, byte ptr [esp + 0x13]
0041178d  84 c0                    test al, al
0041178f  75 31                    jne 0x4117c2
00411791  6a 14                    push 0x14
00411793  e8 8f 30 01 00           call 0x424827
00411798  8b d8                    mov ebx, eax
0041179a  83 c4 04                 add esp, 4
0041179d  85 db                    test ebx, ebx
0041179f  74 0c                    je 0x4117ad
004117a1  8d 4b 08                 lea ecx, [ebx + 8]
004117a4  e8 37 3f 00 00           call 0x4156e0
004117a9  8b c3                    mov eax, ebx
004117ab  eb 02                    jmp 0x4117af
004117ad  33 c0                    xor eax, eax
004117af  8d 4c 24 14              lea ecx, [esp + 0x14]
004117b3  51                       push ecx
004117b4  55                       push ebp
004117b5  8b ce                    mov ecx, esi
004117b7  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
004117bb  e8 c0 d9 ff ff           call 0x40f180
004117c0  8b d8                    mov ebx, eax
004117c2  53                       push ebx
004117c3  8b ce                    mov ecx, esi
004117c5  e8 e6 d8 ff ff           call 0x40f0b0
004117ca  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
004117ce  8d 54 24 20              lea edx, [esp + 0x20]
004117d2  83 c1 13                 add ecx, 0x13
004117d5  52                       push edx
004117d6  51                       push ecx
004117d7  8b 08                    mov ecx, dword ptr [eax]
004117d9  83 c1 08                 add ecx, 8
004117dc  e8 6f d8 ff ff           call 0x40f050
004117e1  53                       push ebx
004117e2  8b ce                    mov ecx, esi
004117e4  e8 c7 d8 ff ff           call 0x40f0b0
004117e9  8b 10                    mov edx, dword ptr [eax]
004117eb  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
004117ef  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
004117f3  89 02                    mov dword ptr [edx], eax
004117f5  89 4a 04                 mov dword ptr [edx + 4], ecx
004117f8  8b 6f 30                 mov ebp, dword ptr [edi + 0x30]
004117fb  85 ed                    test ebp, ebp
004117fd  0f 84 71 01 00 00        je 0x411974
00411803  53                       push ebx
00411804  8b ce                    mov ecx, esi
00411806  e8 a5 d8 ff ff           call 0x40f0b0
0041180b  8b 08                    mov ecx, dword ptr [eax]
0041180d  6a 00                    push 0
0041180f  83 c1 08                 add ecx, 8
00411812  e8 99 d8 ff ff           call 0x40f0b0
00411817  8b 10                    mov edx, dword ptr [eax]
00411819  8b 42 13                 mov eax, dword ptr [edx + 0x13]
0041181c  85 c0                    test eax, eax
0041181e  0f 85 50 01 00 00        jne 0x411974
00411824  53                       push ebx
00411825  8b ce                    mov ecx, esi
00411827  e8 84 d8 ff ff           call 0x40f0b0
0041182c  8b 08                    mov ecx, dword ptr [eax]
0041182e  6a 00                    push 0
00411830  83 c1 08                 add ecx, 8
00411833  e8 78 d8 ff ff           call 0x40f0b0
00411838  53                       push ebx
00411839  8b ce                    mov ecx, esi
0041183b  89 44 24 28              mov dword ptr [esp + 0x28], eax
0041183f  e8 6c d8 ff ff           call 0x40f0b0
00411844  8b 08                    mov ecx, dword ptr [eax]
00411846  83 c1 08                 add ecx, 8
00411849  e8 e2 44 00 00           call 0x415d30
0041184e  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00411852  8b 11                    mov edx, dword ptr [ecx]
00411854  3b 42 17                 cmp eax, dword ptr [edx + 0x17]
00411857  0f 84 17 01 00 00        je 0x411974
0041185d  53                       push ebx
0041185e  8b ce                    mov ecx, esi
00411860  e8 4b d8 ff ff           call 0x40f0b0
00411865  8b 08                    mov ecx, dword ptr [eax]
00411867  83 c1 08                 add ecx, 8
0041186a  e8 c1 44 00 00           call 0x415d30
0041186f  33 d2                    xor edx, edx
00411871  f7 f5                    div ebp
00411873  85 d2                    test edx, edx
00411875  0f 85 f9 00 00 00        jne 0x411974
0041187b  8d 8f f2 06 00 00        lea ecx, [edi + 0x6f2]
00411881  e8 6a cf ff ff           call 0x40e7f0
00411886  8b f8                    mov edi, eax
00411888  53                       push ebx
00411889  8b ce                    mov ecx, esi
0041188b  89 7c 24 28              mov dword ptr [esp + 0x28], edi
0041188f  e8 1c d8 ff ff           call 0x40f0b0
00411894  8b 08                    mov ecx, dword ptr [eax]
00411896  6a 00                    push 0
00411898  83 c1 08                 add ecx, 8
0041189b  e8 10 d8 ff ff           call 0x40f0b0
004118a0  8b 00                    mov eax, dword ptr [eax]
004118a2  8b 68 2b                 mov ebp, dword ptr [eax + 0x2b]
004118a5  83 c5 07                 add ebp, 7
004118a8  c1 ed 03                 shr ebp, 3
004118ab  83 c5 0d                 add ebp, 0xd
004118ae  55                       push ebp
004118af  e8 73 2f 01 00           call 0x424827
004118b4  89 47 2f                 mov dword ptr [edi + 0x2f], eax
004118b7  8d 0c ed 00 00 00 00     lea ecx, [ebp*8]
004118be  89 4f 2b                 mov dword ptr [edi + 0x2b], ecx
004118c1  8b 57 2f                 mov edx, dword ptr [edi + 0x2f]
004118c4  83 c4 04                 add esp, 4
004118c7  53                       push ebx
004118c8  8b ce                    mov ecx, esi
004118ca  c6 02 5c                 mov byte ptr [edx], 0x5c
004118cd  e8 de d7 ff ff           call 0x40f0b0
004118d2  8b 08                    mov ecx, dword ptr [eax]
004118d4  83 c1 08                 add ecx, 8
004118d7  e8 54 44 00 00           call 0x415d30
004118dc  8b 4f 2f                 mov ecx, dword ptr [edi + 0x2f]
004118df  89 41 01                 mov dword ptr [ecx + 1], eax
004118e2  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
004118e6  8b 48 17                 mov ecx, dword ptr [eax + 0x17]
004118e9  8b 57 2f                 mov edx, dword ptr [edi + 0x2f]
004118ec  89 4a 05                 mov dword ptr [edx + 5], ecx
004118ef  53                       push ebx
004118f0  8b ce                    mov ecx, esi
004118f2  e8 b9 d7 ff ff           call 0x40f0b0
004118f7  8b 08                    mov ecx, dword ptr [eax]
004118f9  6a 00                    push 0
004118fb  83 c1 08                 add ecx, 8
004118fe  e8 ad d7 ff ff           call 0x40f0b0
00411903  8b 10                    mov edx, dword ptr [eax]
00411905  8b 42 2b                 mov eax, dword ptr [edx + 0x2b]
00411908  8b 4f 2f                 mov ecx, dword ptr [edi + 0x2f]
0041190b  83 c0 07                 add eax, 7
0041190e  c1 e8 03                 shr eax, 3
00411911  89 41 09                 mov dword ptr [ecx + 9], eax
00411914  53                       push ebx
00411915  8b ce                    mov ecx, esi
00411917  e8 94 d7 ff ff           call 0x40f0b0
0041191c  8b 08                    mov ecx, dword ptr [eax]
0041191e  6a 00                    push 0
00411920  83 c1 08                 add ecx, 8
00411923  e8 88 d7 ff ff           call 0x40f0b0
00411928  53                       push ebx
00411929  8b ce                    mov ecx, esi
0041192b  8b e8                    mov ebp, eax
0041192d  e8 7e d7 ff ff           call 0x40f0b0
00411932  8b 08                    mov ecx, dword ptr [eax]
00411934  6a 00                    push 0
00411936  83 c1 08                 add ecx, 8
00411939  e8 72 d7 ff ff           call 0x40f0b0
0041193e  8b 55 00                 mov edx, dword ptr [ebp]
00411941  8b 4a 2b                 mov ecx, dword ptr [edx + 0x2b]
00411944  8b 00                    mov eax, dword ptr [eax]
00411946  8b 7f 2f                 mov edi, dword ptr [edi + 0x2f]
00411949  8b 70 2f                 mov esi, dword ptr [eax + 0x2f]
0041194c  83 c1 07                 add ecx, 7
0041194f  c1 e9 03                 shr ecx, 3
00411952  8b d1                    mov edx, ecx
00411954  c1 e9 02                 shr ecx, 2
00411957  83 c7 0d                 add edi, 0xd
0041195a  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0041195c  8b ca                    mov ecx, edx
0041195e  83 e1 03                 and ecx, 3
00411961  8d 44 24 24              lea eax, [esp + 0x24]
00411965  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00411967  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0041196b  50                       push eax
0041196c  83 c1 0c                 add ecx, 0xc
0041196f  e8 2c cc ff ff           call 0x40e5a0
00411974  5f                       pop edi
00411975  5e                       pop esi
00411976  5d                       pop ebp
00411977  5b                       pop ebx
00411978  83 c4 0c                 add esp, 0xc
0041197b  c2 0c 00                 ret 0xc
