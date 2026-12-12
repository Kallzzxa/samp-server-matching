; FUN_00412290 @ 0x00412290, 2192 bytes
00412290  6a ff                    push -1
00412292  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00412298  68 d6 48 43 00           push 0x4348d6
0041229d  50                       push eax
0041229e  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
004122a2  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004122a9  81 ec 4c 01 00 00        sub esp, 0x14c
004122af  53                       push ebx
004122b0  55                       push ebp
004122b1  c6 00 00                 mov byte ptr [eax], 0
004122b4  83 bc 24 68 01 00 00 01  cmp dword ptr [esp + 0x168], 1
004122bc  56                       push esi
004122bd  57                       push edi
004122be  8b f1                    mov esi, ecx
004122c0  0f 8e 3d 08 00 00        jle 0x412b03
004122c6  8b bc 24 6c 01 00 00     mov edi, dword ptr [esp + 0x16c]
004122cd  33 ed                    xor ebp, ebp
004122cf  3b fd                    cmp edi, ebp
004122d1  0f 84 2c 08 00 00        je 0x412b03
004122d7  c6 44 24 13 00           mov byte ptr [esp + 0x13], 0
004122dc  e8 0f fe fe ff           call 0x4020f0
004122e1  8b ce                    mov ecx, esi
004122e3  89 44 24 34              mov dword ptr [esp + 0x34], eax
004122e7  e8 04 ba ff ff           call 0x40dcf0
004122ec  8d 9e 63 04 00 00        lea ebx, [esi + 0x463]
004122f2  8b cb                    mov ecx, ebx
004122f4  e8 47 80 00 00           call 0x41a340
004122f9  84 c0                    test al, al
004122fb  74 58                    je 0x412355
004122fd  8b 94 24 70 01 00 00     mov edx, dword ptr [esp + 0x170]
00412304  8d 8c 24 70 01 00 00     lea ecx, [esp + 0x170]
0041230b  51                       push ecx
0041230c  57                       push edi
0041230d  52                       push edx
0041230e  57                       push edi
0041230f  8b cb                    mov ecx, ebx
00412311  e8 7a 84 00 00           call 0x41a790
00412316  84 c0                    test al, al
00412318  75 3b                    jne 0x412355
0041231a  8b 84 24 70 01 00 00     mov eax, dword ptr [esp + 0x170]
00412321  8b be bb 03 00 00        mov edi, dword ptr [esi + 0x3bb]
00412327  8b 8e bf 03 00 00        mov ecx, dword ptr [esi + 0x3bf]
0041232d  c1 e0 03                 shl eax, 3
00412330  99                       cdq
00412331  03 f8                    add edi, eax
00412333  8b 86 af 03 00 00        mov eax, dword ptr [esi + 0x3af]
00412339  13 ca                    adc ecx, edx
0041233b  40                       inc eax
0041233c  89 86 af 03 00 00        mov dword ptr [esi + 0x3af], eax
00412342  89 be bb 03 00 00        mov dword ptr [esi + 0x3bb], edi
00412348  89 8e bf 03 00 00        mov dword ptr [esi + 0x3bf], ecx
0041234e  32 c0                    xor al, al
00412350  e9 b0 07 00 00           jmp 0x412b05
00412355  8b 8c 24 70 01 00 00     mov ecx, dword ptr [esp + 0x170]
0041235c  8b 9e b3 03 00 00        mov ebx, dword ptr [esi + 0x3b3]
00412362  8d 04 cd 00 00 00 00     lea eax, [ecx*8]
00412369  99                       cdq
0041236a  03 d8                    add ebx, eax
0041236c  89 9e b3 03 00 00        mov dword ptr [esi + 0x3b3], ebx
00412372  8b 9e b7 03 00 00        mov ebx, dword ptr [esi + 0x3b7]
00412378  13 da                    adc ebx, edx
0041237a  8b 96 ab 03 00 00        mov edx, dword ptr [esi + 0x3ab]
00412380  55                       push ebp
00412381  51                       push ecx
00412382  42                       inc edx
00412383  57                       push edi
00412384  8d 4c 24 54              lea ecx, [esp + 0x54]
00412388  89 9e b7 03 00 00        mov dword ptr [esi + 0x3b7], ebx
0041238e  89 96 ab 03 00 00        mov dword ptr [esi + 0x3ab], edx
00412394  e8 57 ed fe ff           call 0x4010f0
00412399  89 ac 24 64 01 00 00     mov dword ptr [esp + 0x164], ebp
004123a0  e8 ab fd fe ff           call 0x402150
004123a5  8b da                    mov ebx, edx
004123a7  8d 4c 24 20              lea ecx, [esp + 0x20]
004123ab  89 44 24 18              mov dword ptr [esp + 0x18], eax
004123af  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
004123b3  e8 c8 f9 ff ff           call 0x411d80
004123b8  8d 44 24 13              lea eax, [esp + 0x13]
004123bc  50                       push eax
004123bd  8d 4c 24 4c              lea ecx, [esp + 0x4c]
004123c1  c6 84 24 68 01 00 00 01  mov byte ptr [esp + 0x168], 1
004123c9  e8 32 ec fe ff           call 0x401000
004123ce  8a 44 24 13              mov al, byte ptr [esp + 0x13]
004123d2  84 c0                    test al, al
004123d4  0f 84 3e 01 00 00        je 0x412518
004123da  8d 4c 24 48              lea ecx, [esp + 0x48]
004123de  51                       push ecx
004123df  8d 4c 24 24              lea ecx, [esp + 0x24]
004123e3  e8 98 e9 ff ff           call 0x410d80
004123e8  84 c0                    test al, al
004123ea  8d 4c 24 20              lea ecx, [esp + 0x20]
004123ee  0f 84 6d 01 00 00        je 0x412561
004123f4  e8 37 39 00 00           call 0x415d30
004123f9  85 c0                    test eax, eax
004123fb  0f 86 17 01 00 00        jbe 0x412518
00412401  55                       push ebp
00412402  8d 4c 24 24              lea ecx, [esp + 0x24]
00412406  e8 a5 cc ff ff           call 0x40f0b0
0041240b  55                       push ebp
0041240c  8d 4c 24 24              lea ecx, [esp + 0x24]
00412410  8b f8                    mov edi, eax
00412412  e8 99 cc ff ff           call 0x40f0b0
00412417  66 8b 17                 mov dx, word ptr [edi]
0041241a  66 3b 50 02              cmp dx, word ptr [eax + 2]
0041241e  8d 4c 24 20              lea ecx, [esp + 0x20]
00412422  0f 87 39 01 00 00        ja 0x412561
00412428  55                       push ebp
00412429  e8 82 cc ff ff           call 0x40f0b0
0041242e  55                       push ebp
0041242f  8d 4c 24 24              lea ecx, [esp + 0x24]
00412433  8b f8                    mov edi, eax
00412435  e8 76 cc ff ff           call 0x40f0b0
0041243a  0f b7 40 02              movzx eax, word ptr [eax + 2]
0041243e  0f b7 0f                 movzx ecx, word ptr [edi]
00412441  2b c1                    sub eax, ecx
00412443  01 86 c3 03 00 00        add dword ptr [esi + 0x3c3], eax
00412449  55                       push ebp
0041244a  8d 4c 24 24              lea ecx, [esp + 0x24]
0041244e  e8 5d cc ff ff           call 0x40f0b0
00412453  66 8b 38                 mov di, word ptr [eax]
00412456  55                       push ebp
00412457  8d 4c 24 24              lea ecx, [esp + 0x24]
0041245b  e8 50 cc ff ff           call 0x40f0b0
00412460  66 3b 38                 cmp di, word ptr [eax]
00412463  0f 82 9d 00 00 00        jb 0x412506
00412469  8d a4 24 00 00 00 00     lea esp, [esp]
00412470  55                       push ebp
00412471  8d 4c 24 24              lea ecx, [esp + 0x24]
00412475  e8 36 cc ff ff           call 0x40f0b0
0041247a  66 3b 78 02              cmp di, word ptr [eax + 2]
0041247e  0f 87 82 00 00 00        ja 0x412506
00412484  ff 86 fb 03 00 00        inc dword ptr [esi + 0x3fb]
0041248a  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0041248e  53                       push ebx
0041248f  52                       push edx
00412490  57                       push edi
00412491  8b ce                    mov ecx, esi
00412493  c6 44 24 1f 01           mov byte ptr [esp + 0x1f], 1
00412498  e8 53 f2 ff ff           call 0x4116f0
0041249d  3b 9e 2e 04 00 00        cmp ebx, dword ptr [esi + 0x42e]
004124a3  7c 21                    jl 0x4124c6
004124a5  7f 0c                    jg 0x4124b3
004124a7  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004124ab  3b 8e 2a 04 00 00        cmp ecx, dword ptr [esi + 0x42a]
004124b1  72 13                    jb 0x4124c6
004124b3  83 f8 ff                 cmp eax, -1
004124b6  74 0e                    je 0x4124c6
004124b8  3b 86 32 04 00 00        cmp eax, dword ptr [esi + 0x432]
004124be  75 06                    jne 0x4124c6
004124c0  ff 86 3e 04 00 00        inc dword ptr [esi + 0x43e]
004124c6  8d 4e 3c                 lea ecx, [esi + 0x3c]
004124c9  e8 02 ba ff ff           call 0x40ded0
004124ce  84 c0                    test al, al
004124d0  74 10                    je 0x4124e2
004124d2  33 c0                    xor eax, eax
004124d4  89 86 b2 00 00 00        mov dword ptr [esi + 0xb2], eax
004124da  89 86 b6 00 00 00        mov dword ptr [esi + 0xb6], eax
004124e0  eb 10                    jmp 0x4124f2
004124e2  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
004124e6  89 96 b2 00 00 00        mov dword ptr [esi + 0xb2], edx
004124ec  89 9e b6 00 00 00        mov dword ptr [esi + 0xb6], ebx
004124f2  55                       push ebp
004124f3  8d 4c 24 24              lea ecx, [esp + 0x24]
004124f7  47                       inc edi
004124f8  e8 b3 cb ff ff           call 0x40f0b0
004124fd  66 3b 38                 cmp di, word ptr [eax]
00412500  0f 83 6a ff ff ff        jae 0x412470
00412506  8d 4c 24 20              lea ecx, [esp + 0x20]
0041250a  45                       inc ebp
0041250b  e8 20 38 00 00           call 0x415d30
00412510  3b e8                    cmp ebp, eax
00412512  0f 82 e9 fe ff ff        jb 0x412401
00412518  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041251c  53                       push ebx
0041251d  50                       push eax
0041251e  8d 4c 24 50              lea ecx, [esp + 0x50]
00412522  51                       push ecx
00412523  8b ce                    mov ecx, esi
00412525  e8 16 c5 ff ff           call 0x40ea40
0041252a  8b e8                    mov ebp, eax
0041252c  85 ed                    test ebp, ebp
0041252e  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00412532  75 5c                    jne 0x412590
00412534  8d 4c 24 20              lea ecx, [esp + 0x20]
00412538  88 84 24 64 01 00 00     mov byte ptr [esp + 0x164], al
0041253f  e8 6c f8 ff ff           call 0x411db0
00412544  8d 4c 24 48              lea ecx, [esp + 0x48]
00412548  c7 84 24 64 01 00 00 ff ff ff ff mov dword ptr [esp + 0x164], 0xffffffff
00412553  e8 18 ec fe ff           call 0x401170
00412558  8a 44 24 13              mov al, byte ptr [esp + 0x13]
0041255c  e9 a4 05 00 00           jmp 0x412b05
00412561  c6 84 24 64 01 00 00 00  mov byte ptr [esp + 0x164], 0
00412569  e8 42 f8 ff ff           call 0x411db0
0041256e  8d 4c 24 48              lea ecx, [esp + 0x48]
00412572  c7 84 24 64 01 00 00 ff ff ff ff mov dword ptr [esp + 0x164], 0xffffffff
0041257d  e8 ee eb fe ff           call 0x401170
00412582  32 c0                    xor al, al
00412584  e9 7c 05 00 00           jmp 0x412b05
00412589  8d a4 24 00 00 00 00     lea esp, [esp]
00412590  8b 94 24 7c 01 00 00     mov edx, dword ptr [esp + 0x17c]
00412597  8b 42 04                 mov eax, dword ptr [edx + 4]
0041259a  33 ff                    xor edi, edi
0041259c  85 c0                    test eax, eax
0041259e  76 62                    jbe 0x412602
004125a0  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
004125a4  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004125a8  57                       push edi
004125a9  68 e8 03 00 00           push 0x3e8
004125ae  50                       push eax
004125af  51                       push ecx
004125b0  e8 4b 35 01 00           call 0x425b00
004125b5  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
004125b9  8b 84 24 7c 01 00 00     mov eax, dword ptr [esp + 0x17c]
004125c0  8b 10                    mov edx, dword ptr [eax]
004125c2  8b 0c ba                 mov ecx, dword ptr [edx + edi*4]
004125c5  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
004125c9  8b 9c 24 74 01 00 00     mov ebx, dword ptr [esp + 0x174]
004125d0  8b 01                    mov eax, dword ptr [ecx]
004125d2  6a 00                    push 0
004125d4  52                       push edx
004125d5  83 ec 08                 sub esp, 8
004125d8  8b d4                    mov edx, esp
004125da  89 1a                    mov dword ptr [edx], ebx
004125dc  66 8b 9c 24 88 01 00 00  mov bx, word ptr [esp + 0x188]
004125e4  66 89 5a 04              mov word ptr [edx + 4], bx
004125e8  8b 96 c9 06 00 00        mov edx, dword ptr [esi + 0x6c9]
004125ee  52                       push edx
004125ef  55                       push ebp
004125f0  ff 50 24                 call dword ptr [eax + 0x24]
004125f3  8b 84 24 7c 01 00 00     mov eax, dword ptr [esp + 0x17c]
004125fa  8b 48 04                 mov ecx, dword ptr [eax + 4]
004125fd  47                       inc edi
004125fe  3b f9                    cmp edi, ecx
00412600  72 be                    jb 0x4125c0
00412602  8b 45 0a                 mov eax, dword ptr [ebp + 0xa]
00412605  83 f8 0a                 cmp eax, 0xa
00412608  74 0a                    je 0x412614
0041260a  83 f8 09                 cmp eax, 9
0041260d  74 05                    je 0x412614
0041260f  83 f8 08                 cmp eax, 8
00412612  75 18                    jne 0x41262c
00412614  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00412618  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
0041261c  33 d2                    xor edx, edx
0041261e  66 8b 55 00              mov dx, word ptr [ebp]
00412622  50                       push eax
00412623  51                       push ecx
00412624  8b ce                    mov ecx, esi
00412626  52                       push edx
00412627  e8 14 f1 ff ff           call 0x411740
0041262c  8a 86 19 04 00 00        mov al, byte ptr [esi + 0x419]
00412632  84 c0                    test al, al
00412634  74 20                    je 0x412656
00412636  68 00 02 00 00           push 0x200
0041263b  8d 8e 07 04 00 00        lea ecx, [esi + 0x407]
00412641  e8 5a ba ff ff           call 0x40e0a0
00412646  66 c7 86 17 04 00 00 00 00 mov word ptr [esi + 0x417], 0
0041264f  c6 86 19 04 00 00 00     mov byte ptr [esi + 0x419], 0
00412656  66 8b 55 00              mov dx, word ptr [ebp]
0041265a  66 2b 96 17 04 00 00     sub dx, word ptr [esi + 0x417]
00412661  66 85 d2                 test dx, dx
00412664  75 4a                    jne 0x4126b0
00412666  8b 96 0b 04 00 00        mov edx, dword ptr [esi + 0x40b]
0041266c  8b 8e 0f 04 00 00        mov ecx, dword ptr [esi + 0x40f]
00412672  3b d1                    cmp edx, ecx
00412674  8d be 07 04 00 00        lea edi, [esi + 0x407]
0041267a  77 06                    ja 0x412682
0041267c  2b ca                    sub ecx, edx
0041267e  8b c1                    mov eax, ecx
00412680  eb 07                    jmp 0x412689
00412682  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
00412685  2b c2                    sub eax, edx
00412687  03 c1                    add eax, ecx
00412689  85 c0                    test eax, eax
0041268b  74 17                    je 0x4126a4
0041268d  8b 57 04                 mov edx, dword ptr [edi + 4]
00412690  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
00412693  42                       inc edx
00412694  8b c2                    mov eax, edx
00412696  3b c1                    cmp eax, ecx
00412698  89 57 04                 mov dword ptr [edi + 4], edx
0041269b  75 07                    jne 0x4126a4
0041269d  c7 47 04 00 00 00 00     mov dword ptr [edi + 4], 0
004126a4  66 ff 86 17 04 00 00     inc word ptr [esi + 0x417]
004126ab  e9 00 01 00 00           jmp 0x4127b0
004126b0  66 81 fa 00 80           cmp dx, 0x8000
004126b5  76 0b                    jbe 0x4126c2
004126b7  ff 86 d3 03 00 00        inc dword ptr [esi + 0x3d3]
004126bd  e9 d3 03 00 00           jmp 0x412a95
004126c2  8b 9e 0b 04 00 00        mov ebx, dword ptr [esi + 0x40b]
004126c8  8b 8e 0f 04 00 00        mov ecx, dword ptr [esi + 0x40f]
004126ce  3b d9                    cmp ebx, ecx
004126d0  8d be 07 04 00 00        lea edi, [esi + 0x407]
004126d6  77 06                    ja 0x4126de
004126d8  2b cb                    sub ecx, ebx
004126da  8b c1                    mov eax, ecx
004126dc  eb 07                    jmp 0x4126e5
004126de  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
004126e1  2b c3                    sub eax, ebx
004126e3  03 c1                    add eax, ecx
004126e5  0f b7 da                 movzx ebx, dx
004126e8  3b d8                    cmp ebx, eax
004126ea  73 64                    jae 0x412750
004126ec  8b 47 04                 mov eax, dword ptr [edi + 4]
004126ef  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
004126f2  8d 14 03                 lea edx, [ebx + eax]
004126f5  3b d1                    cmp edx, ecx
004126f7  72 0d                    jb 0x412706
004126f9  8b d3                    mov edx, ebx
004126fb  2b d1                    sub edx, ecx
004126fd  03 d0                    add edx, eax
004126ff  8b 07                    mov eax, dword ptr [edi]
00412701  8d 04 d0                 lea eax, [eax + edx*8]
00412704  eb 05                    jmp 0x41270b
00412706  8b 0f                    mov ecx, dword ptr [edi]
00412708  8d 04 d1                 lea eax, [ecx + edx*8]
0041270b  8b 10                    mov edx, dword ptr [eax]
0041270d  0b 50 04                 or edx, dword ptr [eax + 4]
00412710  74 a5                    je 0x4126b7
00412712  8b 47 04                 mov eax, dword ptr [edi + 4]
00412715  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
00412718  8d 14 03                 lea edx, [ebx + eax]
0041271b  3b d1                    cmp edx, ecx
0041271d  72 18                    jb 0x412737
0041271f  2b d9                    sub ebx, ecx
00412721  03 d8                    add ebx, eax
00412723  8b 07                    mov eax, dword ptr [edi]
00412725  8d 04 d8                 lea eax, [eax + ebx*8]
00412728  c7 00 00 00 00 00        mov dword ptr [eax], 0
0041272e  c7 40 04 00 00 00 00     mov dword ptr [eax + 4], 0
00412735  eb 79                    jmp 0x4127b0
00412737  8b 0f                    mov ecx, dword ptr [edi]
00412739  8d 04 d1                 lea eax, [ecx + edx*8]
0041273c  c7 00 00 00 00 00        mov dword ptr [eax], 0
00412742  c7 40 04 00 00 00 00     mov dword ptr [eax + 4], 0
00412749  eb 65                    jmp 0x4127b0
0041274b  eb 03                    jmp 0x412750
0041274d  8d 49 00                 lea ecx, [ecx]
00412750  8b 57 04                 mov edx, dword ptr [edi + 4]
00412753  8b 4f 08                 mov ecx, dword ptr [edi + 8]
00412756  3b d1                    cmp edx, ecx
00412758  77 06                    ja 0x412760
0041275a  2b ca                    sub ecx, edx
0041275c  8b c1                    mov eax, ecx
0041275e  eb 07                    jmp 0x412767
00412760  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
00412763  2b c2                    sub eax, edx
00412765  03 c1                    add eax, ecx
00412767  3b d8                    cmp ebx, eax
00412769  76 2f                    jbe 0x41279a
0041276b  8b 86 d3 02 00 00        mov eax, dword ptr [esi + 0x2d3]
00412771  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00412775  ba e8 03 00 00           mov edx, 0x3e8
0041277a  f7 e2                    mul edx
0041277c  03 c1                    add eax, ecx
0041277e  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00412782  89 44 24 40              mov dword ptr [esp + 0x40], eax
00412786  13 d1                    adc edx, ecx
00412788  8d 44 24 40              lea eax, [esp + 0x40]
0041278c  50                       push eax
0041278d  8b cf                    mov ecx, edi
0041278f  89 54 24 48              mov dword ptr [esp + 0x48], edx
00412793  e8 78 b7 ff ff           call 0x40df10
00412798  eb b6                    jmp 0x412750
0041279a  8d 4c 24 38              lea ecx, [esp + 0x38]
0041279e  33 c0                    xor eax, eax
004127a0  51                       push ecx
004127a1  8b cf                    mov ecx, edi
004127a3  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
004127a7  89 44 24 40              mov dword ptr [esp + 0x40], eax
004127ab  e8 60 b7 ff ff           call 0x40df10
004127b0  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
004127b4  8b 57 04                 mov edx, dword ptr [edi + 4]
004127b7  8b 4f 08                 mov ecx, dword ptr [edi + 8]
004127ba  3b d1                    cmp edx, ecx
004127bc  77 06                    ja 0x4127c4
004127be  2b ca                    sub ecx, edx
004127c0  8b c1                    mov eax, ecx
004127c2  eb 07                    jmp 0x4127cb
004127c4  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
004127c7  2b c2                    sub eax, edx
004127c9  03 c1                    add eax, ecx
004127cb  85 c0                    test eax, eax
004127cd  76 36                    jbe 0x412805
004127cf  8b 57 04                 mov edx, dword ptr [edi + 4]
004127d2  8b 0f                    mov ecx, dword ptr [edi]
004127d4  8b 04 d1                 mov eax, dword ptr [ecx + edx*8]
004127d7  39 5c d1 04              cmp dword ptr [ecx + edx*8 + 4], ebx
004127db  7f 28                    jg 0x412805
004127dd  7c 06                    jl 0x4127e5
004127df  3b 44 24 18              cmp eax, dword ptr [esp + 0x18]
004127e3  73 20                    jae 0x412805
004127e5  8b 57 04                 mov edx, dword ptr [edi + 4]
004127e8  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
004127eb  42                       inc edx
004127ec  8b c2                    mov eax, edx
004127ee  3b c1                    cmp eax, ecx
004127f0  89 57 04                 mov dword ptr [edi + 4], edx
004127f3  75 07                    jne 0x4127fc
004127f5  c7 47 04 00 00 00 00     mov dword ptr [edi + 4], 0
004127fc  66 ff 86 17 04 00 00     inc word ptr [esi + 0x417]
00412803  eb af                    jmp 0x4127b4
00412805  8b 8e cb 03 00 00        mov ecx, dword ptr [esi + 0x3cb]
0041280b  8b 86 ef 03 00 00        mov eax, dword ptr [esi + 0x3ef]
00412811  8b 9e eb 03 00 00        mov ebx, dword ptr [esi + 0x3eb]
00412817  41                       inc ecx
00412818  89 8e cb 03 00 00        mov dword ptr [esi + 0x3cb], ecx
0041281e  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
00412822  8b d1                    mov edx, ecx
00412824  40                       inc eax
00412825  2b d3                    sub edx, ebx
00412827  81 fa e8 03 00 00        cmp edx, 0x3e8
0041282d  89 86 ef 03 00 00        mov dword ptr [esi + 0x3ef], eax
00412833  76 16                    jbe 0x41284b
00412835  89 8e eb 03 00 00        mov dword ptr [esi + 0x3eb], ecx
0041283b  89 86 f3 03 00 00        mov dword ptr [esi + 0x3f3], eax
00412841  c7 86 ef 03 00 00 00 00 00 00 mov dword ptr [esi + 0x3ef], 0
0041284b  8b 9e 13 04 00 00        mov ebx, dword ptr [esi + 0x413]
00412851  81 fb 00 02 00 00        cmp ebx, 0x200
00412857  76 25                    jbe 0x41287e
00412859  8b 57 04                 mov edx, dword ptr [edi + 4]
0041285c  8b 4f 08                 mov ecx, dword ptr [edi + 8]
0041285f  3b d1                    cmp edx, ecx
00412861  77 06                    ja 0x412869
00412863  2b ca                    sub ecx, edx
00412865  8b c1                    mov eax, ecx
00412867  eb 07                    jmp 0x412870
00412869  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
0041286c  2b c2                    sub eax, edx
0041286e  03 c1                    add eax, ecx
00412870  8d 04 40                 lea eax, [eax + eax*2]
00412873  3b d8                    cmp ebx, eax
00412875  76 07                    jbe 0x41287e
00412877  8b cf                    mov ecx, edi
00412879  e8 72 b7 ff ff           call 0x40dff0
0041287e  8b 45 17                 mov eax, dword ptr [ebp + 0x17]
00412881  85 c0                    test eax, eax
00412883  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00412887  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
0041288b  76 09                    jbe 0x412896
0041288d  53                       push ebx
0041288e  57                       push edi
0041288f  8b ce                    mov ecx, esi
00412891  e8 9a f3 ff ff           call 0x411c30
00412896  8b 45 0a                 mov eax, dword ptr [ebp + 0xa]
00412899  83 f8 0a                 cmp eax, 0xa
0041289c  0f 84 51 01 00 00        je 0x4129f3
004128a2  83 f8 07                 cmp eax, 7
004128a5  0f 84 48 01 00 00        je 0x4129f3
004128ab  8b 4d 17                 mov ecx, dword ptr [ebp + 0x17]
004128ae  85 c9                    test ecx, ecx
004128b0  76 31                    jbe 0x4128e3
004128b2  83 f8 09                 cmp eax, 9
004128b5  74 04                    je 0x4128bb
004128b7  c6 45 0e ff              mov byte ptr [ebp + 0xe], 0xff
004128bb  53                       push ebx
004128bc  57                       push edi
004128bd  55                       push ebp
004128be  8b ce                    mov ecx, esi
004128c0  e8 9b ee ff ff           call 0x411760
004128c5  33 c9                    xor ecx, ecx
004128c7  66 8b 4d 11              mov cx, word ptr [ebp + 0x11]
004128cb  53                       push ebx
004128cc  57                       push edi
004128cd  51                       push ecx
004128ce  8b ce                    mov ecx, esi
004128d0  e8 ab f0 ff ff           call 0x411980
004128d5  8b e8                    mov ebp, eax
004128d7  85 ed                    test ebp, ebp
004128d9  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
004128dd  0f 84 ca 01 00 00        je 0x412aad
004128e3  83 7d 0a 09              cmp dword ptr [ebp + 0xa], 9
004128e7  0f 85 f4 00 00 00        jne 0x4129e1
004128ed  8a 45 0e                 mov al, byte ptr [ebp + 0xe]
004128f0  3c 20                    cmp al, 0x20
004128f2  0f 83 9d 01 00 00        jae 0x412a95
004128f8  0f b6 d0                 movzx edx, al
004128fb  66 8b 8c 56 4b 02 00 00  mov cx, word ptr [esi + edx*2 + 0x24b]
00412903  66 3b 4d 0f              cmp cx, word ptr [ebp + 0xf]
00412907  0f 85 c1 00 00 00        jne 0x4129ce
0041290d  8a d8                    mov bl, al
0041290f  8b 86 a7 03 00 00        mov eax, dword ptr [esi + 0x3a7]
00412915  8d 54 24 14              lea edx, [esp + 0x14]
00412919  40                       inc eax
0041291a  8d 4e 0c                 lea ecx, [esi + 0xc]
0041291d  52                       push edx
0041291e  88 5c 24 34              mov byte ptr [esp + 0x34], bl
00412922  89 86 a7 03 00 00        mov dword ptr [esi + 0x3a7], eax
00412928  e8 73 bc ff ff           call 0x40e5a0
0041292d  8b 4c 24 30              mov ecx, dword ptr [esp + 0x30]
00412931  0f b6 c3                 movzx eax, bl
00412934  66 ff 84 46 4b 02 00 00  inc word ptr [esi + eax*2 + 0x24b]
0041293c  8d ac 46 4b 02 00 00     lea ebp, [esi + eax*2 + 0x24b]
00412943  51                       push ecx
00412944  8b ce                    mov ecx, esi
00412946  e8 f5 c5 ff ff           call 0x40ef40
0041294b  8b f8                    mov edi, eax
0041294d  85 ff                    test edi, edi
0041294f  0f 84 58 01 00 00        je 0x412aad
00412955  83 3f 00                 cmp dword ptr [edi], 0
00412958  0f 86 4f 01 00 00        jbe 0x412aad
0041295e  8b ff                    mov edi, edi
00412960  8b 47 04                 mov eax, dword ptr [edi + 4]
00412963  85 c0                    test eax, eax
00412965  74 03                    je 0x41296a
00412967  89 47 08                 mov dword ptr [edi + 8], eax
0041296a  8b 07                    mov eax, dword ptr [edi]
0041296c  32 db                    xor bl, bl
0041296e  85 c0                    test eax, eax
00412970  0f 8e 37 01 00 00        jle 0x412aad
00412976  89 44 24 14              mov dword ptr [esp + 0x14], eax
0041297a  8d 9b 00 00 00 00        lea ebx, [ebx]
00412980  8b 47 08                 mov eax, dword ptr [edi + 8]
00412983  8b 10                    mov edx, dword ptr [eax]
00412985  66 8b 42 0f              mov ax, word ptr [edx + 0xf]
00412989  66 3b 45 00              cmp ax, word ptr [ebp]
0041298d  8b cf                    mov ecx, edi
0041298f  75 1e                    jne 0x4129af
00412991  e8 da f4 fe ff           call 0x401e70
00412996  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0041299a  51                       push ecx
0041299b  8d 4e 0c                 lea ecx, [esi + 0xc]
0041299e  89 44 24 30              mov dword ptr [esp + 0x30], eax
004129a2  e8 f9 bb ff ff           call 0x40e5a0
004129a7  66 ff 45 00              inc word ptr [ebp]
004129ab  b3 01                    mov bl, 1
004129ad  eb 07                    jmp 0x4129b6
004129af  6a 00                    push 0
004129b1  e8 8a c8 ff ff           call 0x40f240
004129b6  ff 4c 24 14              dec dword ptr [esp + 0x14]
004129ba  75 c4                    jne 0x412980
004129bc  84 db                    test bl, bl
004129be  0f 84 e9 00 00 00        je 0x412aad
004129c4  83 3f 00                 cmp dword ptr [edi], 0
004129c7  77 97                    ja 0x412960
004129c9  e9 df 00 00 00           jmp 0x412aad
004129ce  ff 86 a3 03 00 00        inc dword ptr [esi + 0x3a3]
004129d4  55                       push ebp
004129d5  8b ce                    mov ecx, esi
004129d7  e8 c4 df ff ff           call 0x4109a0
004129dc  e9 cc 00 00 00           jmp 0x412aad
004129e1  8d 54 24 14              lea edx, [esp + 0x14]
004129e5  52                       push edx
004129e6  8d 4e 0c                 lea ecx, [esi + 0xc]
004129e9  e8 b2 bb ff ff           call 0x40e5a0
004129ee  e9 ba 00 00 00           jmp 0x412aad
004129f3  8a 45 0e                 mov al, byte ptr [ebp + 0xe]
004129f6  3c 20                    cmp al, 0x20
004129f8  0f 83 97 00 00 00        jae 0x412a95
004129fe  0f b6 c0                 movzx eax, al
00412a01  33 c9                    xor ecx, ecx
00412a03  66 8b 8c 46 8b 02 00 00  mov cx, word ptr [esi + eax*2 + 0x28b]
00412a0b  33 d2                    xor edx, edx
00412a0d  66 8b 55 0f              mov dx, word ptr [ebp + 0xf]
00412a11  51                       push ecx
00412a12  8b ce                    mov ecx, esi
00412a14  52                       push edx
00412a15  e8 36 b2 ff ff           call 0x40dc50
00412a1a  84 c0                    test al, al
00412a1c  75 71                    jne 0x412a8f
00412a1e  ff 86 9f 03 00 00        inc dword ptr [esi + 0x39f]
00412a24  8b 45 17                 mov eax, dword ptr [ebp + 0x17]
00412a27  85 c0                    test eax, eax
00412a29  76 43                    jbe 0x412a6e
00412a2b  53                       push ebx
00412a2c  57                       push edi
00412a2d  55                       push ebp
00412a2e  8b ce                    mov ecx, esi
00412a30  e8 2b ed ff ff           call 0x411760
00412a35  33 c0                    xor eax, eax
00412a37  66 8b 45 11              mov ax, word ptr [ebp + 0x11]
00412a3b  53                       push ebx
00412a3c  57                       push edi
00412a3d  8b ce                    mov ecx, esi
00412a3f  50                       push eax
00412a40  e8 3b ef ff ff           call 0x411980
00412a45  85 c0                    test eax, eax
00412a47  89 44 24 14              mov dword ptr [esp + 0x14], eax
00412a4b  74 60                    je 0x412aad
00412a4d  66 8b 48 0f              mov cx, word ptr [eax + 0xf]
00412a51  0f b6 50 0e              movzx edx, byte ptr [eax + 0xe]
00412a55  66 41                    inc cx
00412a57  8d 44 24 14              lea eax, [esp + 0x14]
00412a5b  66 89 8c 56 8b 02 00 00  mov word ptr [esi + edx*2 + 0x28b], cx
00412a63  50                       push eax
00412a64  8d 4e 0c                 lea ecx, [esi + 0xc]
00412a67  e8 34 bb ff ff           call 0x40e5a0
00412a6c  eb 3f                    jmp 0x412aad
00412a6e  66 8b 4d 0f              mov cx, word ptr [ebp + 0xf]
00412a72  0f b6 55 0e              movzx edx, byte ptr [ebp + 0xe]
00412a76  66 41                    inc cx
00412a78  8d 44 24 14              lea eax, [esp + 0x14]
00412a7c  66 89 8c 56 8b 02 00 00  mov word ptr [esi + edx*2 + 0x28b], cx
00412a84  50                       push eax
00412a85  8d 4e 0c                 lea ecx, [esi + 0xc]
00412a88  e8 13 bb ff ff           call 0x40e5a0
00412a8d  eb 1e                    jmp 0x412aad
00412a8f  ff 86 9b 03 00 00        inc dword ptr [esi + 0x39b]
00412a95  8b 45 2f                 mov eax, dword ptr [ebp + 0x2f]
00412a98  50                       push eax
00412a99  e8 00 1e 01 00           call 0x42489e
00412a9e  83 c4 04                 add esp, 4
00412aa1  8d 8e f2 06 00 00        lea ecx, [esi + 0x6f2]
00412aa7  55                       push ebp
00412aa8  e8 b3 f8 fe ff           call 0x402360
00412aad  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00412ab1  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00412ab5  51                       push ecx
00412ab6  52                       push edx
00412ab7  8d 44 24 50              lea eax, [esp + 0x50]
00412abb  50                       push eax
00412abc  8b ce                    mov ecx, esi
00412abe  e8 7d bf ff ff           call 0x40ea40
00412ac3  8b e8                    mov ebp, eax
00412ac5  85 ed                    test ebp, ebp
00412ac7  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
00412acb  0f 85 bf fa ff ff        jne 0x412590
00412ad1  8b 86 c9 06 00 00        mov eax, dword ptr [esi + 0x6c9]
00412ad7  40                       inc eax
00412ad8  8d 4c 24 20              lea ecx, [esp + 0x20]
00412adc  89 86 c9 06 00 00        mov dword ptr [esi + 0x6c9], eax
00412ae2  c6 84 24 64 01 00 00 00  mov byte ptr [esp + 0x164], 0
00412aea  e8 c1 f2 ff ff           call 0x411db0
00412aef  8d 4c 24 48              lea ecx, [esp + 0x48]
00412af3  c7 84 24 64 01 00 00 ff ff ff ff mov dword ptr [esp + 0x164], 0xffffffff
00412afe  e8 6d e6 fe ff           call 0x401170
00412b03  b0 01                    mov al, 1
00412b05  8b 8c 24 5c 01 00 00     mov ecx, dword ptr [esp + 0x15c]
00412b0c  5f                       pop edi
00412b0d  5e                       pop esi
00412b0e  5d                       pop ebp
00412b0f  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00412b16  5b                       pop ebx
00412b17  81 c4 58 01 00 00        add esp, 0x158
00412b1d  c2 1c 00                 ret 0x1c
