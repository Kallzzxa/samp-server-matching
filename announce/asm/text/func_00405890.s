; _memmove @ 0x00405890, 829 bytes
00405890  55                       push ebp
00405891  8b ec                    mov ebp, esp
00405893  57                       push edi
00405894  56                       push esi
00405895  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00405898  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
0040589b  8b 7d 08                 mov edi, dword ptr [ebp + 8]
0040589e  8b c1                    mov eax, ecx
004058a0  8b d1                    mov edx, ecx
004058a2  03 c6                    add eax, esi
004058a4  3b fe                    cmp edi, esi
004058a6  76 08                    jbe 0x4058b0
004058a8  3b f8                    cmp edi, eax
004058aa  0f 82 7c 01 00 00        jb 0x405a2c
004058b0  f7 c7 03 00 00 00        test edi, 3
004058b6  75 14                    jne 0x4058cc
004058b8  c1 e9 02                 shr ecx, 2
004058bb  83 e2 03                 and edx, 3
004058be  83 f9 08                 cmp ecx, 8
004058c1  72 29                    jb 0x4058ec
004058c3  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004058c5  ff 24 95 dc 59 40 00     jmp dword ptr [edx*4 + 0x4059dc]
004058cc  8b c7                    mov eax, edi
004058ce  ba 03 00 00 00           mov edx, 3
004058d3  83 e9 04                 sub ecx, 4
004058d6  72 0c                    jb 0x4058e4
004058d8  83 e0 03                 and eax, 3
004058db  03 c8                    add ecx, eax
004058dd  ff 24 85 f0 58 40 00     jmp dword ptr [eax*4 + 0x4058f0]
004058e4  ff 24 8d ec 59 40 00     jmp dword ptr [ecx*4 + 0x4059ec]
004058eb  90                       nop
004058ec  ff 24 8d 70 59 40 00     jmp dword ptr [ecx*4 + 0x405970]
004058f3  90                       nop
004058f4  00 59 40                 add byte ptr [ecx + 0x40], bl
004058f7  00 2c 59                 add byte ptr [ecx + ebx*2], ch
004058fa  40                       inc eax
004058fb  00 50 59                 add byte ptr [eax + 0x59], dl
004058fe  40                       inc eax
004058ff  00 23                    add byte ptr [ebx], ah
00405901  d1 8a 06 88 07 8a        ror dword ptr [edx - 0x75f877fa], 1
00405907  46                       inc esi
00405908  01 88 47 01 8a 46        add dword ptr [eax + 0x468a0147], ecx
0040590e  02 c1                    add al, cl
00405910  e9 02 88 47 02           jmp 0x287e117
00405915  83 c6 03                 add esi, 3
00405918  83 c7 03                 add edi, 3
0040591b  83 f9 08                 cmp ecx, 8
0040591e  72 cc                    jb 0x4058ec
00405920  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405922  ff 24 95 dc 59 40 00     jmp dword ptr [edx*4 + 0x4059dc]
00405929  8d 49 00                 lea ecx, [ecx]
0040592c  23 d1                    and edx, ecx
0040592e  8a 06                    mov al, byte ptr [esi]
00405930  88 07                    mov byte ptr [edi], al
00405932  8a 46 01                 mov al, byte ptr [esi + 1]
00405935  c1 e9 02                 shr ecx, 2
00405938  88 47 01                 mov byte ptr [edi + 1], al
0040593b  83 c6 02                 add esi, 2
0040593e  83 c7 02                 add edi, 2
00405941  83 f9 08                 cmp ecx, 8
00405944  72 a6                    jb 0x4058ec
00405946  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405948  ff 24 95 dc 59 40 00     jmp dword ptr [edx*4 + 0x4059dc]
0040594f  90                       nop
00405950  23 d1                    and edx, ecx
00405952  8a 06                    mov al, byte ptr [esi]
00405954  88 07                    mov byte ptr [edi], al
00405956  83 c6 01                 add esi, 1
00405959  c1 e9 02                 shr ecx, 2
0040595c  83 c7 01                 add edi, 1
0040595f  83 f9 08                 cmp ecx, 8
00405962  72 88                    jb 0x4058ec
00405964  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405966  ff 24 95 dc 59 40 00     jmp dword ptr [edx*4 + 0x4059dc]
0040596d  8d 49 00                 lea ecx, [ecx]
00405970  d3 59 40 00              dd 0x004059d3
00405974  c0 59 40 00              dd 0x004059c0
00405978  b8 59 40 00              dd 0x004059b8
0040597c  b0 59 40 00              dd 0x004059b0
00405980  a8 59 40 00              dd 0x004059a8
00405984  a0 59 40 00              dd 0x004059a0
00405988  98 59 40 00              dd 0x00405998
0040598c  90 59 40 00              dd 0x00405990
00405990  8b 44 8e e4              mov eax, dword ptr [esi + ecx*4 - 0x1c]
00405994  89 44 8f e4              mov dword ptr [edi + ecx*4 - 0x1c], eax
00405998  8b 44 8e e8              mov eax, dword ptr [esi + ecx*4 - 0x18]
0040599c  89 44 8f e8              mov dword ptr [edi + ecx*4 - 0x18], eax
004059a0  8b 44 8e ec              mov eax, dword ptr [esi + ecx*4 - 0x14]
004059a4  89 44 8f ec              mov dword ptr [edi + ecx*4 - 0x14], eax
004059a8  8b 44 8e f0              mov eax, dword ptr [esi + ecx*4 - 0x10]
004059ac  89 44 8f f0              mov dword ptr [edi + ecx*4 - 0x10], eax
004059b0  8b 44 8e f4              mov eax, dword ptr [esi + ecx*4 - 0xc]
004059b4  89 44 8f f4              mov dword ptr [edi + ecx*4 - 0xc], eax
004059b8  8b 44 8e f8              mov eax, dword ptr [esi + ecx*4 - 8]
004059bc  89 44 8f f8              mov dword ptr [edi + ecx*4 - 8], eax
004059c0  8b 44 8e fc              mov eax, dword ptr [esi + ecx*4 - 4]
004059c4  89 44 8f fc              mov dword ptr [edi + ecx*4 - 4], eax
004059c8  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
004059cf  03 f0                    add esi, eax
004059d1  03 f8                    add edi, eax
004059d3  ff 24 95 dc 59 40 00     jmp dword ptr [edx*4 + 0x4059dc]
004059da  8b ff                    mov edi, edi
004059dc  ec 59 40 00              dd 0x004059ec
004059e0  f4 59 40 00              dd 0x004059f4
004059e4  00 5a 40 00              dd 0x00405a00
004059e8  14 5a 40 00              dd 0x00405a14
004059ec  8b 45 08                 mov eax, dword ptr [ebp + 8]
004059ef  5e                       pop esi
004059f0  5f                       pop edi
004059f1  c9                       leave
004059f2  c3                       ret
004059f3  90                       nop
004059f4  8a 06                    mov al, byte ptr [esi]
004059f6  88 07                    mov byte ptr [edi], al
004059f8  8b 45 08                 mov eax, dword ptr [ebp + 8]
004059fb  5e                       pop esi
004059fc  5f                       pop edi
004059fd  c9                       leave
004059fe  c3                       ret
004059ff  90                       nop
00405a00  8a 06                    mov al, byte ptr [esi]
00405a02  88 07                    mov byte ptr [edi], al
00405a04  8a 46 01                 mov al, byte ptr [esi + 1]
00405a07  88 47 01                 mov byte ptr [edi + 1], al
00405a0a  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405a0d  5e                       pop esi
00405a0e  5f                       pop edi
00405a0f  c9                       leave
00405a10  c3                       ret
00405a11  8d 49 00                 lea ecx, [ecx]
00405a14  8a 06                    mov al, byte ptr [esi]
00405a16  88 07                    mov byte ptr [edi], al
00405a18  8a 46 01                 mov al, byte ptr [esi + 1]
00405a1b  88 47 01                 mov byte ptr [edi + 1], al
00405a1e  8a 46 02                 mov al, byte ptr [esi + 2]
00405a21  88 47 02                 mov byte ptr [edi + 2], al
00405a24  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405a27  5e                       pop esi
00405a28  5f                       pop edi
00405a29  c9                       leave
00405a2a  c3                       ret
00405a2b  90                       nop
00405a2c  8d 74 31 fc              lea esi, [ecx + esi - 4]
00405a30  8d 7c 39 fc              lea edi, [ecx + edi - 4]
00405a34  f7 c7 03 00 00 00        test edi, 3
00405a3a  75 24                    jne 0x405a60
00405a3c  c1 e9 02                 shr ecx, 2
00405a3f  83 e2 03                 and edx, 3
00405a42  83 f9 08                 cmp ecx, 8
00405a45  72 0d                    jb 0x405a54
00405a47  fd                       std
00405a48  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405a4a  fc                       cld
00405a4b  ff 24 95 78 5b 40 00     jmp dword ptr [edx*4 + 0x405b78]
00405a52  8b ff                    mov edi, edi
00405a54  f7 d9                    neg ecx
00405a56  ff 24 8d 28 5b 40 00     jmp dword ptr [ecx*4 + 0x405b28]
00405a5d  8d 49 00                 lea ecx, [ecx]
00405a60  8b c7                    mov eax, edi
00405a62  ba 03 00 00 00           mov edx, 3
00405a67  83 f9 04                 cmp ecx, 4
00405a6a  72 0c                    jb 0x405a78
00405a6c  83 e0 03                 and eax, 3
00405a6f  2b c8                    sub ecx, eax
00405a71  ff 24 85 7c 5a 40 00     jmp dword ptr [eax*4 + 0x405a7c]
00405a78  ff 24 8d 78 5b 40 00     jmp dword ptr [ecx*4 + 0x405b78]
00405a7f  90                       nop
00405a80  8c 5a 40                 mov word ptr [edx + 0x40], ds
00405a83  00 b0 5a 40 00 d8        add byte ptr [eax - 0x27ffbfa6], dh
00405a89  5a                       pop edx
00405a8a  40                       inc eax
00405a8b  00 8a 46 03 23 d1        add byte ptr [edx - 0x2edcfcba], cl
00405a91  88 47 03                 mov byte ptr [edi + 3], al
00405a94  83 ee 01                 sub esi, 1
00405a97  c1 e9 02                 shr ecx, 2
00405a9a  83 ef 01                 sub edi, 1
00405a9d  83 f9 08                 cmp ecx, 8
00405aa0  72 b2                    jb 0x405a54
00405aa2  fd                       std
00405aa3  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405aa5  fc                       cld
00405aa6  ff 24 95 78 5b 40 00     jmp dword ptr [edx*4 + 0x405b78]
00405aad  8d 49 00                 lea ecx, [ecx]
00405ab0  8a 46 03                 mov al, byte ptr [esi + 3]
00405ab3  23 d1                    and edx, ecx
00405ab5  88 47 03                 mov byte ptr [edi + 3], al
00405ab8  8a 46 02                 mov al, byte ptr [esi + 2]
00405abb  c1 e9 02                 shr ecx, 2
00405abe  88 47 02                 mov byte ptr [edi + 2], al
00405ac1  83 ee 02                 sub esi, 2
00405ac4  83 ef 02                 sub edi, 2
00405ac7  83 f9 08                 cmp ecx, 8
00405aca  72 88                    jb 0x405a54
00405acc  fd                       std
00405acd  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405acf  fc                       cld
00405ad0  ff 24 95 78 5b 40 00     jmp dword ptr [edx*4 + 0x405b78]
00405ad7  90                       nop
00405ad8  8a 46 03                 mov al, byte ptr [esi + 3]
00405adb  23 d1                    and edx, ecx
00405add  88 47 03                 mov byte ptr [edi + 3], al
00405ae0  8a 46 02                 mov al, byte ptr [esi + 2]
00405ae3  88 47 02                 mov byte ptr [edi + 2], al
00405ae6  8a 46 01                 mov al, byte ptr [esi + 1]
00405ae9  c1 e9 02                 shr ecx, 2
00405aec  88 47 01                 mov byte ptr [edi + 1], al
00405aef  83 ee 03                 sub esi, 3
00405af2  83 ef 03                 sub edi, 3
00405af5  83 f9 08                 cmp ecx, 8
00405af8  0f 82 56 ff ff ff        jb 0x405a54
00405afe  fd                       std
00405aff  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00405b01  fc                       cld
00405b02  ff 24 95 78 5b 40 00     jmp dword ptr [edx*4 + 0x405b78]
00405b09  8d 49 00                 lea ecx, [ecx]
00405b0c  2c 5b                    sub al, 0x5b
00405b0e  40                       inc eax
00405b0f  00 34 5b                 add byte ptr [ebx + ebx*2], dh
00405b12  40                       inc eax
00405b13  00 3c 5b                 add byte ptr [ebx + ebx*2], bh
00405b16  40                       inc eax
00405b17  00 44 5b 40              add byte ptr [ebx + ebx*2 + 0x40], al
00405b1b  00 4c 5b 40              add byte ptr [ebx + ebx*2 + 0x40], cl
00405b1f  00 54 5b 40              add byte ptr [ebx + ebx*2 + 0x40], dl
00405b23  00 5c 5b 40              add byte ptr [ebx + ebx*2 + 0x40], bl
00405b27  00 6f 5b                 add byte ptr [edi + 0x5b], ch
00405b2a  40                       inc eax
00405b2b  00 8b 44 8e 1c 89        add byte ptr [ebx - 0x76e371bc], cl
00405b31  44                       inc esp
00405b32  8f                       db 0x8f
00405b33  1c 8b                    sbb al, 0x8b
00405b35  44                       inc esp
00405b36  8e 18                    mov ds, word ptr [eax]
00405b38  89 44 8f 18              mov dword ptr [edi + ecx*4 + 0x18], eax
00405b3c  8b 44 8e 14              mov eax, dword ptr [esi + ecx*4 + 0x14]
00405b40  89 44 8f 14              mov dword ptr [edi + ecx*4 + 0x14], eax
00405b44  8b 44 8e 10              mov eax, dword ptr [esi + ecx*4 + 0x10]
00405b48  89 44 8f 10              mov dword ptr [edi + ecx*4 + 0x10], eax
00405b4c  8b 44 8e 0c              mov eax, dword ptr [esi + ecx*4 + 0xc]
00405b50  89 44 8f 0c              mov dword ptr [edi + ecx*4 + 0xc], eax
00405b54  8b 44 8e 08              mov eax, dword ptr [esi + ecx*4 + 8]
00405b58  89 44 8f 08              mov dword ptr [edi + ecx*4 + 8], eax
00405b5c  8b 44 8e 04              mov eax, dword ptr [esi + ecx*4 + 4]
00405b60  89 44 8f 04              mov dword ptr [edi + ecx*4 + 4], eax
00405b64  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
00405b6b  03 f0                    add esi, eax
00405b6d  03 f8                    add edi, eax
00405b6f  ff 24 95 78 5b 40 00     jmp dword ptr [edx*4 + 0x405b78]
00405b76  8b ff                    mov edi, edi
00405b78  88 5b 40 00              dd 0x00405b88
00405b7c  90 5b 40 00              dd 0x00405b90
00405b80  a0 5b 40 00              dd 0x00405ba0
00405b84  b4 5b 40 00              dd 0x00405bb4
00405b88  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405b8b  5e                       pop esi
00405b8c  5f                       pop edi
00405b8d  c9                       leave
00405b8e  c3                       ret
00405b8f  90                       nop
00405b90  8a 46 03                 mov al, byte ptr [esi + 3]
00405b93  88 47 03                 mov byte ptr [edi + 3], al
00405b96  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405b99  5e                       pop esi
00405b9a  5f                       pop edi
00405b9b  c9                       leave
00405b9c  c3                       ret
00405b9d  8d 49 00                 lea ecx, [ecx]
00405ba0  8a 46 03                 mov al, byte ptr [esi + 3]
00405ba3  88 47 03                 mov byte ptr [edi + 3], al
00405ba6  8a 46 02                 mov al, byte ptr [esi + 2]
00405ba9  88 47 02                 mov byte ptr [edi + 2], al
00405bac  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405baf  5e                       pop esi
00405bb0  5f                       pop edi
00405bb1  c9                       leave
00405bb2  c3                       ret
00405bb3  90                       nop
00405bb4  8a 46 03                 mov al, byte ptr [esi + 3]
00405bb7  88 47 03                 mov byte ptr [edi + 3], al
00405bba  8a 46 02                 mov al, byte ptr [esi + 2]
00405bbd  88 47 02                 mov byte ptr [edi + 2], al
00405bc0  8a 46 01                 mov al, byte ptr [esi + 1]
00405bc3  88 47 01                 mov byte ptr [edi + 1], al
00405bc6  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405bc9  5e                       pop esi
00405bca  5f                       pop edi
00405bcb  c9                       leave
00405bcc  c3                       ret
