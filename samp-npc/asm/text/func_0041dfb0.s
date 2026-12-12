; FUN_0041dfb0 @ 0x0041dfb0, 214 bytes
0041dfb0  81 ec 04 02 00 00        sub esp, 0x204
0041dfb6  55                       push ebp
0041dfb7  33 ed                    xor ebp, ebp
0041dfb9  33 d2                    xor edx, edx
0041dfbb  85 c0                    test eax, eax
0041dfbd  89 6c 24 04              mov dword ptr [esp + 4], ebp
0041dfc1  0f 8e b7 00 00 00        jle 0x41e07e
0041dfc7  53                       push ebx
0041dfc8  56                       push esi
0041dfc9  8d a4 24 00 00 00 00     lea esp, [esp]
0041dfd0  33 f6                    xor esi, esi
0041dfd2  33 c9                    xor ecx, ecx
0041dfd4  33 db                    xor ebx, ebx
0041dfd6  8a 5c 07 ff              mov bl, byte ptr [edi + eax - 1]
0041dfda  48                       dec eax
0041dfdb  83 e3 7f                 and ebx, 0x7f
0041dfde  d3 e3                    shl ebx, cl
0041dfe0  83 c1 07                 add ecx, 7
0041dfe3  0b f3                    or esi, ebx
0041dfe5  85 c0                    test eax, eax
0041dfe7  7e 08                    jle 0x41dff1
0041dfe9  8a 5c 07 ff              mov bl, byte ptr [edi + eax - 1]
0041dfed  84 db                    test bl, bl
0041dfef  78 e3                    js 0x41dfd4
0041dff1  f6 04 07 40              test byte ptr [edi + eax], 0x40
0041dff5  74 1a                    je 0x41e011
0041dff7  83 f9 20                 cmp ecx, 0x20
0041dffa  7d 15                    jge 0x41e011
0041dffc  8d 64 24 00              lea esp, [esp]
0041e000  bb ff 00 00 00           mov ebx, 0xff
0041e005  d3 e3                    shl ebx, cl
0041e007  83 c1 08                 add ecx, 8
0041e00a  0b f3                    or esi, ebx
0041e00c  83 f9 20                 cmp ecx, 0x20
0041e00f  7c ef                    jl 0x41e000
0041e011  85 d2                    test edx, edx
0041e013  74 20                    je 0x41e035
0041e015  8b 4c ec 10              mov ecx, dword ptr [esp + ebp*8 + 0x10]
0041e019  3b c8                    cmp ecx, eax
0041e01b  7e 18                    jle 0x41e035
0041e01d  8b 5c ec 14              mov ebx, dword ptr [esp + ebp*8 + 0x14]
0041e021  45                       inc ebp
0041e022  81 e5 3f 00 00 80        and ebp, 0x8000003f
0041e028  89 1c 39                 mov dword ptr [ecx + edi], ebx
0041e02b  79 05                    jns 0x41e032
0041e02d  4d                       dec ebp
0041e02e  83 cd c0                 or ebp, 0xffffffc0
0041e031  45                       inc ebp
0041e032  4a                       dec edx
0041e033  75 e0                    jne 0x41e015
0041e035  8b 8c 24 14 02 00 00     mov ecx, dword ptr [esp + 0x214]
0041e03c  83 e9 04                 sub ecx, 4
0041e03f  3b c8                    cmp ecx, eax
0041e041  89 8c 24 14 02 00 00     mov dword ptr [esp + 0x214], ecx
0041e048  7f 27                    jg 0x41e071
0041e04a  75 04                    jne 0x41e050
0041e04c  85 c9                    test ecx, ecx
0041e04e  74 21                    je 0x41e071
0041e050  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
0041e054  89 4c dc 10              mov dword ptr [esp + ebx*8 + 0x10], ecx
0041e058  89 74 dc 14              mov dword ptr [esp + ebx*8 + 0x14], esi
0041e05c  43                       inc ebx
0041e05d  81 e3 3f 00 00 80        and ebx, 0x8000003f
0041e063  79 05                    jns 0x41e06a
0041e065  4b                       dec ebx
0041e066  83 cb c0                 or ebx, 0xffffffc0
0041e069  43                       inc ebx
0041e06a  89 5c 24 0c              mov dword ptr [esp + 0xc], ebx
0041e06e  42                       inc edx
0041e06f  eb 03                    jmp 0x41e074
0041e071  89 34 0f                 mov dword ptr [edi + ecx], esi
0041e074  85 c0                    test eax, eax
0041e076  0f 8f 54 ff ff ff        jg 0x41dfd0
0041e07c  5e                       pop esi
0041e07d  5b                       pop ebx
0041e07e  5d                       pop ebp
0041e07f  81 c4 04 02 00 00        add esp, 0x204
0041e085  c3                       ret
