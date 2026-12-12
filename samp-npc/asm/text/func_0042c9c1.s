; __tsopen_lk @ 0x0042c9c1, 743 bytes
0042c9c1  55                       push ebp
0042c9c2  8b ec                    mov ebp, esp
0042c9c4  83 ec 1c                 sub esp, 0x1c
0042c9c7  8b 55 14                 mov edx, dword ptr [ebp + 0x14]
0042c9ca  53                       push ebx
0042c9cb  56                       push esi
0042c9cc  33 f6                    xor esi, esi
0042c9ce  84 d2                    test dl, dl
0042c9d0  c7 45 e4 0c 00 00 00     mov dword ptr [ebp - 0x1c], 0xc
0042c9d7  89 75 e8                 mov dword ptr [ebp - 0x18], esi
0042c9da  79 09                    jns 0x42c9e5
0042c9dc  89 75 ec                 mov dword ptr [ebp - 0x14], esi
0042c9df  c6 45 ff 10              mov byte ptr [ebp - 1], 0x10
0042c9e3  eb 0b                    jmp 0x42c9f0
0042c9e5  c7 45 ec 01 00 00 00     mov dword ptr [ebp - 0x14], 1
0042c9ec  c6 45 ff 00              mov byte ptr [ebp - 1], 0
0042c9f0  b8 00 80 00 00           mov eax, 0x8000
0042c9f5  85 d0                    test eax, edx
0042c9f7  75 11                    jne 0x42ca0a
0042c9f9  f6 c6 40                 test dh, 0x40
0042c9fc  75 08                    jne 0x42ca06
0042c9fe  39 05 88 71 47 00        cmp dword ptr [0x477188], eax
0042ca04  74 04                    je 0x42ca0a
0042ca06  80 4d ff 80              or byte ptr [ebp - 1], 0x80
0042ca0a  6a 03                    push 3
0042ca0c  8b c2                    mov eax, edx
0042ca0e  5b                       pop ebx
0042ca0f  23 c3                    and eax, ebx
0042ca11  2b c6                    sub eax, esi
0042ca13  74 18                    je 0x42ca2d
0042ca15  48                       dec eax
0042ca16  74 0c                    je 0x42ca24
0042ca18  48                       dec eax
0042ca19  75 2d                    jne 0x42ca48
0042ca1b  c7 45 f0 00 00 00 c0     mov dword ptr [ebp - 0x10], 0xc0000000
0042ca22  eb 10                    jmp 0x42ca34
0042ca24  c7 45 f0 00 00 00 40     mov dword ptr [ebp - 0x10], 0x40000000
0042ca2b  eb 07                    jmp 0x42ca34
0042ca2d  c7 45 f0 00 00 00 80     mov dword ptr [ebp - 0x10], 0x80000000
0042ca34  83 f9 10                 cmp ecx, 0x10
0042ca37  74 40                    je 0x42ca79
0042ca39  83 f9 20                 cmp ecx, 0x20
0042ca3c  74 32                    je 0x42ca70
0042ca3e  83 f9 30                 cmp ecx, 0x30
0042ca41  74 24                    je 0x42ca67
0042ca43  83 f9 40                 cmp ecx, 0x40
0042ca46  74 1a                    je 0x42ca62
0042ca48  e8 8f da ff ff           call 0x42a4dc
0042ca4d  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
0042ca53  e8 8d da ff ff           call 0x42a4e5
0042ca58  89 30                    mov dword ptr [eax], esi
0042ca5a  83 c8 ff                 or eax, 0xffffffff
0042ca5d  e9 f7 01 00 00           jmp 0x42cc59
0042ca62  89 5d f8                 mov dword ptr [ebp - 8], ebx
0042ca65  eb 15                    jmp 0x42ca7c
0042ca67  c7 45 f8 02 00 00 00     mov dword ptr [ebp - 8], 2
0042ca6e  eb 0c                    jmp 0x42ca7c
0042ca70  c7 45 f8 01 00 00 00     mov dword ptr [ebp - 8], 1
0042ca77  eb 03                    jmp 0x42ca7c
0042ca79  89 75 f8                 mov dword ptr [ebp - 8], esi
0042ca7c  8b c2                    mov eax, edx
0042ca7e  ba 00 07 00 00           mov edx, 0x700
0042ca83  23 c2                    and eax, edx
0042ca85  b9 00 04 00 00           mov ecx, 0x400
0042ca8a  3b c1                    cmp eax, ecx
0042ca8c  57                       push edi
0042ca8d  bf 00 01 00 00           mov edi, 0x100
0042ca92  7f 2f                    jg 0x42cac3
0042ca94  74 28                    je 0x42cabe
0042ca96  3b c6                    cmp eax, esi
0042ca98  74 24                    je 0x42cabe
0042ca9a  3b c7                    cmp eax, edi
0042ca9c  74 17                    je 0x42cab5
0042ca9e  3d 00 02 00 00           cmp eax, 0x200
0042caa3  74 4a                    je 0x42caef
0042caa5  3d 00 03 00 00           cmp eax, 0x300
0042caaa  75 29                    jne 0x42cad5
0042caac  c7 45 f4 02 00 00 00     mov dword ptr [ebp - 0xc], 2
0042cab3  eb 4a                    jmp 0x42caff
0042cab5  c7 45 f4 04 00 00 00     mov dword ptr [ebp - 0xc], 4
0042cabc  eb 41                    jmp 0x42caff
0042cabe  89 5d f4                 mov dword ptr [ebp - 0xc], ebx
0042cac1  eb 3c                    jmp 0x42caff
0042cac3  3d 00 05 00 00           cmp eax, 0x500
0042cac8  74 2e                    je 0x42caf8
0042caca  3d 00 06 00 00           cmp eax, 0x600
0042cacf  74 1e                    je 0x42caef
0042cad1  3b c2                    cmp eax, edx
0042cad3  74 23                    je 0x42caf8
0042cad5  e8 02 da ff ff           call 0x42a4dc
0042cada  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
0042cae0  e8 00 da ff ff           call 0x42a4e5
0042cae5  89 30                    mov dword ptr [eax], esi
0042cae7  83 c8 ff                 or eax, 0xffffffff
0042caea  e9 69 01 00 00           jmp 0x42cc58
0042caef  c7 45 f4 05 00 00 00     mov dword ptr [ebp - 0xc], 5
0042caf6  eb 07                    jmp 0x42caff
0042caf8  c7 45 f4 01 00 00 00     mov dword ptr [ebp - 0xc], 1
0042caff  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
0042cb02  85 c7                    test edi, eax
0042cb04  be 80 00 00 00           mov esi, 0x80
0042cb09  74 12                    je 0x42cb1d
0042cb0b  8b 0d c4 6c 47 00        mov ecx, dword ptr [0x476cc4]
0042cb11  f7 d1                    not ecx
0042cb13  23 4d 18                 and ecx, dword ptr [ebp + 0x18]
0042cb16  84 c9                    test cl, cl
0042cb18  78 03                    js 0x42cb1d
0042cb1a  33 f6                    xor esi, esi
0042cb1c  46                       inc esi
0042cb1d  a8 40                    test al, 0x40
0042cb1f  74 17                    je 0x42cb38
0042cb21  80 4d f2 01              or byte ptr [ebp - 0xe], 1
0042cb25  81 ce 00 00 00 04        or esi, 0x4000000
0042cb2b  83 3d c8 6c 47 00 02     cmp dword ptr [0x476cc8], 2
0042cb32  75 04                    jne 0x42cb38
0042cb34  83 4d f8 04              or dword ptr [ebp - 8], 4
0042cb38  f6 c4 10                 test ah, 0x10
0042cb3b  74 02                    je 0x42cb3f
0042cb3d  0b f7                    or esi, edi
0042cb3f  a8 20                    test al, 0x20
0042cb41  74 08                    je 0x42cb4b
0042cb43  81 ce 00 00 00 08        or esi, 0x8000000
0042cb49  eb 0a                    jmp 0x42cb55
0042cb4b  a8 10                    test al, 0x10
0042cb4d  74 06                    je 0x42cb55
0042cb4f  81 ce 00 00 00 10        or esi, 0x10000000
0042cb55  e8 34 42 00 00           call 0x430d8e
0042cb5a  8b f8                    mov edi, eax
0042cb5c  83 cb ff                 or ebx, 0xffffffff
0042cb5f  3b fb                    cmp edi, ebx
0042cb61  75 1a                    jne 0x42cb7d
0042cb63  e8 74 d9 ff ff           call 0x42a4dc
0042cb68  c7 00 18 00 00 00        mov dword ptr [eax], 0x18
0042cb6e  e8 72 d9 ff ff           call 0x42a4e5
0042cb73  83 20 00                 and dword ptr [eax], 0
0042cb76  8b c3                    mov eax, ebx
0042cb78  e9 db 00 00 00           jmp 0x42cc58
0042cb7d  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042cb80  6a 00                    push 0
0042cb82  56                       push esi
0042cb83  ff 75 f4                 push dword ptr [ebp - 0xc]
0042cb86  c7 00 01 00 00 00        mov dword ptr [eax], 1
0042cb8c  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042cb8f  89 38                    mov dword ptr [eax], edi
0042cb91  8d 45 e4                 lea eax, [ebp - 0x1c]
0042cb94  50                       push eax
0042cb95  ff 75 f8                 push dword ptr [ebp - 8]
0042cb98  ff 75 f0                 push dword ptr [ebp - 0x10]
0042cb9b  ff 75 10                 push dword ptr [ebp + 0x10]
0042cb9e  ff 15 58 51 43 00        call dword ptr [0x435158]
0042cba4  8b f0                    mov esi, eax
0042cba6  3b f3                    cmp esi, ebx
0042cba8  74 12                    je 0x42cbbc
0042cbaa  56                       push esi
0042cbab  ff 15 30 51 43 00        call dword ptr [0x435130]
0042cbb1  85 c0                    test eax, eax
0042cbb3  75 16                    jne 0x42cbcb
0042cbb5  56                       push esi
0042cbb6  ff 15 0c 50 43 00        call dword ptr [0x43500c]
0042cbbc  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042cbc2  50                       push eax
0042cbc3  e8 26 d9 ff ff           call 0x42a4ee
0042cbc8  59                       pop ecx
0042cbc9  eb ab                    jmp 0x42cb76
0042cbcb  83 f8 02                 cmp eax, 2
0042cbce  75 06                    jne 0x42cbd6
0042cbd0  80 4d ff 40              or byte ptr [ebp - 1], 0x40
0042cbd4  eb 09                    jmp 0x42cbdf
0042cbd6  83 f8 03                 cmp eax, 3
0042cbd9  75 04                    jne 0x42cbdf
0042cbdb  80 4d ff 08              or byte ptr [ebp - 1], 8
0042cbdf  56                       push esi
0042cbe0  57                       push edi
0042cbe1  e8 aa 3f 00 00           call 0x430b90
0042cbe6  80 4d ff 01              or byte ptr [ebp - 1], 1
0042cbea  8b c7                    mov eax, edi
0042cbec  c1 f8 05                 sar eax, 5
0042cbef  8d 1c 85 20 74 47 00     lea ebx, [eax*4 + 0x477420]
0042cbf6  8b c7                    mov eax, edi
0042cbf8  83 e0 1f                 and eax, 0x1f
0042cbfb  8d 34 c0                 lea esi, [eax + eax*8]
0042cbfe  8a 45 ff                 mov al, byte ptr [ebp - 1]
0042cc01  59                       pop ecx
0042cc02  59                       pop ecx
0042cc03  8b 0b                    mov ecx, dword ptr [ebx]
0042cc05  c1 e6 02                 shl esi, 2
0042cc08  88 45 ff                 mov byte ptr [ebp - 1], al
0042cc0b  80 65 ff 48              and byte ptr [ebp - 1], 0x48
0042cc0f  88 44 0e 04              mov byte ptr [esi + ecx + 4], al
0042cc13  75 2c                    jne 0x42cc41
0042cc15  84 c0                    test al, al
0042cc17  79 28                    jns 0x42cc41
0042cc19  f6 45 14 02              test byte ptr [ebp + 0x14], 2
0042cc1d  74 22                    je 0x42cc41
0042cc1f  6a 02                    push 2
0042cc21  6a ff                    push -1
0042cc23  57                       push edi
0042cc24  e8 26 e4 ff ff           call 0x42b04f
0042cc29  83 c4 0c                 add esp, 0xc
0042cc2c  83 f8 ff                 cmp eax, -1
0042cc2f  89 45 f0                 mov dword ptr [ebp - 0x10], eax
0042cc32  75 29                    jne 0x42cc5d
0042cc34  e8 ac d8 ff ff           call 0x42a4e5
0042cc39  81 38 83 00 00 00        cmp dword ptr [eax], 0x83
0042cc3f  75 5b                    jne 0x42cc9c
0042cc41  80 7d ff 00              cmp byte ptr [ebp - 1], 0
0042cc45  75 0f                    jne 0x42cc56
0042cc47  f6 45 14 08              test byte ptr [ebp + 0x14], 8
0042cc4b  74 09                    je 0x42cc56
0042cc4d  8b 03                    mov eax, dword ptr [ebx]
0042cc4f  8d 44 06 04              lea eax, [esi + eax + 4]
0042cc53  80 08 20                 or byte ptr [eax], 0x20
0042cc56  8b c7                    mov eax, edi
0042cc58  5f                       pop edi
0042cc59  5e                       pop esi
0042cc5a  5b                       pop ebx
0042cc5b  c9                       leave
0042cc5c  c3                       ret
0042cc5d  6a 01                    push 1
0042cc5f  8d 45 fe                 lea eax, [ebp - 2]
0042cc62  50                       push eax
0042cc63  57                       push edi
0042cc64  c6 45 fe 00              mov byte ptr [ebp - 2], 0
0042cc68  e8 64 dc ff ff           call 0x42a8d1
0042cc6d  83 c4 0c                 add esp, 0xc
0042cc70  85 c0                    test eax, eax
0042cc72  75 16                    jne 0x42cc8a
0042cc74  80 7d fe 1a              cmp byte ptr [ebp - 2], 0x1a
0042cc78  75 10                    jne 0x42cc8a
0042cc7a  ff 75 f0                 push dword ptr [ebp - 0x10]
0042cc7d  57                       push edi
0042cc7e  e8 a0 4f 00 00           call 0x431c23
0042cc83  83 f8 ff                 cmp eax, -1
0042cc86  59                       pop ecx
0042cc87  59                       pop ecx
0042cc88  74 12                    je 0x42cc9c
0042cc8a  6a 00                    push 0
0042cc8c  6a 00                    push 0
0042cc8e  57                       push edi
0042cc8f  e8 bb e3 ff ff           call 0x42b04f
0042cc94  83 c4 0c                 add esp, 0xc
0042cc97  83 f8 ff                 cmp eax, -1
0042cc9a  75 a5                    jne 0x42cc41
0042cc9c  57                       push edi
0042cc9d  e8 05 da ff ff           call 0x42a6a7
0042cca2  59                       pop ecx
0042cca3  e9 3f fe ff ff           jmp 0x42cae7
