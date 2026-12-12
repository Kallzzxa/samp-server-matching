; _memmove @ 0x004248b0, 829 bytes
004248b0  55                       push ebp
004248b1  8b ec                    mov ebp, esp
004248b3  57                       push edi
004248b4  56                       push esi
004248b5  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
004248b8  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
004248bb  8b 7d 08                 mov edi, dword ptr [ebp + 8]
004248be  8b c1                    mov eax, ecx
004248c0  8b d1                    mov edx, ecx
004248c2  03 c6                    add eax, esi
004248c4  3b fe                    cmp edi, esi
004248c6  76 08                    jbe 0x4248d0
004248c8  3b f8                    cmp edi, eax
004248ca  0f 82 7c 01 00 00        jb 0x424a4c
004248d0  f7 c7 03 00 00 00        test edi, 3
004248d6  75 14                    jne 0x4248ec
004248d8  c1 e9 02                 shr ecx, 2
004248db  83 e2 03                 and edx, 3
004248de  83 f9 08                 cmp ecx, 8
004248e1  72 29                    jb 0x42490c
004248e3  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004248e5  ff 24 95 fc 49 42 00     jmp dword ptr [edx*4 + 0x4249fc]
004248ec  8b c7                    mov eax, edi
004248ee  ba 03 00 00 00           mov edx, 3
004248f3  83 e9 04                 sub ecx, 4
004248f6  72 0c                    jb 0x424904
004248f8  83 e0 03                 and eax, 3
004248fb  03 c8                    add ecx, eax
004248fd  ff 24 85 10 49 42 00     jmp dword ptr [eax*4 + 0x424910]
00424904  ff 24 8d 0c 4a 42 00     jmp dword ptr [ecx*4 + 0x424a0c]
0042490b  90                       nop
0042490c  ff 24 8d 90 49 42 00     jmp dword ptr [ecx*4 + 0x424990]
00424913  90                       nop
00424914  20 49 42                 and byte ptr [ecx + 0x42], cl
00424917  00 4c 49 42              add byte ptr [ecx + ecx*2 + 0x42], cl
0042491b  00 70 49                 add byte ptr [eax + 0x49], dh
0042491e  42                       inc edx
0042491f  00 23                    add byte ptr [ebx], ah
00424921  d1 8a 06 88 07 8a        ror dword ptr [edx - 0x75f877fa], 1
00424927  46                       inc esi
00424928  01 88 47 01 8a 46        add dword ptr [eax + 0x468a0147], ecx
0042492e  02 c1                    add al, cl
00424930  e9 02 88 47 02           jmp 0x289d137
00424935  83 c6 03                 add esi, 3
00424938  83 c7 03                 add edi, 3
0042493b  83 f9 08                 cmp ecx, 8
0042493e  72 cc                    jb 0x42490c
00424940  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00424942  ff 24 95 fc 49 42 00     jmp dword ptr [edx*4 + 0x4249fc]
00424949  8d 49 00                 lea ecx, [ecx]
0042494c  23 d1                    and edx, ecx
0042494e  8a 06                    mov al, byte ptr [esi]
00424950  88 07                    mov byte ptr [edi], al
00424952  8a 46 01                 mov al, byte ptr [esi + 1]
00424955  c1 e9 02                 shr ecx, 2
00424958  88 47 01                 mov byte ptr [edi + 1], al
0042495b  83 c6 02                 add esi, 2
0042495e  83 c7 02                 add edi, 2
00424961  83 f9 08                 cmp ecx, 8
00424964  72 a6                    jb 0x42490c
00424966  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00424968  ff 24 95 fc 49 42 00     jmp dword ptr [edx*4 + 0x4249fc]
0042496f  90                       nop
00424970  23 d1                    and edx, ecx
00424972  8a 06                    mov al, byte ptr [esi]
00424974  88 07                    mov byte ptr [edi], al
00424976  83 c6 01                 add esi, 1
00424979  c1 e9 02                 shr ecx, 2
0042497c  83 c7 01                 add edi, 1
0042497f  83 f9 08                 cmp ecx, 8
00424982  72 88                    jb 0x42490c
00424984  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00424986  ff 24 95 fc 49 42 00     jmp dword ptr [edx*4 + 0x4249fc]
0042498d  8d 49 00                 lea ecx, [ecx]
00424990  f3 49 42 00              dd 0x004249f3
00424994  e0 49 42 00              dd 0x004249e0
00424998  d8 49 42 00              dd 0x004249d8
0042499c  d0 49 42 00              dd 0x004249d0
004249a0  c8 49 42 00              dd 0x004249c8
004249a4  c0 49 42 00              dd 0x004249c0
004249a8  b8 49 42 00              dd 0x004249b8
004249ac  b0 49 42 00              dd 0x004249b0
004249b0  8b 44 8e e4              mov eax, dword ptr [esi + ecx*4 - 0x1c]
004249b4  89 44 8f e4              mov dword ptr [edi + ecx*4 - 0x1c], eax
004249b8  8b 44 8e e8              mov eax, dword ptr [esi + ecx*4 - 0x18]
004249bc  89 44 8f e8              mov dword ptr [edi + ecx*4 - 0x18], eax
004249c0  8b 44 8e ec              mov eax, dword ptr [esi + ecx*4 - 0x14]
004249c4  89 44 8f ec              mov dword ptr [edi + ecx*4 - 0x14], eax
004249c8  8b 44 8e f0              mov eax, dword ptr [esi + ecx*4 - 0x10]
004249cc  89 44 8f f0              mov dword ptr [edi + ecx*4 - 0x10], eax
004249d0  8b 44 8e f4              mov eax, dword ptr [esi + ecx*4 - 0xc]
004249d4  89 44 8f f4              mov dword ptr [edi + ecx*4 - 0xc], eax
004249d8  8b 44 8e f8              mov eax, dword ptr [esi + ecx*4 - 8]
004249dc  89 44 8f f8              mov dword ptr [edi + ecx*4 - 8], eax
004249e0  8b 44 8e fc              mov eax, dword ptr [esi + ecx*4 - 4]
004249e4  89 44 8f fc              mov dword ptr [edi + ecx*4 - 4], eax
004249e8  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
004249ef  03 f0                    add esi, eax
004249f1  03 f8                    add edi, eax
004249f3  ff 24 95 fc 49 42 00     jmp dword ptr [edx*4 + 0x4249fc]
004249fa  8b ff                    mov edi, edi
004249fc  0c 4a 42 00              dd 0x00424a0c
00424a00  14 4a 42 00              dd 0x00424a14
00424a04  20 4a 42 00              dd 0x00424a20
00424a08  34 4a 42 00              dd 0x00424a34
00424a0c  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424a0f  5e                       pop esi
00424a10  5f                       pop edi
00424a11  c9                       leave
00424a12  c3                       ret
00424a13  90                       nop
00424a14  8a 06                    mov al, byte ptr [esi]
00424a16  88 07                    mov byte ptr [edi], al
00424a18  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424a1b  5e                       pop esi
00424a1c  5f                       pop edi
00424a1d  c9                       leave
00424a1e  c3                       ret
00424a1f  90                       nop
00424a20  8a 06                    mov al, byte ptr [esi]
00424a22  88 07                    mov byte ptr [edi], al
00424a24  8a 46 01                 mov al, byte ptr [esi + 1]
00424a27  88 47 01                 mov byte ptr [edi + 1], al
00424a2a  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424a2d  5e                       pop esi
00424a2e  5f                       pop edi
00424a2f  c9                       leave
00424a30  c3                       ret
00424a31  8d 49 00                 lea ecx, [ecx]
00424a34  8a 06                    mov al, byte ptr [esi]
00424a36  88 07                    mov byte ptr [edi], al
00424a38  8a 46 01                 mov al, byte ptr [esi + 1]
00424a3b  88 47 01                 mov byte ptr [edi + 1], al
00424a3e  8a 46 02                 mov al, byte ptr [esi + 2]
00424a41  88 47 02                 mov byte ptr [edi + 2], al
00424a44  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424a47  5e                       pop esi
00424a48  5f                       pop edi
00424a49  c9                       leave
00424a4a  c3                       ret
00424a4b  90                       nop
00424a4c  8d 74 31 fc              lea esi, [ecx + esi - 4]
00424a50  8d 7c 39 fc              lea edi, [ecx + edi - 4]
00424a54  f7 c7 03 00 00 00        test edi, 3
00424a5a  75 24                    jne 0x424a80
00424a5c  c1 e9 02                 shr ecx, 2
00424a5f  83 e2 03                 and edx, 3
00424a62  83 f9 08                 cmp ecx, 8
00424a65  72 0d                    jb 0x424a74
00424a67  fd                       std
00424a68  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00424a6a  fc                       cld
00424a6b  ff 24 95 98 4b 42 00     jmp dword ptr [edx*4 + 0x424b98]
00424a72  8b ff                    mov edi, edi
00424a74  f7 d9                    neg ecx
00424a76  ff 24 8d 48 4b 42 00     jmp dword ptr [ecx*4 + 0x424b48]
00424a7d  8d 49 00                 lea ecx, [ecx]
00424a80  8b c7                    mov eax, edi
00424a82  ba 03 00 00 00           mov edx, 3
00424a87  83 f9 04                 cmp ecx, 4
00424a8a  72 0c                    jb 0x424a98
00424a8c  83 e0 03                 and eax, 3
00424a8f  2b c8                    sub ecx, eax
00424a91  ff 24 85 9c 4a 42 00     jmp dword ptr [eax*4 + 0x424a9c]
00424a98  ff 24 8d 98 4b 42 00     jmp dword ptr [ecx*4 + 0x424b98]
00424a9f  90                       nop
00424aa0  ac                       lodsb al, byte ptr [esi]
00424aa1  4a                       dec edx
00424aa2  42                       inc edx
00424aa3  00 d0                    add al, dl
00424aa5  4a                       dec edx
00424aa6  42                       inc edx
00424aa7  00 f8                    add al, bh
00424aa9  4a                       dec edx
00424aaa  42                       inc edx
00424aab  00 8a 46 03 23 d1        add byte ptr [edx - 0x2edcfcba], cl
00424ab1  88 47 03                 mov byte ptr [edi + 3], al
00424ab4  83 ee 01                 sub esi, 1
00424ab7  c1 e9 02                 shr ecx, 2
00424aba  83 ef 01                 sub edi, 1
00424abd  83 f9 08                 cmp ecx, 8
00424ac0  72 b2                    jb 0x424a74
00424ac2  fd                       std
00424ac3  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00424ac5  fc                       cld
00424ac6  ff 24 95 98 4b 42 00     jmp dword ptr [edx*4 + 0x424b98]
00424acd  8d 49 00                 lea ecx, [ecx]
00424ad0  8a 46 03                 mov al, byte ptr [esi + 3]
00424ad3  23 d1                    and edx, ecx
00424ad5  88 47 03                 mov byte ptr [edi + 3], al
00424ad8  8a 46 02                 mov al, byte ptr [esi + 2]
00424adb  c1 e9 02                 shr ecx, 2
00424ade  88 47 02                 mov byte ptr [edi + 2], al
00424ae1  83 ee 02                 sub esi, 2
00424ae4  83 ef 02                 sub edi, 2
00424ae7  83 f9 08                 cmp ecx, 8
00424aea  72 88                    jb 0x424a74
00424aec  fd                       std
00424aed  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00424aef  fc                       cld
00424af0  ff 24 95 98 4b 42 00     jmp dword ptr [edx*4 + 0x424b98]
00424af7  90                       nop
00424af8  8a 46 03                 mov al, byte ptr [esi + 3]
00424afb  23 d1                    and edx, ecx
00424afd  88 47 03                 mov byte ptr [edi + 3], al
00424b00  8a 46 02                 mov al, byte ptr [esi + 2]
00424b03  88 47 02                 mov byte ptr [edi + 2], al
00424b06  8a 46 01                 mov al, byte ptr [esi + 1]
00424b09  c1 e9 02                 shr ecx, 2
00424b0c  88 47 01                 mov byte ptr [edi + 1], al
00424b0f  83 ee 03                 sub esi, 3
00424b12  83 ef 03                 sub edi, 3
00424b15  83 f9 08                 cmp ecx, 8
00424b18  0f 82 56 ff ff ff        jb 0x424a74
00424b1e  fd                       std
00424b1f  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00424b21  fc                       cld
00424b22  ff 24 95 98 4b 42 00     jmp dword ptr [edx*4 + 0x424b98]
00424b29  8d 49 00                 lea ecx, [ecx]
00424b2c  4c                       dec esp
00424b2d  4b                       dec ebx
00424b2e  42                       inc edx
00424b2f  00 54 4b 42              add byte ptr [ebx + ecx*2 + 0x42], dl
00424b33  00 5c 4b 42              add byte ptr [ebx + ecx*2 + 0x42], bl
00424b37  00 64 4b 42              add byte ptr [ebx + ecx*2 + 0x42], ah
00424b3b  00 6c 4b 42              add byte ptr [ebx + ecx*2 + 0x42], ch
00424b3f  00 74 4b 42              add byte ptr [ebx + ecx*2 + 0x42], dh
00424b43  00 7c 4b 42              add byte ptr [ebx + ecx*2 + 0x42], bh
00424b47  00 8f 4b 42 00 8b        add byte ptr [edi - 0x74ffbdb5], cl
00424b4d  44                       inc esp
00424b4e  8e 1c 89                 mov ds, word ptr [ecx + ecx*4]
00424b51  44                       inc esp
00424b52  8f                       db 0x8f
00424b53  1c 8b                    sbb al, 0x8b
00424b55  44                       inc esp
00424b56  8e 18                    mov ds, word ptr [eax]
00424b58  89 44 8f 18              mov dword ptr [edi + ecx*4 + 0x18], eax
00424b5c  8b 44 8e 14              mov eax, dword ptr [esi + ecx*4 + 0x14]
00424b60  89 44 8f 14              mov dword ptr [edi + ecx*4 + 0x14], eax
00424b64  8b 44 8e 10              mov eax, dword ptr [esi + ecx*4 + 0x10]
00424b68  89 44 8f 10              mov dword ptr [edi + ecx*4 + 0x10], eax
00424b6c  8b 44 8e 0c              mov eax, dword ptr [esi + ecx*4 + 0xc]
00424b70  89 44 8f 0c              mov dword ptr [edi + ecx*4 + 0xc], eax
00424b74  8b 44 8e 08              mov eax, dword ptr [esi + ecx*4 + 8]
00424b78  89 44 8f 08              mov dword ptr [edi + ecx*4 + 8], eax
00424b7c  8b 44 8e 04              mov eax, dword ptr [esi + ecx*4 + 4]
00424b80  89 44 8f 04              mov dword ptr [edi + ecx*4 + 4], eax
00424b84  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
00424b8b  03 f0                    add esi, eax
00424b8d  03 f8                    add edi, eax
00424b8f  ff 24 95 98 4b 42 00     jmp dword ptr [edx*4 + 0x424b98]
00424b96  8b ff                    mov edi, edi
00424b98  a8 4b 42 00              dd 0x00424ba8
00424b9c  b0 4b 42 00              dd 0x00424bb0
00424ba0  c0 4b 42 00              dd 0x00424bc0
00424ba4  d4 4b 42 00              dd 0x00424bd4
00424ba8  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424bab  5e                       pop esi
00424bac  5f                       pop edi
00424bad  c9                       leave
00424bae  c3                       ret
00424baf  90                       nop
00424bb0  8a 46 03                 mov al, byte ptr [esi + 3]
00424bb3  88 47 03                 mov byte ptr [edi + 3], al
00424bb6  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424bb9  5e                       pop esi
00424bba  5f                       pop edi
00424bbb  c9                       leave
00424bbc  c3                       ret
00424bbd  8d 49 00                 lea ecx, [ecx]
00424bc0  8a 46 03                 mov al, byte ptr [esi + 3]
00424bc3  88 47 03                 mov byte ptr [edi + 3], al
00424bc6  8a 46 02                 mov al, byte ptr [esi + 2]
00424bc9  88 47 02                 mov byte ptr [edi + 2], al
00424bcc  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424bcf  5e                       pop esi
00424bd0  5f                       pop edi
00424bd1  c9                       leave
00424bd2  c3                       ret
00424bd3  90                       nop
00424bd4  8a 46 03                 mov al, byte ptr [esi + 3]
00424bd7  88 47 03                 mov byte ptr [edi + 3], al
00424bda  8a 46 02                 mov al, byte ptr [esi + 2]
00424bdd  88 47 02                 mov byte ptr [edi + 2], al
00424be0  8a 46 01                 mov al, byte ptr [esi + 1]
00424be3  88 47 01                 mov byte ptr [edi + 1], al
00424be6  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424be9  5e                       pop esi
00424bea  5f                       pop edi
00424beb  c9                       leave
00424bec  c3                       ret
