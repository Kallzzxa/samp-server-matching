; FUN_0040dff0 @ 0x0040dff0, 173 bytes
0040dff0  56                       push esi
0040dff1  8b f1                    mov esi, ecx
0040dff3  57                       push edi
0040dff4  8b 7e 0c                 mov edi, dword ptr [esi + 0xc]
0040dff7  85 ff                    test edi, edi
0040dff9  0f 84 9b 00 00 00        je 0x40e09a
0040dfff  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0040e002  8b 56 08                 mov edx, dword ptr [esi + 8]
0040e005  53                       push ebx
0040e006  55                       push ebp
0040e007  bd 01 00 00 00           mov ebp, 1
0040e00c  8d 64 24 00              lea esp, [esp]
0040e010  8b c2                    mov eax, edx
0040e012  2b c1                    sub eax, ecx
0040e014  3b ca                    cmp ecx, edx
0040e016  76 02                    jbe 0x40e01a
0040e018  03 c7                    add eax, edi
0040e01a  3b e8                    cmp ebp, eax
0040e01c  77 04                    ja 0x40e022
0040e01e  d1 e5                    shl ebp, 1
0040e020  eb ee                    jmp 0x40e010
0040e022  8d 04 ed 00 00 00 00     lea eax, [ebp*8]
0040e029  50                       push eax
0040e02a  e8 f8 67 01 00           call 0x424827
0040e02f  83 c4 04                 add esp, 4
0040e032  8b d8                    mov ebx, eax
0040e034  33 ff                    xor edi, edi
0040e036  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0040e039  8b 46 08                 mov eax, dword ptr [esi + 8]
0040e03c  3b c8                    cmp ecx, eax
0040e03e  77 04                    ja 0x40e044
0040e040  2b c1                    sub eax, ecx
0040e042  eb 07                    jmp 0x40e04b
0040e044  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
0040e047  2b c1                    sub eax, ecx
0040e049  03 c2                    add eax, edx
0040e04b  3b f8                    cmp edi, eax
0040e04d  73 1c                    jae 0x40e06b
0040e04f  8d 04 39                 lea eax, [ecx + edi]
0040e052  33 d2                    xor edx, edx
0040e054  f7 76 0c                 div dword ptr [esi + 0xc]
0040e057  8b 0e                    mov ecx, dword ptr [esi]
0040e059  47                       inc edi
0040e05a  8b 04 d1                 mov eax, dword ptr [ecx + edx*8]
0040e05d  89 44 fb f8              mov dword ptr [ebx + edi*8 - 8], eax
0040e061  8b 4c d1 04              mov ecx, dword ptr [ecx + edx*8 + 4]
0040e065  89 4c fb fc              mov dword ptr [ebx + edi*8 - 4], ecx
0040e069  eb cb                    jmp 0x40e036
0040e06b  8b 4e 04                 mov ecx, dword ptr [esi + 4]
0040e06e  8b 46 08                 mov eax, dword ptr [esi + 8]
0040e071  3b c8                    cmp ecx, eax
0040e073  77 04                    ja 0x40e079
0040e075  2b c1                    sub eax, ecx
0040e077  eb 05                    jmp 0x40e07e
0040e079  2b c1                    sub eax, ecx
0040e07b  03 46 0c                 add eax, dword ptr [esi + 0xc]
0040e07e  8b 16                    mov edx, dword ptr [esi]
0040e080  52                       push edx
0040e081  89 46 08                 mov dword ptr [esi + 8], eax
0040e084  89 6e 0c                 mov dword ptr [esi + 0xc], ebp
0040e087  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040e08e  e8 0b 68 01 00           call 0x42489e
0040e093  83 c4 04                 add esp, 4
0040e096  5d                       pop ebp
0040e097  89 1e                    mov dword ptr [esi], ebx
0040e099  5b                       pop ebx
0040e09a  5f                       pop edi
0040e09b  5e                       pop esi
0040e09c  c3                       ret
