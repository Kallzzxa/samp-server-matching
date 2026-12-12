; FUN_0041b3c0 @ 0x0041b3c0, 219 bytes
0041b3c0  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041b3c4  83 ec 20                 sub esp, 0x20
0041b3c7  53                       push ebx
0041b3c8  55                       push ebp
0041b3c9  56                       push esi
0041b3ca  57                       push edi
0041b3cb  33 ff                    xor edi, edi
0041b3cd  8d 49 00                 lea ecx, [ecx]
0041b3d0  8b c8                    mov ecx, eax
0041b3d2  81 e1 0f 00 00 80        and ecx, 0x8000000f
0041b3d8  79 05                    jns 0x41b3df
0041b3da  49                       dec ecx
0041b3db  83 c9 f0                 or ecx, 0xfffffff0
0041b3de  41                       inc ecx
0041b3df  80 c1 30                 add cl, 0x30
0041b3e2  80 f9 39                 cmp cl, 0x39
0041b3e5  88 4c 3c 10              mov byte ptr [esp + edi + 0x10], cl
0041b3e9  7e 07                    jle 0x41b3f2
0041b3eb  80 c1 07                 add cl, 7
0041b3ee  88 4c 3c 10              mov byte ptr [esp + edi + 0x10], cl
0041b3f2  99                       cdq
0041b3f3  83 e2 0f                 and edx, 0xf
0041b3f6  03 c2                    add eax, edx
0041b3f8  c1 f8 04                 sar eax, 4
0041b3fb  47                       inc edi
0041b3fc  85 c0                    test eax, eax
0041b3fe  75 d0                    jne 0x41b3d0
0041b400  8b 6c 24 44              mov ebp, dword ptr [esp + 0x44]
0041b404  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041b408  8b 08                    mov ecx, dword ptr [eax]
0041b40a  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0041b40e  8b 74 24 40              mov esi, dword ptr [esp + 0x40]
0041b412  8b d5                    mov edx, ebp
0041b414  83 e2 04                 and edx, 4
0041b417  75 24                    jne 0x41b43d
0041b419  3b fe                    cmp edi, esi
0041b41b  7d 20                    jge 0x41b43d
0041b41d  8d 49 00                 lea ecx, [ecx]
0041b420  83 38 00                 cmp dword ptr [eax], 0
0041b423  74 18                    je 0x41b43d
0041b425  8b dd                    mov ebx, ebp
0041b427  c1 eb 03                 shr ebx, 3
0041b42a  80 e3 10                 and bl, 0x10
0041b42d  80 cb 20                 or bl, 0x20
0041b430  88 19                    mov byte ptr [ecx], bl
0041b432  8b 18                    mov ebx, dword ptr [eax]
0041b434  41                       inc ecx
0041b435  4e                       dec esi
0041b436  4b                       dec ebx
0041b437  3b fe                    cmp edi, esi
0041b439  89 18                    mov dword ptr [eax], ebx
0041b43b  7c e3                    jl 0x41b420
0041b43d  85 ff                    test edi, edi
0041b43f  74 18                    je 0x41b459
0041b441  8b 18                    mov ebx, dword ptr [eax]
0041b443  4f                       dec edi
0041b444  85 db                    test ebx, ebx
0041b446  74 11                    je 0x41b459
0041b448  8a 5c 3c 10              mov bl, byte ptr [esp + edi + 0x10]
0041b44c  88 19                    mov byte ptr [ecx], bl
0041b44e  8b 18                    mov ebx, dword ptr [eax]
0041b450  41                       inc ecx
0041b451  4e                       dec esi
0041b452  4b                       dec ebx
0041b453  85 ff                    test edi, edi
0041b455  89 18                    mov dword ptr [eax], ebx
0041b457  75 e8                    jne 0x41b441
0041b459  85 d2                    test edx, edx
0041b45b  74 22                    je 0x41b47f
0041b45d  85 f6                    test esi, esi
0041b45f  74 2c                    je 0x41b48d
0041b461  8b 10                    mov edx, dword ptr [eax]
0041b463  4e                       dec esi
0041b464  85 d2                    test edx, edx
0041b466  74 25                    je 0x41b48d
0041b468  8b d5                    mov edx, ebp
0041b46a  c1 ea 03                 shr edx, 3
0041b46d  80 e2 10                 and dl, 0x10
0041b470  80 ca 20                 or dl, 0x20
0041b473  88 11                    mov byte ptr [ecx], dl
0041b475  8b 38                    mov edi, dword ptr [eax]
0041b477  41                       inc ecx
0041b478  4f                       dec edi
0041b479  85 f6                    test esi, esi
0041b47b  89 38                    mov dword ptr [eax], edi
0041b47d  75 e2                    jne 0x41b461
0041b47f  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041b483  5f                       pop edi
0041b484  5e                       pop esi
0041b485  5d                       pop ebp
0041b486  89 08                    mov dword ptr [eax], ecx
0041b488  5b                       pop ebx
0041b489  83 c4 20                 add esp, 0x20
0041b48c  c3                       ret
0041b48d  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
0041b491  5f                       pop edi
0041b492  5e                       pop esi
0041b493  5d                       pop ebp
0041b494  89 0a                    mov dword ptr [edx], ecx
0041b496  5b                       pop ebx
0041b497  83 c4 20                 add esp, 0x20
0041b49a  c3                       ret
