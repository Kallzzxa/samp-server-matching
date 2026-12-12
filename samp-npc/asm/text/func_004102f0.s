; FUN_004102f0 @ 0x004102f0, 251 bytes
004102f0  6a ff                    push -1
004102f2  68 98 47 43 00           push 0x434798
004102f7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004102fd  50                       push eax
004102fe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00410305  83 ec 14                 sub esp, 0x14
00410308  53                       push ebx
00410309  55                       push ebp
0041030a  56                       push esi
0041030b  8b f1                    mov esi, ecx
0041030d  57                       push edi
0041030e  8d 4c 24 14              lea ecx, [esp + 0x14]
00410312  89 74 24 10              mov dword ptr [esp + 0x10], esi
00410316  e8 d5 1e ff ff           call 0x4021f0
0041031b  83 c6 10                 add esi, 0x10
0041031e  56                       push esi
0041031f  8d 4c 24 18              lea ecx, [esp + 0x18]
00410323  c7 44 24 30 00 00 00 00  mov dword ptr [esp + 0x30], 0
0041032b  e8 70 e2 ff ff           call 0x40e5a0
00410330  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
00410334  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
00410338  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041033c  3b d9                    cmp ebx, ecx
0041033e  77 06                    ja 0x410346
00410340  8b c1                    mov eax, ecx
00410342  2b c3                    sub eax, ebx
00410344  eb 06                    jmp 0x41034c
00410346  8b c5                    mov eax, ebp
00410348  2b c3                    sub eax, ebx
0041034a  03 c1                    add eax, ecx
0041034c  85 c0                    test eax, eax
0041034e  74 77                    je 0x4103c7
00410350  43                       inc ebx
00410351  3b dd                    cmp ebx, ebp
00410353  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00410357  75 10                    jne 0x410369
00410359  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0041035d  8b 74 a8 fc              mov esi, dword ptr [eax + ebp*4 - 4]
00410361  33 db                    xor ebx, ebx
00410363  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00410367  eb 16                    jmp 0x41037f
00410369  85 db                    test ebx, ebx
0041036b  75 0a                    jne 0x410377
0041036d  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00410371  8b 74 a8 fc              mov esi, dword ptr [eax + ebp*4 - 4]
00410375  eb 08                    jmp 0x41037f
00410377  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041037b  8b 74 99 fc              mov esi, dword ptr [ecx + ebx*4 - 4]
0041037f  80 3e 00                 cmp byte ptr [esi], 0
00410382  75 2e                    jne 0x4103b2
00410384  8b 56 01                 mov edx, dword ptr [esi + 1]
00410387  33 ff                    xor edi, edi
00410389  42                       inc edx
0041038a  85 d2                    test edx, edx
0041038c  7e 24                    jle 0x4103b2
0041038e  8d 9e cd 00 00 00        lea ebx, [esi + 0xcd]
00410394  53                       push ebx
00410395  8d 4c 24 18              lea ecx, [esp + 0x18]
00410399  e8 02 e2 ff ff           call 0x40e5a0
0041039e  8b 46 01                 mov eax, dword ptr [esi + 1]
004103a1  47                       inc edi
004103a2  83 c3 04                 add ebx, 4
004103a5  40                       inc eax
004103a6  3b f8                    cmp edi, eax
004103a8  7c ea                    jl 0x410394
004103aa  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
004103ae  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
004103b2  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
004103b6  56                       push esi
004103b7  e8 14 f0 ff ff           call 0x40f3d0
004103bc  c7 06 00 00 00 00        mov dword ptr [esi], 0
004103c2  e9 71 ff ff ff           jmp 0x410338
004103c7  8d 4c 24 14              lea ecx, [esp + 0x14]
004103cb  c7 44 24 2c ff ff ff ff  mov dword ptr [esp + 0x2c], 0xffffffff
004103d3  e8 48 1e ff ff           call 0x402220
004103d8  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
004103dc  5f                       pop edi
004103dd  5e                       pop esi
004103de  5d                       pop ebp
004103df  5b                       pop ebx
004103e0  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004103e7  83 c4 20                 add esp, 0x20
004103ea  c3                       ret
