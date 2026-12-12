; FUN_0043067c @ 0x0043067c, 400 bytes
0043067c  55                       push ebp
0043067d  8b ec                    mov ebp, esp
0043067f  83 ec 1c                 sub esp, 0x1c
00430682  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00430687  53                       push ebx
00430688  56                       push esi
00430689  8b 75 08                 mov esi, dword ptr [ebp + 8]
0043068c  33 db                    xor ebx, ebx
0043068e  3b f3                    cmp esi, ebx
00430690  89 45 fc                 mov dword ptr [ebp - 4], eax
00430693  57                       push edi
00430694  0f 84 54 01 00 00        je 0x4307ee
0043069a  33 d2                    xor edx, edx
0043069c  33 c0                    xor eax, eax
0043069e  39 b0 48 2e 44 00        cmp dword ptr [eax + 0x442e48], esi
004306a4  74 65                    je 0x43070b
004306a6  83 c0 30                 add eax, 0x30
004306a9  42                       inc edx
004306aa  3d f0 00 00 00           cmp eax, 0xf0
004306af  72 ed                    jb 0x43069e
004306b1  8d 45 e8                 lea eax, [ebp - 0x18]
004306b4  50                       push eax
004306b5  56                       push esi
004306b6  ff 15 ac 50 43 00        call dword ptr [0x4350ac]
004306bc  83 f8 01                 cmp eax, 1
004306bf  0f 85 21 01 00 00        jne 0x4307e6
004306c5  6a 40                    push 0x40
004306c7  33 c0                    xor eax, eax
004306c9  83 7d e8 01              cmp dword ptr [ebp - 0x18], 1
004306cd  59                       pop ecx
004306ce  bf e0 71 47 00           mov edi, 0x4771e0
004306d3  f3 ab                    rep stosd dword ptr es:[edi], eax
004306d5  aa                       stosb byte ptr es:[edi], al
004306d6  89 35 e4 72 47 00        mov dword ptr [0x4772e4], esi
004306dc  89 1d c8 71 47 00        mov dword ptr [0x4771c8], ebx
004306e2  0f 86 ec 00 00 00        jbe 0x4307d4
004306e8  80 7d ee 00              cmp byte ptr [ebp - 0x12], 0
004306ec  0f 84 ba 00 00 00        je 0x4307ac
004306f2  8d 4d ef                 lea ecx, [ebp - 0x11]
004306f5  8a 11                    mov dl, byte ptr [ecx]
004306f7  84 d2                    test dl, dl
004306f9  0f 84 ad 00 00 00        je 0x4307ac
004306ff  0f b6 41 ff              movzx eax, byte ptr [ecx - 1]
00430703  0f b6 d2                 movzx edx, dl
00430706  e9 91 00 00 00           jmp 0x43079c
0043070b  6a 40                    push 0x40
0043070d  33 c0                    xor eax, eax
0043070f  59                       pop ecx
00430710  bf e0 71 47 00           mov edi, 0x4771e0
00430715  f3 ab                    rep stosd dword ptr es:[edi], eax
00430717  8d 0c 52                 lea ecx, [edx + edx*2]
0043071a  c1 e1 04                 shl ecx, 4
0043071d  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
00430720  aa                       stosb byte ptr es:[edi], al
00430721  8d 99 58 2e 44 00        lea ebx, [ecx + 0x442e58]
00430727  8a 03                    mov al, byte ptr [ebx]
00430729  8b f3                    mov esi, ebx
0043072b  eb 29                    jmp 0x430756
0043072d  8a 56 01                 mov dl, byte ptr [esi + 1]
00430730  84 d2                    test dl, dl
00430732  74 26                    je 0x43075a
00430734  0f b6 c0                 movzx eax, al
00430737  0f b6 fa                 movzx edi, dl
0043073a  3b c7                    cmp eax, edi
0043073c  77 14                    ja 0x430752
0043073e  8b 55 e4                 mov edx, dword ptr [ebp - 0x1c]
00430741  8a 92 40 2e 44 00        mov dl, byte ptr [edx + 0x442e40]
00430747  08 90 e1 71 47 00        or byte ptr [eax + 0x4771e1], dl
0043074d  40                       inc eax
0043074e  3b c7                    cmp eax, edi
00430750  76 f5                    jbe 0x430747
00430752  46                       inc esi
00430753  46                       inc esi
00430754  8a 06                    mov al, byte ptr [esi]
00430756  84 c0                    test al, al
00430758  75 d3                    jne 0x43072d
0043075a  ff 45 e4                 inc dword ptr [ebp - 0x1c]
0043075d  83 c3 08                 add ebx, 8
00430760  83 7d e4 04              cmp dword ptr [ebp - 0x1c], 4
00430764  72 c1                    jb 0x430727
00430766  8b 45 08                 mov eax, dword ptr [ebp + 8]
00430769  a3 e4 72 47 00           mov dword ptr [0x4772e4], eax
0043076e  c7 05 d0 71 47 00 01 00 00 00 mov dword ptr [0x4771d0], 1
00430778  e8 ac fc ff ff           call 0x430429
0043077d  8d 89 4c 2e 44 00        lea ecx, [ecx + 0x442e4c]
00430783  8b f1                    mov esi, ecx
00430785  bf f0 72 47 00           mov edi, 0x4772f0
0043078a  a5                       movsd dword ptr es:[edi], dword ptr [esi]
0043078b  a5                       movsd dword ptr es:[edi], dword ptr [esi]
0043078c  a3 c8 71 47 00           mov dword ptr [0x4771c8], eax
00430791  a5                       movsd dword ptr es:[edi], dword ptr [esi]
00430792  eb 5f                    jmp 0x4307f3
00430794  80 88 e1 71 47 00 04     or byte ptr [eax + 0x4771e1], 4
0043079b  40                       inc eax
0043079c  3b c2                    cmp eax, edx
0043079e  76 f4                    jbe 0x430794
004307a0  41                       inc ecx
004307a1  41                       inc ecx
004307a2  80 79 ff 00              cmp byte ptr [ecx - 1], 0
004307a6  0f 85 49 ff ff ff        jne 0x4306f5
004307ac  33 c9                    xor ecx, ecx
004307ae  41                       inc ecx
004307af  8b c1                    mov eax, ecx
004307b1  80 88 e1 71 47 00 08     or byte ptr [eax + 0x4771e1], 8
004307b8  40                       inc eax
004307b9  3d ff 00 00 00           cmp eax, 0xff
004307be  72 f1                    jb 0x4307b1
004307c0  8b c6                    mov eax, esi
004307c2  e8 62 fc ff ff           call 0x430429
004307c7  a3 c8 71 47 00           mov dword ptr [0x4771c8], eax
004307cc  89 0d d0 71 47 00        mov dword ptr [0x4771d0], ecx
004307d2  eb 06                    jmp 0x4307da
004307d4  89 1d d0 71 47 00        mov dword ptr [0x4771d0], ebx
004307da  33 c0                    xor eax, eax
004307dc  bf f0 72 47 00           mov edi, 0x4772f0
004307e1  ab                       stosd dword ptr es:[edi], eax
004307e2  ab                       stosd dword ptr es:[edi], eax
004307e3  ab                       stosd dword ptr es:[edi], eax
004307e4  eb 0d                    jmp 0x4307f3
004307e6  39 1d 80 71 47 00        cmp dword ptr [0x477180], ebx
004307ec  74 0e                    je 0x4307fc
004307ee  e8 65 fc ff ff           call 0x430458
004307f3  e8 89 fc ff ff           call 0x430481
004307f8  33 c0                    xor eax, eax
004307fa  eb 03                    jmp 0x4307ff
004307fc  83 c8 ff                 or eax, 0xffffffff
004307ff  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00430802  5f                       pop edi
00430803  5e                       pop esi
00430804  5b                       pop ebx
00430805  e8 8f 9e ff ff           call 0x42a699
0043080a  c9                       leave
0043080b  c3                       ret
