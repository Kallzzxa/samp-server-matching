; FUN_00402f50 @ 0x00402f50, 106 bytes
00402f50  a1 90 ac 40 00           mov eax, dword ptr [0x40ac90]
00402f55  85 c0                    test eax, eax
00402f57  74 07                    je 0x402f60
00402f59  ff 74 24 04              push dword ptr [esp + 4]
00402f5d  ff d0                    call eax
00402f5f  59                       pop ecx
00402f60  56                       push esi
00402f61  57                       push edi
00402f62  b9 0c 90 40 00           mov ecx, 0x40900c
00402f67  bf 1c 90 40 00           mov edi, 0x40901c
00402f6c  33 c0                    xor eax, eax
00402f6e  3b cf                    cmp ecx, edi
00402f70  8b f1                    mov esi, ecx
00402f72  73 17                    jae 0x402f8b
00402f74  85 c0                    test eax, eax
00402f76  75 3f                    jne 0x402fb7
00402f78  8b 0e                    mov ecx, dword ptr [esi]
00402f7a  85 c9                    test ecx, ecx
00402f7c  74 02                    je 0x402f80
00402f7e  ff d1                    call ecx
00402f80  83 c6 04                 add esi, 4
00402f83  3b f7                    cmp esi, edi
00402f85  72 ed                    jb 0x402f74
00402f87  85 c0                    test eax, eax
00402f89  75 2c                    jne 0x402fb7
00402f8b  68 1f 3a 40 00           push 0x403a1f
00402f90  e8 49 25 00 00           call 0x4054de
00402f95  be 00 90 40 00           mov esi, 0x409000
00402f9a  8b c6                    mov eax, esi
00402f9c  bf 08 90 40 00           mov edi, 0x409008
00402fa1  3b c7                    cmp eax, edi
00402fa3  59                       pop ecx
00402fa4  73 0f                    jae 0x402fb5
00402fa6  8b 06                    mov eax, dword ptr [esi]
00402fa8  85 c0                    test eax, eax
00402faa  74 02                    je 0x402fae
00402fac  ff d0                    call eax
00402fae  83 c6 04                 add esi, 4
00402fb1  3b f7                    cmp esi, edi
00402fb3  72 f1                    jb 0x402fa6
00402fb5  33 c0                    xor eax, eax
00402fb7  5f                       pop edi
00402fb8  5e                       pop esi
00402fb9  c3                       ret
