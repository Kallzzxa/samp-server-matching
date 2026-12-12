; FUN_00416490 @ 0x00416490, 673 bytes
00416490  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00416496  6a ff                    push -1
00416498  68 ec 49 43 00           push 0x4349ec
0041649d  50                       push eax
0041649e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004164a5  53                       push ebx
004164a6  55                       push ebp
004164a7  56                       push esi
004164a8  8b f1                    mov esi, ecx
004164aa  8b 0d e0 59 43 00        mov ecx, dword ptr [0x4359e0]
004164b0  8d 86 02 02 00 00        lea eax, [esi + 0x202]
004164b6  89 08                    mov dword ptr [eax], ecx
004164b8  8b 15 e4 59 43 00        mov edx, dword ptr [0x4359e4]
004164be  89 50 04                 mov dword ptr [eax + 4], edx
004164c1  8b 0d e8 59 43 00        mov ecx, dword ptr [0x4359e8]
004164c7  89 48 08                 mov dword ptr [eax + 8], ecx
004164ca  8b 15 ec 59 43 00        mov edx, dword ptr [0x4359ec]
004164d0  89 50 0c                 mov dword ptr [eax + 0xc], edx
004164d3  8b 0d f0 59 43 00        mov ecx, dword ptr [0x4359f0]
004164d9  89 48 10                 mov dword ptr [eax + 0x10], ecx
004164dc  8b 15 f4 59 43 00        mov edx, dword ptr [0x4359f4]
004164e2  57                       push edi
004164e3  89 50 14                 mov dword ptr [eax + 0x14], edx
004164e6  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
004164ea  68 80 00 00 00           push 0x80
004164ef  50                       push eax
004164f0  8d 8e 02 03 00 00        lea ecx, [esi + 0x302]
004164f6  51                       push ecx
004164f7  e8 84 ed 00 00           call 0x425280
004164fc  8b 7c 24 30              mov edi, dword ptr [esp + 0x30]
00416500  6a 6e                    push 0x6e
00416502  89 be 82 03 00 00        mov dword ptr [esi + 0x382], edi
00416508  e8 1a e3 00 00           call 0x424827
0041650d  83 c4 10                 add esp, 0x10
00416510  89 44 24 24              mov dword ptr [esp + 0x24], eax
00416514  33 db                    xor ebx, ebx
00416516  3b c3                    cmp eax, ebx
00416518  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
0041651c  74 09                    je 0x416527
0041651e  8b c8                    mov ecx, eax
00416520  e8 9b 44 00 00           call 0x41a9c0
00416525  eb 02                    jmp 0x416529
00416527  33 c0                    xor eax, eax
00416529  83 cd ff                 or ebp, 0xffffffff
0041652c  6a 10                    push 0x10
0041652e  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00416532  89 86 86 03 00 00        mov dword ptr [esi + 0x386], eax
00416538  e8 ea e2 00 00           call 0x424827
0041653d  83 c4 04                 add esp, 4
00416540  89 44 24 24              mov dword ptr [esp + 0x24], eax
00416544  3b c3                    cmp eax, ebx
00416546  c7 44 24 18 01 00 00 00  mov dword ptr [esp + 0x18], 1
0041654e  74 09                    je 0x416559
00416550  8b c8                    mov ecx, eax
00416552  e8 a9 71 00 00           call 0x41d700
00416557  eb 02                    jmp 0x41655b
00416559  33 c0                    xor eax, eax
0041655b  68 4b a0 00 00           push 0xa04b
00416560  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00416564  89 86 8a 03 00 00        mov dword ptr [esi + 0x38a], eax
0041656a  e8 b8 e2 00 00           call 0x424827
0041656f  83 c4 04                 add esp, 4
00416572  89 44 24 24              mov dword ptr [esp + 0x24], eax
00416576  3b c3                    cmp eax, ebx
00416578  c7 44 24 18 02 00 00 00  mov dword ptr [esp + 0x18], 2
00416580  74 09                    je 0x41658b
00416582  8b c8                    mov ecx, eax
00416584  e8 17 31 00 00           call 0x4196a0
00416589  eb 02                    jmp 0x41658d
0041658b  33 c0                    xor eax, eax
0041658d  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
00416591  89 46 04                 mov dword ptr [esi + 4], eax
00416594  2b c1                    sub eax, ecx
00416596  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
0041659a  8d 90 a2 0f 00 00        lea edx, [eax + 0xfa2]
004165a0  8a 01                    mov al, byte ptr [ecx]
004165a2  88 04 0a                 mov byte ptr [edx + ecx], al
004165a5  41                       inc ecx
004165a6  3a c3                    cmp al, bl
004165a8  75 f6                    jne 0x4165a0
004165aa  68 50 bd 01 00           push 0x1bd50
004165af  e8 73 e2 00 00           call 0x424827
004165b4  83 c4 04                 add esp, 4
004165b7  89 44 24 24              mov dword ptr [esp + 0x24], eax
004165bb  3b c3                    cmp eax, ebx
004165bd  c7 44 24 18 03 00 00 00  mov dword ptr [esp + 0x18], 3
004165c5  74 09                    je 0x4165d0
004165c7  8b c8                    mov ecx, eax
004165c9  e8 c2 42 00 00           call 0x41a890
004165ce  eb 02                    jmp 0x4165d2
004165d0  33 c0                    xor eax, eax
004165d2  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
004165d6  89 46 08                 mov dword ptr [esi + 8], eax
004165d9  e8 72 d4 fe ff           call 0x403a50
004165de  57                       push edi
004165df  89 06                    mov dword ptr [esi], eax
004165e1  e8 ba 77 00 00           call 0x41dda0
004165e6  8b 16                    mov edx, dword ptr [esi]
004165e8  52                       push edx
004165e9  e8 a2 2e 00 00           call 0x419490
004165ee  8b 06                    mov eax, dword ptr [esi]
004165f0  50                       push eax
004165f1  e8 7a 38 00 00           call 0x419e70
004165f6  8b 4c 24 3c              mov ecx, dword ptr [esp + 0x3c]
004165fa  51                       push ecx
004165fb  68 d0 59 43 00           push 0x4359d0
00416600  68 f0 c1 44 00           push 0x44c1f0
00416605  e8 9a ed 00 00           call 0x4253a4
0041660a  8b 8e 86 03 00 00        mov ecx, dword ptr [esi + 0x386]
00416610  83 c4 18                 add esp, 0x18
00416613  68 f0 c1 44 00           push 0x44c1f0
00416618  e8 13 49 00 00           call 0x41af30
0041661d  84 c0                    test al, al
0041661f  75 07                    jne 0x416628
00416621  6a 01                    push 1
00416623  e8 4d fc 00 00           call 0x426275
00416628  8b 0e                    mov ecx, dword ptr [esi]
0041662a  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
0041662e  8b 11                    mov edx, dword ptr [ecx]
00416630  50                       push eax
00416631  ff 52 10                 call dword ptr [edx + 0x10]
00416634  8b 0e                    mov ecx, dword ptr [esi]
00416636  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0041663a  8b 11                    mov edx, dword ptr [ecx]
0041663c  6a 0a                    push 0xa
0041663e  53                       push ebx
0041663f  53                       push ebx
00416640  57                       push edi
00416641  50                       push eax
00416642  ff 52 04                 call dword ptr [edx + 4]
00416645  c7 46 0c 01 00 00 00     mov dword ptr [esi + 0xc], 1
0041664c  89 5e 14                 mov dword ptr [esi + 0x14], ebx
0041664f  c6 46 1e 0c              mov byte ptr [esi + 0x1e], 0xc
00416653  88 5e 1f                 mov byte ptr [esi + 0x1f], bl
00416656  c6 46 20 0a              mov byte ptr [esi + 0x20], 0xa
0041665a  c7 46 34 6f 12 03 3c     mov dword ptr [esi + 0x34], 0x3c03126f
00416661  89 5e 38                 mov dword ptr [esi + 0x38], ebx
00416664  89 5e 10                 mov dword ptr [esi + 0x10], ebx
00416667  c6 46 3c 01              mov byte ptr [esi + 0x3c], 1
0041666b  88 5e 40                 mov byte ptr [esi + 0x40], bl
0041666e  33 c0                    xor eax, eax
00416670  8d 7e 4a                 lea edi, [esi + 0x4a]
00416673  b9 64 00 00 00           mov ecx, 0x64
00416678  f3 ab                    rep stosd dword ptr es:[edi], eax
0041667a  c6 46 31 01              mov byte ptr [esi + 0x31], 1
0041667e  88 5e 3e                 mov byte ptr [esi + 0x3e], bl
00416681  88 5e 3d                 mov byte ptr [esi + 0x3d], bl
00416684  b9 11 00 00 00           mov ecx, 0x11
00416689  bf a0 30 45 00           mov edi, 0x4530a0
0041668e  f3 ab                    rep stosd dword ptr es:[edi], eax
00416690  b9 0f 00 00 00           mov ecx, 0xf
00416695  bf f8 c2 44 00           mov edi, 0x44c2f8
0041669a  f3 ab                    rep stosd dword ptr es:[edi], eax
0041669c  66 ab                    stosw word ptr es:[edi], ax
0041669e  aa                       stosb byte ptr es:[edi], al
0041669f  33 c0                    xor eax, eax
004166a1  b9 68 42 00 00           mov ecx, 0x4268
004166a6  bf e8 30 45 00           mov edi, 0x4530e8
004166ab  f3 ab                    rep stosd dword ptr es:[edi], eax
004166ad  b9 86 3d 00 00           mov ecx, 0x3d86
004166b2  bf b0 5d 46 00           mov edi, 0x465db0
004166b7  f3 ab                    rep stosd dword ptr es:[edi], eax
004166b9  b9 70 17 00 00           mov ecx, 0x1770
004166be  bf 38 c3 44 00           mov edi, 0x44c338
004166c3  f3 ab                    rep stosd dword ptr es:[edi], eax
004166c5  b9 e8 03 00 00           mov ecx, 0x3e8
004166ca  bf f8 20 45 00           mov edi, 0x4520f8
004166cf  f3 ab                    rep stosd dword ptr es:[edi], eax
004166d1  b9 d0 07 00 00           mov ecx, 0x7d0
004166d6  bf 70 3e 46 00           mov edi, 0x463e70
004166db  f3 ab                    rep stosd dword ptr es:[edi], eax
004166dd  b9 fa 00 00 00           mov ecx, 0xfa
004166e2  bf 88 3a 46 00           mov edi, 0x463a88
004166e7  f3 ab                    rep stosd dword ptr es:[edi], eax
004166e9  89 9e de 01 00 00        mov dword ptr [esi + 0x1de], ebx
004166ef  89 9e e2 01 00 00        mov dword ptr [esi + 0x1e2], ebx
004166f5  ff 15 24 50 43 00        call dword ptr [0x435024]
004166fb  89 86 f2 01 00 00        mov dword ptr [esi + 0x1f2], eax
00416701  88 1d 98 30 45 00        mov byte ptr [0x453098], bl
00416707  53                       push ebx
00416708  89 ae fa 01 00 00        mov dword ptr [esi + 0x1fa], ebp
0041670e  89 ae fe 01 00 00        mov dword ptr [esi + 0x1fe], ebp
00416714  e8 c8 f9 00 00           call 0x4260e1
00416719  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041671d  83 c4 04                 add esp, 4
00416720  5f                       pop edi
00416721  5e                       pop esi
00416722  5d                       pop ebp
00416723  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041672a  5b                       pop ebx
0041672b  83 c4 0c                 add esp, 0xc
0041672e  c2 14 00                 ret 0x14
