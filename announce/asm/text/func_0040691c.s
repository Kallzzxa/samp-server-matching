; FUN_0040691c @ 0x0040691c, 347 bytes
0040691c  53                       push ebx
0040691d  8b 5c 24 08              mov ebx, dword ptr [esp + 8]
00406921  85 db                    test ebx, ebx
00406923  55                       push ebp
00406924  57                       push edi
00406925  75 0f                    jne 0x406936
00406927  ff 74 24 14              push dword ptr [esp + 0x14]
0040692b  e8 2c c3 ff ff           call 0x402c5c
00406930  59                       pop ecx
00406931  e9 44 01 00 00           jmp 0x406a7a
00406936  56                       push esi
00406937  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0040693b  85 f6                    test esi, esi
0040693d  75 0c                    jne 0x40694b
0040693f  53                       push ebx
00406940  e8 cf b8 ff ff           call 0x402214
00406945  59                       pop ecx
00406946  e9 2c 01 00 00           jmp 0x406a77
0040694b  83 3d 64 ab 40 00 03     cmp dword ptr [0x40ab64], 3
00406952  0f 85 eb 00 00 00        jne 0x406a43
00406958  33 ff                    xor edi, edi
0040695a  83 fe e0                 cmp esi, -0x20
0040695d  0f 87 c2 00 00 00        ja 0x406a25
00406963  53                       push ebx
00406964  e8 04 d3 ff ff           call 0x403c6d
00406969  8b e8                    mov ebp, eax
0040696b  85 ed                    test ebp, ebp
0040696d  59                       pop ecx
0040696e  0f 84 90 00 00 00        je 0x406a04
00406974  3b 35 50 ab 40 00        cmp esi, dword ptr [0x40ab50]
0040697a  77 48                    ja 0x4069c4
0040697c  56                       push esi
0040697d  53                       push ebx
0040697e  55                       push ebp
0040697f  e8 e9 d7 ff ff           call 0x40416d
00406984  83 c4 0c                 add esp, 0xc
00406987  85 c0                    test eax, eax
00406989  74 04                    je 0x40698f
0040698b  8b fb                    mov edi, ebx
0040698d  eb 31                    jmp 0x4069c0
0040698f  56                       push esi
00406990  e8 b7 da ff ff           call 0x40444c
00406995  8b f8                    mov edi, eax
00406997  85 ff                    test edi, edi
00406999  59                       pop ecx
0040699a  74 28                    je 0x4069c4
0040699c  8b 43 fc                 mov eax, dword ptr [ebx - 4]
0040699f  48                       dec eax
004069a0  3b c6                    cmp eax, esi
004069a2  72 02                    jb 0x4069a6
004069a4  8b c6                    mov eax, esi
004069a6  50                       push eax
004069a7  53                       push ebx
004069a8  57                       push edi
004069a9  e8 e2 ee ff ff           call 0x405890
004069ae  53                       push ebx
004069af  e8 b9 d2 ff ff           call 0x403c6d
004069b4  8b e8                    mov ebp, eax
004069b6  53                       push ebx
004069b7  55                       push ebp
004069b8  e8 db d2 ff ff           call 0x403c98
004069bd  83 c4 18                 add esp, 0x18
004069c0  85 ff                    test edi, edi
004069c2  75 3c                    jne 0x406a00
004069c4  85 f6                    test esi, esi
004069c6  75 01                    jne 0x4069c9
004069c8  46                       inc esi
004069c9  83 c6 0f                 add esi, 0xf
004069cc  83 e6 f0                 and esi, 0xfffffff0
004069cf  56                       push esi
004069d0  6a 00                    push 0
004069d2  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
004069d8  ff 15 3c 70 40 00        call dword ptr [0x40703c]
004069de  8b f8                    mov edi, eax
004069e0  85 ff                    test edi, edi
004069e2  74 1c                    je 0x406a00
004069e4  8b 43 fc                 mov eax, dword ptr [ebx - 4]
004069e7  48                       dec eax
004069e8  3b c6                    cmp eax, esi
004069ea  72 02                    jb 0x4069ee
004069ec  8b c6                    mov eax, esi
004069ee  50                       push eax
004069ef  53                       push ebx
004069f0  57                       push edi
004069f1  e8 9a ee ff ff           call 0x405890
004069f6  53                       push ebx
004069f7  55                       push ebp
004069f8  e8 9b d2 ff ff           call 0x403c98
004069fd  83 c4 14                 add esp, 0x14
00406a00  85 ed                    test ebp, ebp
00406a02  75 1d                    jne 0x406a21
00406a04  85 f6                    test esi, esi
00406a06  75 01                    jne 0x406a09
00406a08  46                       inc esi
00406a09  83 c6 0f                 add esi, 0xf
00406a0c  83 e6 f0                 and esi, 0xfffffff0
00406a0f  56                       push esi
00406a10  53                       push ebx
00406a11  6a 00                    push 0
00406a13  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00406a19  ff 15 90 70 40 00        call dword ptr [0x407090]
00406a1f  8b f8                    mov edi, eax
00406a21  85 ff                    test edi, edi
00406a23  75 1a                    jne 0x406a3f
00406a25  83 3d 5c 98 40 00 00     cmp dword ptr [0x40985c], 0
00406a2c  74 11                    je 0x406a3f
00406a2e  56                       push esi
00406a2f  e8 81 e2 ff ff           call 0x404cb5
00406a34  85 c0                    test eax, eax
00406a36  59                       pop ecx
00406a37  0f 85 1b ff ff ff        jne 0x406958
00406a3d  eb 38                    jmp 0x406a77
00406a3f  8b c7                    mov eax, edi
00406a41  eb 36                    jmp 0x406a79
00406a43  33 c0                    xor eax, eax
00406a45  83 fe e0                 cmp esi, -0x20
00406a48  77 19                    ja 0x406a63
00406a4a  85 f6                    test esi, esi
00406a4c  75 01                    jne 0x406a4f
00406a4e  46                       inc esi
00406a4f  56                       push esi
00406a50  53                       push ebx
00406a51  6a 00                    push 0
00406a53  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00406a59  ff 15 90 70 40 00        call dword ptr [0x407090]
00406a5f  85 c0                    test eax, eax
00406a61  75 16                    jne 0x406a79
00406a63  83 3d 5c 98 40 00 00     cmp dword ptr [0x40985c], 0
00406a6a  74 0d                    je 0x406a79
00406a6c  56                       push esi
00406a6d  e8 43 e2 ff ff           call 0x404cb5
00406a72  85 c0                    test eax, eax
00406a74  59                       pop ecx
00406a75  75 cc                    jne 0x406a43
