; ___sbh_alloc_new_group @ 0x00404067, 262 bytes
00404067  55                       push ebp
00404068  8b ec                    mov ebp, esp
0040406a  51                       push ecx
0040406b  51                       push ecx
0040406c  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040406f  8b 41 08                 mov eax, dword ptr [ecx + 8]
00404072  53                       push ebx
00404073  56                       push esi
00404074  8b 71 10                 mov esi, dword ptr [ecx + 0x10]
00404077  57                       push edi
00404078  33 db                    xor ebx, ebx
0040407a  eb 03                    jmp 0x40407f
0040407c  d1 e0                    shl eax, 1
0040407e  43                       inc ebx
0040407f  85 c0                    test eax, eax
00404081  7d f9                    jge 0x40407c
00404083  8b c3                    mov eax, ebx
00404085  69 c0 04 02 00 00        imul eax, eax, 0x204
0040408b  8d 84 30 44 01 00 00     lea eax, [eax + esi + 0x144]
00404092  6a 3f                    push 0x3f
00404094  89 45 f8                 mov dword ptr [ebp - 8], eax
00404097  5a                       pop edx
00404098  89 40 08                 mov dword ptr [eax + 8], eax
0040409b  89 40 04                 mov dword ptr [eax + 4], eax
0040409e  83 c0 08                 add eax, 8
004040a1  4a                       dec edx
004040a2  75 f4                    jne 0x404098
004040a4  6a 04                    push 4
004040a6  8b fb                    mov edi, ebx
004040a8  68 00 10 00 00           push 0x1000
004040ad  c1 e7 0f                 shl edi, 0xf
004040b0  03 79 0c                 add edi, dword ptr [ecx + 0xc]
004040b3  68 00 80 00 00           push 0x8000
004040b8  57                       push edi
004040b9  ff 15 8c 70 40 00        call dword ptr [0x40708c]
004040bf  85 c0                    test eax, eax
004040c1  75 08                    jne 0x4040cb
004040c3  83 c8 ff                 or eax, 0xffffffff
004040c6  e9 9d 00 00 00           jmp 0x404168
004040cb  8d 97 00 70 00 00        lea edx, [edi + 0x7000]
004040d1  3b fa                    cmp edi, edx
004040d3  89 55 fc                 mov dword ptr [ebp - 4], edx
004040d6  77 43                    ja 0x40411b
004040d8  8b ca                    mov ecx, edx
004040da  2b cf                    sub ecx, edi
004040dc  c1 e9 0c                 shr ecx, 0xc
004040df  8d 47 10                 lea eax, [edi + 0x10]
004040e2  41                       inc ecx
004040e3  83 48 f8 ff              or dword ptr [eax - 8], 0xffffffff
004040e7  83 88 ec 0f 00 00 ff     or dword ptr [eax + 0xfec], 0xffffffff
004040ee  8d 90 fc 0f 00 00        lea edx, [eax + 0xffc]
004040f4  89 10                    mov dword ptr [eax], edx
004040f6  8d 90 fc ef ff ff        lea edx, [eax - 0x1004]
004040fc  c7 40 fc f0 0f 00 00     mov dword ptr [eax - 4], 0xff0
00404103  89 50 04                 mov dword ptr [eax + 4], edx
00404106  c7 80 e8 0f 00 00 f0 0f 00 00 mov dword ptr [eax + 0xfe8], 0xff0
00404110  05 00 10 00 00           add eax, 0x1000
00404115  49                       dec ecx
00404116  75 cb                    jne 0x4040e3
00404118  8b 55 fc                 mov edx, dword ptr [ebp - 4]
0040411b  8b 45 f8                 mov eax, dword ptr [ebp - 8]
0040411e  05 f8 01 00 00           add eax, 0x1f8
00404123  8d 4f 0c                 lea ecx, [edi + 0xc]
00404126  89 48 04                 mov dword ptr [eax + 4], ecx
00404129  89 41 08                 mov dword ptr [ecx + 8], eax
0040412c  8d 4a 0c                 lea ecx, [edx + 0xc]
0040412f  89 48 08                 mov dword ptr [eax + 8], ecx
00404132  89 41 04                 mov dword ptr [ecx + 4], eax
00404135  83 64 9e 44 00           and dword ptr [esi + ebx*4 + 0x44], 0
0040413a  33 ff                    xor edi, edi
0040413c  47                       inc edi
0040413d  89 bc 9e c4 00 00 00     mov dword ptr [esi + ebx*4 + 0xc4], edi
00404144  8a 46 43                 mov al, byte ptr [esi + 0x43]
00404147  8a c8                    mov cl, al
00404149  fe c1                    inc cl
0040414b  84 c0                    test al, al
0040414d  8b 45 08                 mov eax, dword ptr [ebp + 8]
00404150  88 4e 43                 mov byte ptr [esi + 0x43], cl
00404153  75 03                    jne 0x404158
00404155  09 78 04                 or dword ptr [eax + 4], edi
00404158  ba 00 00 00 80           mov edx, 0x80000000
0040415d  8b cb                    mov ecx, ebx
0040415f  d3 ea                    shr edx, cl
00404161  f7 d2                    not edx
00404163  21 50 08                 and dword ptr [eax + 8], edx
00404166  8b c3                    mov eax, ebx
00404168  5f                       pop edi
00404169  5e                       pop esi
0040416a  5b                       pop ebx
0040416b  c9                       leave
0040416c  c3                       ret
