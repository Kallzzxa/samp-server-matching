; FUN_00415300 @ 0x00415300, 263 bytes
00415300  83 ec 18                 sub esp, 0x18
00415303  56                       push esi
00415304  6a 00                    push 0
00415306  6a 02                    push 2
00415308  6a 02                    push 2
0041530a  ff 15 b0 51 43 00        call dword ptr [0x4351b0]
00415310  8b f0                    mov esi, eax
00415312  83 fe ff                 cmp esi, -1
00415315  75 09                    jne 0x415320
00415317  0b c0                    or eax, eax
00415319  5e                       pop esi
0041531a  83 c4 18                 add esp, 0x18
0041531d  c2 0c 00                 ret 0xc
00415320  57                       push edi
00415321  8b 3d b4 51 43 00        mov edi, dword ptr [0x4351b4]
00415327  6a 04                    push 4
00415329  8d 44 24 0c              lea eax, [esp + 0xc]
0041532d  50                       push eax
0041532e  6a 04                    push 4
00415330  68 ff ff 00 00           push 0xffff
00415335  56                       push esi
00415336  c7 44 24 1c 01 00 00 00  mov dword ptr [esp + 0x1c], 1
0041533e  ff d7                    call edi
00415340  6a 04                    push 4
00415342  8d 4c 24 0c              lea ecx, [esp + 0xc]
00415346  51                       push ecx
00415347  68 02 10 00 00           push 0x1002
0041534c  68 ff ff 00 00           push 0xffff
00415351  56                       push esi
00415352  c7 44 24 1c 00 00 04 00  mov dword ptr [esp + 0x1c], 0x40000
0041535a  ff d7                    call edi
0041535c  6a 04                    push 4
0041535e  8d 54 24 0c              lea edx, [esp + 0xc]
00415362  52                       push edx
00415363  68 01 10 00 00           push 0x1001
00415368  68 ff ff 00 00           push 0xffff
0041536d  56                       push esi
0041536e  c7 44 24 1c 00 40 00 00  mov dword ptr [esp + 0x1c], 0x4000
00415376  ff d7                    call edi
00415378  8d 44 24 0c              lea eax, [esp + 0xc]
0041537c  50                       push eax
0041537d  68 7e 66 04 80           push 0x8004667e
00415382  56                       push esi
00415383  c7 44 24 18 01 00 00 00  mov dword ptr [esp + 0x18], 1
0041538b  ff 15 b8 51 43 00        call dword ptr [0x4351b8]
00415391  85 c0                    test eax, eax
00415393  74 0b                    je 0x4153a0
00415395  5f                       pop edi
00415396  83 c8 ff                 or eax, 0xffffffff
00415399  5e                       pop esi
0041539a  83 c4 18                 add esp, 0x18
0041539d  c2 0c 00                 ret 0xc
004153a0  6a 04                    push 4
004153a2  8d 4c 24 0c              lea ecx, [esp + 0xc]
004153a6  51                       push ecx
004153a7  6a 20                    push 0x20
004153a9  68 ff ff 00 00           push 0xffff
004153ae  56                       push esi
004153af  ff d7                    call edi
004153b1  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
004153b5  52                       push edx
004153b6  ff 15 c0 51 43 00        call dword ptr [0x4351c0]
004153bc  66 89 44 24 12           mov word ptr [esp + 0x12], ax
004153c1  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
004153c5  85 c0                    test eax, eax
004153c7  66 c7 44 24 10 02 00     mov word ptr [esp + 0x10], 2
004153ce  74 12                    je 0x4153e2
004153d0  80 38 00                 cmp byte ptr [eax], 0
004153d3  74 0d                    je 0x4153e2
004153d5  50                       push eax
004153d6  ff 15 d0 51 43 00        call dword ptr [0x4351d0]
004153dc  89 44 24 14              mov dword ptr [esp + 0x14], eax
004153e0  eb 08                    jmp 0x4153ea
004153e2  c7 44 24 14 00 00 00 00  mov dword ptr [esp + 0x14], 0
004153ea  6a 10                    push 0x10
004153ec  8d 44 24 14              lea eax, [esp + 0x14]
004153f0  50                       push eax
004153f1  56                       push esi
004153f2  ff 15 bc 51 43 00        call dword ptr [0x4351bc]
004153f8  83 f8 ff                 cmp eax, -1
004153fb  74 98                    je 0x415395
004153fd  5f                       pop edi
004153fe  8b c6                    mov eax, esi
00415400  5e                       pop esi
00415401  83 c4 18                 add esp, 0x18
00415404  c2 0c 00                 ret 0xc
