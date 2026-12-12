; FUN_00415050 @ 0x00415050, 194 bytes
00415050  53                       push ebx
00415051  8b d9                    mov ebx, ecx
00415053  8b 53 18                 mov edx, dword ptr [ebx + 0x18]
00415056  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0041505a  55                       push ebp
0041505b  8b c2                    mov eax, edx
0041505d  56                       push esi
0041505e  c1 e8 03                 shr eax, 3
00415061  8d 14 ca                 lea edx, [edx + ecx*8]
00415064  8d 34 cd 00 00 00 00     lea esi, [ecx*8]
0041506b  83 e0 3f                 and eax, 0x3f
0041506e  3b d6                    cmp edx, esi
00415070  57                       push edi
00415071  89 53 18                 mov dword ptr [ebx + 0x18], edx
00415074  73 03                    jae 0x415079
00415076  ff 43 1c                 inc dword ptr [ebx + 0x1c]
00415079  8b 7b 1c                 mov edi, dword ptr [ebx + 0x1c]
0041507c  8b d1                    mov edx, ecx
0041507e  c1 ea 1d                 shr edx, 0x1d
00415081  03 fa                    add edi, edx
00415083  8d 14 08                 lea edx, [eax + ecx]
00415086  83 fa 3f                 cmp edx, 0x3f
00415089  89 7b 1c                 mov dword ptr [ebx + 0x1c], edi
0041508c  76 60                    jbe 0x4150ee
0041508e  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00415092  bd 40 00 00 00           mov ebp, 0x40
00415097  2b e8                    sub ebp, eax
00415099  8d 7c 18 20              lea edi, [eax + ebx + 0x20]
0041509d  8b cd                    mov ecx, ebp
0041509f  8b c1                    mov eax, ecx
004150a1  c1 e9 02                 shr ecx, 2
004150a4  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004150a6  8b c8                    mov ecx, eax
004150a8  83 e1 03                 and ecx, 3
004150ab  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004150ad  8d 4b 20                 lea ecx, [ebx + 0x20]
004150b0  51                       push ecx
004150b1  8d 7b 04                 lea edi, [ebx + 4]
004150b4  57                       push edi
004150b5  8b cb                    mov ecx, ebx
004150b7  e8 74 e3 ff ff           call 0x413430
004150bc  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004150c0  8d 75 3f                 lea esi, [ebp + 0x3f]
004150c3  3b f0                    cmp esi, eax
004150c5  73 1f                    jae 0x4150e6
004150c7  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004150cb  8d 44 32 c1              lea eax, [edx + esi - 0x3f]
004150cf  50                       push eax
004150d0  57                       push edi
004150d1  8b cb                    mov ecx, ebx
004150d3  e8 58 e3 ff ff           call 0x413430
004150d8  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004150dc  83 c6 40                 add esi, 0x40
004150df  83 c5 40                 add ebp, 0x40
004150e2  3b f0                    cmp esi, eax
004150e4  72 e1                    jb 0x4150c7
004150e6  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004150ea  33 c0                    xor eax, eax
004150ec  eb 02                    jmp 0x4150f0
004150ee  33 ed                    xor ebp, ebp
004150f0  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004150f4  2b cd                    sub ecx, ebp
004150f6  8d 7c 18 20              lea edi, [eax + ebx + 0x20]
004150fa  8b c1                    mov eax, ecx
004150fc  c1 e9 02                 shr ecx, 2
004150ff  8d 34 2a                 lea esi, [edx + ebp]
00415102  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00415104  8b c8                    mov ecx, eax
00415106  83 e1 03                 and ecx, 3
00415109  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0041510b  5f                       pop edi
0041510c  5e                       pop esi
0041510d  5d                       pop ebp
0041510e  5b                       pop ebx
0041510f  c2 08 00                 ret 8
