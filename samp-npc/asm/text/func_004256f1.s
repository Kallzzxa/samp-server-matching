; __ftell_lk @ 0x004256f1, 354 bytes
004256f1  55                       push ebp
004256f2  8b ec                    mov ebp, esp
004256f4  83 ec 0c                 sub esp, 0xc
004256f7  53                       push ebx
004256f8  56                       push esi
004256f9  57                       push edi
004256fa  8b 7d 08                 mov edi, dword ptr [ebp + 8]
004256fd  8b 77 10                 mov esi, dword ptr [edi + 0x10]
00425700  33 db                    xor ebx, ebx
00425702  39 5f 04                 cmp dword ptr [edi + 4], ebx
00425705  89 75 f4                 mov dword ptr [ebp - 0xc], esi
00425708  7d 03                    jge 0x42570d
0042570a  89 5f 04                 mov dword ptr [edi + 4], ebx
0042570d  6a 01                    push 1
0042570f  53                       push ebx
00425710  56                       push esi
00425711  e8 ad 59 00 00           call 0x42b0c3
00425716  83 c4 0c                 add esp, 0xc
00425719  3b c3                    cmp eax, ebx
0042571b  89 45 fc                 mov dword ptr [ebp - 4], eax
0042571e  7c 6e                    jl 0x42578e
00425720  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
00425723  66 f7 c1 08 01           test cx, 0x108
00425728  75 08                    jne 0x425732
0042572a  2b 47 04                 sub eax, dword ptr [edi + 4]
0042572d  e9 1c 01 00 00           jmp 0x42584e
00425732  8b 07                    mov eax, dword ptr [edi]
00425734  8b 57 08                 mov edx, dword ptr [edi + 8]
00425737  8b d8                    mov ebx, eax
00425739  2b da                    sub ebx, edx
0042573b  f6 c1 03                 test cl, 3
0042573e  89 5d f8                 mov dword ptr [ebp - 8], ebx
00425741  74 3c                    je 0x42577f
00425743  8b de                    mov ebx, esi
00425745  8b ce                    mov ecx, esi
00425747  c1 fb 05                 sar ebx, 5
0042574a  8b 1c 9d 20 74 47 00     mov ebx, dword ptr [ebx*4 + 0x477420]
00425751  83 e1 1f                 and ecx, 0x1f
00425754  8d 0c c9                 lea ecx, [ecx + ecx*8]
00425757  f6 44 8b 04 80           test byte ptr [ebx + ecx*4 + 4], 0x80
0042575c  74 13                    je 0x425771
0042575e  8b ca                    mov ecx, edx
00425760  3b c8                    cmp ecx, eax
00425762  73 0d                    jae 0x425771
00425764  80 39 0a                 cmp byte ptr [ecx], 0xa
00425767  75 03                    jne 0x42576c
00425769  ff 45 f8                 inc dword ptr [ebp - 8]
0042576c  41                       inc ecx
0042576d  3b 0f                    cmp ecx, dword ptr [edi]
0042576f  72 f3                    jb 0x425764
00425771  83 7d fc 00              cmp dword ptr [ebp - 4], 0
00425775  75 1f                    jne 0x425796
00425777  8b 45 f8                 mov eax, dword ptr [ebp - 8]
0042577a  e9 cf 00 00 00           jmp 0x42584e
0042577f  84 c9                    test cl, cl
00425781  78 ee                    js 0x425771
00425783  e8 54 4d 00 00           call 0x42a4dc
00425788  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
0042578e  83 c8 ff                 or eax, 0xffffffff
00425791  e9 b8 00 00 00           jmp 0x42584e
00425796  f6 47 0c 01              test byte ptr [edi + 0xc], 1
0042579a  0f 84 a6 00 00 00        je 0x425846
004257a0  8b 4f 04                 mov ecx, dword ptr [edi + 4]
004257a3  85 c9                    test ecx, ecx
004257a5  75 08                    jne 0x4257af
004257a7  21 4d f8                 and dword ptr [ebp - 8], ecx
004257aa  e9 97 00 00 00           jmp 0x425846
004257af  2b c2                    sub eax, edx
004257b1  03 c1                    add eax, ecx
004257b3  89 45 08                 mov dword ptr [ebp + 8], eax
004257b6  8b c6                    mov eax, esi
004257b8  c1 f8 05                 sar eax, 5
004257bb  8d 1c 85 20 74 47 00     lea ebx, [eax*4 + 0x477420]
004257c2  8b c6                    mov eax, esi
004257c4  83 e0 1f                 and eax, 0x1f
004257c7  8d 34 c0                 lea esi, [eax + eax*8]
004257ca  8b 03                    mov eax, dword ptr [ebx]
004257cc  c1 e6 02                 shl esi, 2
004257cf  f6 44 06 04 80           test byte ptr [esi + eax + 4], 0x80
004257d4  74 6a                    je 0x425840
004257d6  6a 02                    push 2
004257d8  6a 00                    push 0
004257da  ff 75 f4                 push dword ptr [ebp - 0xc]
004257dd  e8 e1 58 00 00           call 0x42b0c3
004257e2  83 c4 0c                 add esp, 0xc
004257e5  3b 45 fc                 cmp eax, dword ptr [ebp - 4]
004257e8  75 1d                    jne 0x425807
004257ea  8b 47 08                 mov eax, dword ptr [edi + 8]
004257ed  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004257f0  03 c8                    add ecx, eax
004257f2  eb 09                    jmp 0x4257fd
004257f4  80 38 0a                 cmp byte ptr [eax], 0xa
004257f7  75 03                    jne 0x4257fc
004257f9  ff 45 08                 inc dword ptr [ebp + 8]
004257fc  40                       inc eax
004257fd  3b c1                    cmp eax, ecx
004257ff  72 f3                    jb 0x4257f4
00425801  f6 47 0d 20              test byte ptr [edi + 0xd], 0x20
00425805  eb 34                    jmp 0x42583b
00425807  6a 00                    push 0
00425809  ff 75 fc                 push dword ptr [ebp - 4]
0042580c  ff 75 f4                 push dword ptr [ebp - 0xc]
0042580f  e8 af 58 00 00           call 0x42b0c3
00425814  b8 00 02 00 00           mov eax, 0x200
00425819  83 c4 0c                 add esp, 0xc
0042581c  39 45 08                 cmp dword ptr [ebp + 8], eax
0042581f  77 0d                    ja 0x42582e
00425821  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
00425824  f6 c1 08                 test cl, 8
00425827  74 05                    je 0x42582e
00425829  f6 c5 04                 test ch, 4
0042582c  74 03                    je 0x425831
0042582e  8b 47 18                 mov eax, dword ptr [edi + 0x18]
00425831  89 45 08                 mov dword ptr [ebp + 8], eax
00425834  8b 03                    mov eax, dword ptr [ebx]
00425836  f6 44 06 04 04           test byte ptr [esi + eax + 4], 4
0042583b  74 03                    je 0x425840
0042583d  ff 45 08                 inc dword ptr [ebp + 8]
00425840  8b 45 08                 mov eax, dword ptr [ebp + 8]
00425843  29 45 fc                 sub dword ptr [ebp - 4], eax
00425846  8b 45 f8                 mov eax, dword ptr [ebp - 8]
00425849  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042584c  03 c1                    add eax, ecx
0042584e  5f                       pop edi
0042584f  5e                       pop esi
00425850  5b                       pop ebx
00425851  c9                       leave
00425852  c3                       ret
