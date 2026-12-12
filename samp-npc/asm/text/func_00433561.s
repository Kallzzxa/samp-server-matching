; FUN_00433561 @ 0x00433561, 562 bytes
00433561  55                       push ebp
00433562  8b ec                    mov ebp, esp
00433564  83 ec 28                 sub esp, 0x28
00433567  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0043356c  53                       push ebx
0043356d  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00433570  89 45 fc                 mov dword ptr [ebp - 4], eax
00433573  33 c0                    xor eax, eax
00433575  33 c9                    xor ecx, ecx
00433577  66 8b 4b 0a              mov cx, word ptr [ebx + 0xa]
0043357b  56                       push esi
0043357c  8b 75 08                 mov esi, dword ptr [ebp + 8]
0043357f  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00433582  89 45 f0                 mov dword ptr [ebp - 0x10], eax
00433585  89 45 f4                 mov dword ptr [ebp - 0xc], eax
00433588  89 45 f8                 mov dword ptr [ebp - 8], eax
0043358b  66 8b 46 0a              mov ax, word ptr [esi + 0xa]
0043358f  57                       push edi
00433590  8b f9                    mov edi, ecx
00433592  ba ff 7f 00 00           mov edx, 0x7fff
00433597  23 ca                    and ecx, edx
00433599  33 f8                    xor edi, eax
0043359b  23 c2                    and eax, edx
0043359d  81 e7 00 80 00 00        and edi, 0x8000
004335a3  66 3d ff 7f              cmp ax, 0x7fff
004335a7  8d 14 01                 lea edx, [ecx + eax]
004335aa  89 55 08                 mov dword ptr [ebp + 8], edx
004335ad  0f 83 b8 01 00 00        jae 0x43376b
004335b3  66 81 f9 ff 7f           cmp cx, 0x7fff
004335b8  0f 83 ad 01 00 00        jae 0x43376b
004335be  66 81 fa fd bf           cmp dx, 0xbffd
004335c3  0f 87 a2 01 00 00        ja 0x43376b
004335c9  66 81 fa bf 3f           cmp dx, 0x3fbf
004335ce  77 04                    ja 0x4335d4
004335d0  33 c0                    xor eax, eax
004335d2  eb 3a                    jmp 0x43360e
004335d4  66 85 c0                 test ax, ax
004335d7  ba ff ff ff 7f           mov edx, 0x7fffffff
004335dc  75 18                    jne 0x4335f6
004335de  ff 45 08                 inc dword ptr [ebp + 8]
004335e1  33 c0                    xor eax, eax
004335e3  85 56 08                 test dword ptr [esi + 8], edx
004335e6  75 10                    jne 0x4335f8
004335e8  39 46 04                 cmp dword ptr [esi + 4], eax
004335eb  75 0b                    jne 0x4335f8
004335ed  39 06                    cmp dword ptr [esi], eax
004335ef  75 07                    jne 0x4335f8
004335f1  e9 6f 01 00 00           jmp 0x433765
004335f6  33 c0                    xor eax, eax
004335f8  66 3b c8                 cmp cx, ax
004335fb  75 1e                    jne 0x43361b
004335fd  ff 45 08                 inc dword ptr [ebp + 8]
00433600  85 53 08                 test dword ptr [ebx + 8], edx
00433603  75 16                    jne 0x43361b
00433605  39 43 04                 cmp dword ptr [ebx + 4], eax
00433608  75 11                    jne 0x43361b
0043360a  39 03                    cmp dword ptr [ebx], eax
0043360c  75 0d                    jne 0x43361b
0043360e  89 46 08                 mov dword ptr [esi + 8], eax
00433611  89 46 04                 mov dword ptr [esi + 4], eax
00433614  89 06                    mov dword ptr [esi], eax
00433616  e9 6b 01 00 00           jmp 0x433786
0043361b  89 45 e8                 mov dword ptr [ebp - 0x18], eax
0043361e  8d 45 f4                 lea eax, [ebp - 0xc]
00433621  89 45 ec                 mov dword ptr [ebp - 0x14], eax
00433624  c7 45 0c 05 00 00 00     mov dword ptr [ebp + 0xc], 5
0043362b  8b 45 e8                 mov eax, dword ptr [ebp - 0x18]
0043362e  03 c0                    add eax, eax
00433630  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
00433634  7e 49                    jle 0x43367f
00433636  03 c6                    add eax, esi
00433638  89 45 dc                 mov dword ptr [ebp - 0x24], eax
0043363b  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0043363e  8d 4b 08                 lea ecx, [ebx + 8]
00433641  89 4d e0                 mov dword ptr [ebp - 0x20], ecx
00433644  89 45 d8                 mov dword ptr [ebp - 0x28], eax
00433647  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
0043364a  8b 4d dc                 mov ecx, dword ptr [ebp - 0x24]
0043364d  0f b7 09                 movzx ecx, word ptr [ecx]
00433650  0f b7 00                 movzx eax, word ptr [eax]
00433653  0f af c1                 imul eax, ecx
00433656  8b 4d ec                 mov ecx, dword ptr [ebp - 0x14]
00433659  83 c1 fc                 add ecx, -4
0043365c  51                       push ecx
0043365d  50                       push eax
0043365e  ff 31                    push dword ptr [ecx]
00433660  e8 b6 fa ff ff           call 0x43311b
00433665  83 c4 0c                 add esp, 0xc
00433668  85 c0                    test eax, eax
0043366a  74 06                    je 0x433672
0043366c  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
0043366f  66 ff 00                 inc word ptr [eax]
00433672  83 45 dc 02              add dword ptr [ebp - 0x24], 2
00433676  83 6d e0 02              sub dword ptr [ebp - 0x20], 2
0043367a  ff 4d d8                 dec dword ptr [ebp - 0x28]
0043367d  75 c8                    jne 0x433647
0043367f  83 45 ec 02              add dword ptr [ebp - 0x14], 2
00433683  ff 45 e8                 inc dword ptr [ebp - 0x18]
00433686  ff 4d 0c                 dec dword ptr [ebp + 0xc]
00433689  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
0043368d  7f 9c                    jg 0x43362b
0043368f  81 45 08 02 c0 00 00     add dword ptr [ebp + 8], 0xc002
00433696  66 83 7d 08 00           cmp word ptr [ebp + 8], 0
0043369b  7e 25                    jle 0x4336c2
0043369d  f6 45 fb 80              test byte ptr [ebp - 5], 0x80
004336a1  75 18                    jne 0x4336bb
004336a3  8d 45 f0                 lea eax, [ebp - 0x10]
004336a6  50                       push eax
004336a7  e8 ee fa ff ff           call 0x43319a
004336ac  81 45 08 ff ff 00 00     add dword ptr [ebp + 8], 0xffff
004336b3  66 83 7d 08 00           cmp word ptr [ebp + 8], 0
004336b8  59                       pop ecx
004336b9  7f e2                    jg 0x43369d
004336bb  66 83 7d 08 00           cmp word ptr [ebp + 8], 0
004336c0  7f 39                    jg 0x4336fb
004336c2  81 45 08 ff ff 00 00     add dword ptr [ebp + 8], 0xffff
004336c9  66 83 7d 08 00           cmp word ptr [ebp + 8], 0
004336ce  7d 2b                    jge 0x4336fb
004336d0  8b 45 08                 mov eax, dword ptr [ebp + 8]
004336d3  f7 d8                    neg eax
004336d5  0f b7 d8                 movzx ebx, ax
004336d8  01 5d 08                 add dword ptr [ebp + 8], ebx
004336db  f6 45 f0 01              test byte ptr [ebp - 0x10], 1
004336df  74 03                    je 0x4336e4
004336e1  ff 45 e4                 inc dword ptr [ebp - 0x1c]
004336e4  8d 45 f0                 lea eax, [ebp - 0x10]
004336e7  50                       push eax
004336e8  e8 db fa ff ff           call 0x4331c8
004336ed  4b                       dec ebx
004336ee  59                       pop ecx
004336ef  75 ea                    jne 0x4336db
004336f1  83 7d e4 00              cmp dword ptr [ebp - 0x1c], 0
004336f5  74 04                    je 0x4336fb
004336f7  80 4d f0 01              or byte ptr [ebp - 0x10], 1
004336fb  66 81 7d f0 00 80        cmp word ptr [ebp - 0x10], 0x8000
00433701  77 0f                    ja 0x433712
00433703  8b 45 f0                 mov eax, dword ptr [ebp - 0x10]
00433706  25 ff ff 01 00           and eax, 0x1ffff
0043370b  3d 00 80 01 00           cmp eax, 0x18000
00433710  75 35                    jne 0x433747
00433712  83 7d f2 ff              cmp dword ptr [ebp - 0xe], -1
00433716  75 2c                    jne 0x433744
00433718  83 65 f2 00              and dword ptr [ebp - 0xe], 0
0043371c  83 7d f6 ff              cmp dword ptr [ebp - 0xa], -1
00433720  75 1d                    jne 0x43373f
00433722  83 65 f6 00              and dword ptr [ebp - 0xa], 0
00433726  66 81 7d fa ff ff        cmp word ptr [ebp - 6], 0xffff
0043372c  75 0b                    jne 0x433739
0043372e  ff 45 08                 inc dword ptr [ebp + 8]
00433731  66 c7 45 fa 00 80        mov word ptr [ebp - 6], 0x8000
00433737  eb 0e                    jmp 0x433747
00433739  66 ff 45 fa              inc word ptr [ebp - 6]
0043373d  eb 08                    jmp 0x433747
0043373f  ff 45 f6                 inc dword ptr [ebp - 0xa]
00433742  eb 03                    jmp 0x433747
00433744  ff 45 f2                 inc dword ptr [ebp - 0xe]
00433747  8b 45 08                 mov eax, dword ptr [ebp + 8]
0043374a  66 3d ff 7f              cmp ax, 0x7fff
0043374e  73 1b                    jae 0x43376b
00433750  66 8b 4d f2              mov cx, word ptr [ebp - 0xe]
00433754  66 89 0e                 mov word ptr [esi], cx
00433757  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
0043375a  89 4e 02                 mov dword ptr [esi + 2], ecx
0043375d  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00433760  89 4e 06                 mov dword ptr [esi + 6], ecx
00433763  0b c7                    or eax, edi
00433765  66 89 46 0a              mov word ptr [esi + 0xa], ax
00433769  eb 1b                    jmp 0x433786
0043376b  66 f7 df                 neg di
0043376e  1b ff                    sbb edi, edi
00433770  83 66 04 00              and dword ptr [esi + 4], 0
00433774  81 e7 00 00 00 80        and edi, 0x80000000
0043377a  81 c7 00 80 ff 7f        add edi, 0x7fff8000
00433780  83 26 00                 and dword ptr [esi], 0
00433783  89 7e 08                 mov dword ptr [esi + 8], edi
00433786  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00433789  5f                       pop edi
0043378a  5e                       pop esi
0043378b  5b                       pop ebx
0043378c  e8 08 6f ff ff           call 0x42a699
00433791  c9                       leave
00433792  c3                       ret
