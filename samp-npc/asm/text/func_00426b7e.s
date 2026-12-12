; __ungetc_lk @ 0x00426b7e, 108 bytes
00426b7e  53                       push ebx
00426b7f  8b 5c 24 08              mov ebx, dword ptr [esp + 8]
00426b83  83 fb ff                 cmp ebx, -1
00426b86  56                       push esi
00426b87  74 41                    je 0x426bca
00426b89  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00426b8d  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00426b90  a8 01                    test al, 1
00426b92  75 08                    jne 0x426b9c
00426b94  84 c0                    test al, al
00426b96  79 32                    jns 0x426bca
00426b98  a8 02                    test al, 2
00426b9a  75 2e                    jne 0x426bca
00426b9c  83 7e 08 00              cmp dword ptr [esi + 8], 0
00426ba0  75 07                    jne 0x426ba9
00426ba2  56                       push esi
00426ba3  e8 c0 57 00 00           call 0x42c368
00426ba8  59                       pop ecx
00426ba9  8b 06                    mov eax, dword ptr [esi]
00426bab  3b 46 08                 cmp eax, dword ptr [esi + 8]
00426bae  75 09                    jne 0x426bb9
00426bb0  83 7e 04 00              cmp dword ptr [esi + 4], 0
00426bb4  75 14                    jne 0x426bca
00426bb6  40                       inc eax
00426bb7  89 06                    mov dword ptr [esi], eax
00426bb9  ff 0e                    dec dword ptr [esi]
00426bbb  f6 46 0c 40              test byte ptr [esi + 0xc], 0x40
00426bbf  8b 06                    mov eax, dword ptr [esi]
00426bc1  74 0d                    je 0x426bd0
00426bc3  38 18                    cmp byte ptr [eax], bl
00426bc5  74 0b                    je 0x426bd2
00426bc7  40                       inc eax
00426bc8  89 06                    mov dword ptr [esi], eax
00426bca  83 c8 ff                 or eax, 0xffffffff
00426bcd  5e                       pop esi
00426bce  5b                       pop ebx
00426bcf  c3                       ret
00426bd0  88 18                    mov byte ptr [eax], bl
00426bd2  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00426bd5  ff 46 04                 inc dword ptr [esi + 4]
00426bd8  83 e0 ef                 and eax, 0xffffffef
00426bdb  83 c8 01                 or eax, 1
00426bde  89 46 0c                 mov dword ptr [esi + 0xc], eax
00426be1  8b c3                    mov eax, ebx
00426be3  25 ff 00 00 00           and eax, 0xff
00426be8  eb e3                    jmp 0x426bcd
