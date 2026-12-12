; FUN_00403b24 @ 0x00403b24, 230 bytes
00403b24  55                       push ebp
00403b25  8b ec                    mov ebp, esp
00403b27  83 ec 08                 sub esp, 8
00403b2a  53                       push ebx
00403b2b  56                       push esi
00403b2c  57                       push edi
00403b2d  55                       push ebp
00403b2e  fc                       cld
00403b2f  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00403b32  8b 45 08                 mov eax, dword ptr [ebp + 8]
00403b35  f7 40 04 06 00 00 00     test dword ptr [eax + 4], 6
00403b3c  0f 85 ab 00 00 00        jne 0x403bed
00403b42  89 45 f8                 mov dword ptr [ebp - 8], eax
00403b45  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
00403b48  89 45 fc                 mov dword ptr [ebp - 4], eax
00403b4b  8d 45 f8                 lea eax, [ebp - 8]
00403b4e  89 43 fc                 mov dword ptr [ebx - 4], eax
00403b51  8b 73 0c                 mov esi, dword ptr [ebx + 0xc]
00403b54  8b 7b 08                 mov edi, dword ptr [ebx + 8]
00403b57  53                       push ebx
00403b58  e8 61 21 00 00           call 0x405cbe
00403b5d  83 c4 04                 add esp, 4
00403b60  0b c0                    or eax, eax
00403b62  74 7b                    je 0x403bdf
00403b64  83 fe ff                 cmp esi, -1
00403b67  74 7d                    je 0x403be6
00403b69  8d 0c 76                 lea ecx, [esi + esi*2]
00403b6c  8b 44 8f 04              mov eax, dword ptr [edi + ecx*4 + 4]
00403b70  0b c0                    or eax, eax
00403b72  74 59                    je 0x403bcd
00403b74  56                       push esi
00403b75  55                       push ebp
00403b76  8d 6b 10                 lea ebp, [ebx + 0x10]
00403b79  33 db                    xor ebx, ebx
00403b7b  33 c9                    xor ecx, ecx
00403b7d  33 d2                    xor edx, edx
00403b7f  33 f6                    xor esi, esi
00403b81  33 ff                    xor edi, edi
00403b83  ff d0                    call eax
00403b85  5d                       pop ebp
00403b86  5e                       pop esi
00403b87  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00403b8a  0b c0                    or eax, eax
00403b8c  74 3f                    je 0x403bcd
00403b8e  78 48                    js 0x403bd8
00403b90  8b 7b 08                 mov edi, dword ptr [ebx + 8]
00403b93  53                       push ebx
00403b94  e8 37 20 00 00           call 0x405bd0
00403b99  83 c4 04                 add esp, 4
00403b9c  8d 6b 10                 lea ebp, [ebx + 0x10]
00403b9f  56                       push esi
00403ba0  53                       push ebx
00403ba1  e8 6c 20 00 00           call 0x405c12
00403ba6  83 c4 08                 add esp, 8
00403ba9  8d 0c 76                 lea ecx, [esi + esi*2]
00403bac  6a 01                    push 1
00403bae  8b 44 8f 08              mov eax, dword ptr [edi + ecx*4 + 8]
00403bb2  e8 ef 20 00 00           call 0x405ca6
00403bb7  8b 04 8f                 mov eax, dword ptr [edi + ecx*4]
00403bba  89 43 0c                 mov dword ptr [ebx + 0xc], eax
00403bbd  8b 44 8f 08              mov eax, dword ptr [edi + ecx*4 + 8]
00403bc1  33 db                    xor ebx, ebx
00403bc3  33 c9                    xor ecx, ecx
00403bc5  33 d2                    xor edx, edx
00403bc7  33 f6                    xor esi, esi
00403bc9  33 ff                    xor edi, edi
00403bcb  ff d0                    call eax
00403bcd  8b 7b 08                 mov edi, dword ptr [ebx + 8]
00403bd0  8d 0c 76                 lea ecx, [esi + esi*2]
00403bd3  8b 34 8f                 mov esi, dword ptr [edi + ecx*4]
00403bd6  eb 8c                    jmp 0x403b64
00403bd8  b8 00 00 00 00           mov eax, 0
00403bdd  eb 23                    jmp 0x403c02
00403bdf  8b 45 08                 mov eax, dword ptr [ebp + 8]
00403be2  83 48 04 08              or dword ptr [eax + 4], 8
00403be6  b8 01 00 00 00           mov eax, 1
00403beb  eb 15                    jmp 0x403c02
00403bed  55                       push ebp
00403bee  8d 6b 10                 lea ebp, [ebx + 0x10]
00403bf1  6a ff                    push -1
00403bf3  53                       push ebx
00403bf4  e8 19 20 00 00           call 0x405c12
00403bf9  83 c4 08                 add esp, 8
00403bfc  5d                       pop ebp
00403bfd  b8 01 00 00 00           mov eax, 1
00403c02  5d                       pop ebp
00403c03  5f                       pop edi
00403c04  5e                       pop esi
00403c05  5b                       pop ebx
00403c06  8b e5                    mov esp, ebp
00403c08  5d                       pop ebp
00403c09  c3                       ret
