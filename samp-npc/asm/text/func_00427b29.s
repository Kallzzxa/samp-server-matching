; ___sbh_free_block @ 0x00427b29, 792 bytes
00427b29  55                       push ebp
00427b2a  8b ec                    mov ebp, esp
00427b2c  83 ec 10                 sub esp, 0x10
00427b2f  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427b32  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
00427b35  56                       push esi
00427b36  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00427b39  57                       push edi
00427b3a  8b fe                    mov edi, esi
00427b3c  2b 79 0c                 sub edi, dword ptr [ecx + 0xc]
00427b3f  83 c6 fc                 add esi, -4
00427b42  c1 ef 0f                 shr edi, 0xf
00427b45  8b cf                    mov ecx, edi
00427b47  69 c9 04 02 00 00        imul ecx, ecx, 0x204
00427b4d  8d 8c 01 44 01 00 00     lea ecx, [ecx + eax + 0x144]
00427b54  89 4d f0                 mov dword ptr [ebp - 0x10], ecx
00427b57  8b 0e                    mov ecx, dword ptr [esi]
00427b59  49                       dec ecx
00427b5a  f6 c1 01                 test cl, 1
00427b5d  89 4d fc                 mov dword ptr [ebp - 4], ecx
00427b60  0f 85 d7 02 00 00        jne 0x427e3d
00427b66  53                       push ebx
00427b67  8d 1c 31                 lea ebx, [ecx + esi]
00427b6a  8b 13                    mov edx, dword ptr [ebx]
00427b6c  89 55 f4                 mov dword ptr [ebp - 0xc], edx
00427b6f  8b 56 fc                 mov edx, dword ptr [esi - 4]
00427b72  89 55 f8                 mov dword ptr [ebp - 8], edx
00427b75  8b 55 f4                 mov edx, dword ptr [ebp - 0xc]
00427b78  f6 c2 01                 test dl, 1
00427b7b  89 5d 0c                 mov dword ptr [ebp + 0xc], ebx
00427b7e  75 74                    jne 0x427bf4
00427b80  c1 fa 04                 sar edx, 4
00427b83  4a                       dec edx
00427b84  83 fa 3f                 cmp edx, 0x3f
00427b87  76 03                    jbe 0x427b8c
00427b89  6a 3f                    push 0x3f
00427b8b  5a                       pop edx
00427b8c  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
00427b8f  3b 4b 08                 cmp ecx, dword ptr [ebx + 8]
00427b92  75 42                    jne 0x427bd6
00427b94  83 fa 20                 cmp edx, 0x20
00427b97  bb 00 00 00 80           mov ebx, 0x80000000
00427b9c  73 19                    jae 0x427bb7
00427b9e  8b ca                    mov ecx, edx
00427ba0  d3 eb                    shr ebx, cl
00427ba2  8d 4c 02 04              lea ecx, [edx + eax + 4]
00427ba6  f7 d3                    not ebx
00427ba8  21 5c b8 44              and dword ptr [eax + edi*4 + 0x44], ebx
00427bac  fe 09                    dec byte ptr [ecx]
00427bae  75 23                    jne 0x427bd3
00427bb0  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427bb3  21 19                    and dword ptr [ecx], ebx
00427bb5  eb 1c                    jmp 0x427bd3
00427bb7  8d 4a e0                 lea ecx, [edx - 0x20]
00427bba  d3 eb                    shr ebx, cl
00427bbc  8d 4c 02 04              lea ecx, [edx + eax + 4]
00427bc0  f7 d3                    not ebx
00427bc2  21 9c b8 c4 00 00 00     and dword ptr [eax + edi*4 + 0xc4], ebx
00427bc9  fe 09                    dec byte ptr [ecx]
00427bcb  75 06                    jne 0x427bd3
00427bcd  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427bd0  21 59 04                 and dword ptr [ecx + 4], ebx
00427bd3  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00427bd6  8b 53 08                 mov edx, dword ptr [ebx + 8]
00427bd9  8b 5b 04                 mov ebx, dword ptr [ebx + 4]
00427bdc  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00427bdf  03 4d f4                 add ecx, dword ptr [ebp - 0xc]
00427be2  89 5a 04                 mov dword ptr [edx + 4], ebx
00427be5  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00427be8  8b 5a 04                 mov ebx, dword ptr [edx + 4]
00427beb  8b 52 08                 mov edx, dword ptr [edx + 8]
00427bee  89 53 08                 mov dword ptr [ebx + 8], edx
00427bf1  89 4d fc                 mov dword ptr [ebp - 4], ecx
00427bf4  8b d1                    mov edx, ecx
00427bf6  c1 fa 04                 sar edx, 4
00427bf9  4a                       dec edx
00427bfa  83 fa 3f                 cmp edx, 0x3f
00427bfd  76 03                    jbe 0x427c02
00427bff  6a 3f                    push 0x3f
00427c01  5a                       pop edx
00427c02  8b 5d f8                 mov ebx, dword ptr [ebp - 8]
00427c05  83 e3 01                 and ebx, 1
00427c08  89 5d f4                 mov dword ptr [ebp - 0xc], ebx
00427c0b  0f 85 8f 00 00 00        jne 0x427ca0
00427c11  2b 75 f8                 sub esi, dword ptr [ebp - 8]
00427c14  8b 5d f8                 mov ebx, dword ptr [ebp - 8]
00427c17  c1 fb 04                 sar ebx, 4
00427c1a  6a 3f                    push 0x3f
00427c1c  89 75 0c                 mov dword ptr [ebp + 0xc], esi
00427c1f  4b                       dec ebx
00427c20  5e                       pop esi
00427c21  3b de                    cmp ebx, esi
00427c23  76 02                    jbe 0x427c27
00427c25  8b de                    mov ebx, esi
00427c27  03 4d f8                 add ecx, dword ptr [ebp - 8]
00427c2a  8b d1                    mov edx, ecx
00427c2c  c1 fa 04                 sar edx, 4
00427c2f  4a                       dec edx
00427c30  3b d6                    cmp edx, esi
00427c32  89 4d fc                 mov dword ptr [ebp - 4], ecx
00427c35  76 02                    jbe 0x427c39
00427c37  8b d6                    mov edx, esi
00427c39  3b da                    cmp ebx, edx
00427c3b  74 5e                    je 0x427c9b
00427c3d  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00427c40  8b 71 04                 mov esi, dword ptr [ecx + 4]
00427c43  3b 71 08                 cmp esi, dword ptr [ecx + 8]
00427c46  75 3b                    jne 0x427c83
00427c48  83 fb 20                 cmp ebx, 0x20
00427c4b  be 00 00 00 80           mov esi, 0x80000000
00427c50  73 17                    jae 0x427c69
00427c52  8b cb                    mov ecx, ebx
00427c54  d3 ee                    shr esi, cl
00427c56  f7 d6                    not esi
00427c58  21 74 b8 44              and dword ptr [eax + edi*4 + 0x44], esi
00427c5c  fe 4c 03 04              dec byte ptr [ebx + eax + 4]
00427c60  75 21                    jne 0x427c83
00427c62  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427c65  21 31                    and dword ptr [ecx], esi
00427c67  eb 1a                    jmp 0x427c83
00427c69  8d 4b e0                 lea ecx, [ebx - 0x20]
00427c6c  d3 ee                    shr esi, cl
00427c6e  f7 d6                    not esi
00427c70  21 b4 b8 c4 00 00 00     and dword ptr [eax + edi*4 + 0xc4], esi
00427c77  fe 4c 03 04              dec byte ptr [ebx + eax + 4]
00427c7b  75 06                    jne 0x427c83
00427c7d  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427c80  21 71 04                 and dword ptr [ecx + 4], esi
00427c83  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00427c86  8b 71 08                 mov esi, dword ptr [ecx + 8]
00427c89  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00427c8c  89 4e 04                 mov dword ptr [esi + 4], ecx
00427c8f  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00427c92  8b 71 04                 mov esi, dword ptr [ecx + 4]
00427c95  8b 49 08                 mov ecx, dword ptr [ecx + 8]
00427c98  89 4e 08                 mov dword ptr [esi + 8], ecx
00427c9b  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00427c9e  eb 03                    jmp 0x427ca3
00427ca0  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00427ca3  83 7d f4 00              cmp dword ptr [ebp - 0xc], 0
00427ca7  75 08                    jne 0x427cb1
00427ca9  3b da                    cmp ebx, edx
00427cab  0f 84 80 00 00 00        je 0x427d31
00427cb1  8b 4d f0                 mov ecx, dword ptr [ebp - 0x10]
00427cb4  8d 0c d1                 lea ecx, [ecx + edx*8]
00427cb7  8b 59 04                 mov ebx, dword ptr [ecx + 4]
00427cba  89 4e 08                 mov dword ptr [esi + 8], ecx
00427cbd  89 5e 04                 mov dword ptr [esi + 4], ebx
00427cc0  89 71 04                 mov dword ptr [ecx + 4], esi
00427cc3  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00427cc6  89 71 08                 mov dword ptr [ecx + 8], esi
00427cc9  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00427ccc  3b 4e 08                 cmp ecx, dword ptr [esi + 8]
00427ccf  75 60                    jne 0x427d31
00427cd1  8a 4c 02 04              mov cl, byte ptr [edx + eax + 4]
00427cd5  88 4d 0f                 mov byte ptr [ebp + 0xf], cl
00427cd8  fe c1                    inc cl
00427cda  83 fa 20                 cmp edx, 0x20
00427cdd  88 4c 02 04              mov byte ptr [edx + eax + 4], cl
00427ce1  73 25                    jae 0x427d08
00427ce3  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
00427ce7  75 0e                    jne 0x427cf7
00427ce9  8b ca                    mov ecx, edx
00427ceb  bb 00 00 00 80           mov ebx, 0x80000000
00427cf0  d3 eb                    shr ebx, cl
00427cf2  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427cf5  09 19                    or dword ptr [ecx], ebx
00427cf7  bb 00 00 00 80           mov ebx, 0x80000000
00427cfc  8b ca                    mov ecx, edx
00427cfe  d3 eb                    shr ebx, cl
00427d00  8d 44 b8 44              lea eax, [eax + edi*4 + 0x44]
00427d04  09 18                    or dword ptr [eax], ebx
00427d06  eb 29                    jmp 0x427d31
00427d08  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
00427d0c  75 10                    jne 0x427d1e
00427d0e  8d 4a e0                 lea ecx, [edx - 0x20]
00427d11  bb 00 00 00 80           mov ebx, 0x80000000
00427d16  d3 eb                    shr ebx, cl
00427d18  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427d1b  09 59 04                 or dword ptr [ecx + 4], ebx
00427d1e  8d 4a e0                 lea ecx, [edx - 0x20]
00427d21  ba 00 00 00 80           mov edx, 0x80000000
00427d26  d3 ea                    shr edx, cl
00427d28  8d 84 b8 c4 00 00 00     lea eax, [eax + edi*4 + 0xc4]
00427d2f  09 10                    or dword ptr [eax], edx
00427d31  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00427d34  89 06                    mov dword ptr [esi], eax
00427d36  89 44 30 fc              mov dword ptr [eax + esi - 4], eax
00427d3a  8b 45 f0                 mov eax, dword ptr [ebp - 0x10]
00427d3d  ff 08                    dec dword ptr [eax]
00427d3f  0f 85 f7 00 00 00        jne 0x427e3c
00427d45  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427d4a  85 c0                    test eax, eax
00427d4c  0f 84 dc 00 00 00        je 0x427e2e
00427d52  8b 0d 38 75 47 00        mov ecx, dword ptr [0x477538]
00427d58  8b 35 08 51 43 00        mov esi, dword ptr [0x435108]
00427d5e  68 00 40 00 00           push 0x4000
00427d63  c1 e1 0f                 shl ecx, 0xf
00427d66  03 48 0c                 add ecx, dword ptr [eax + 0xc]
00427d69  bb 00 80 00 00           mov ebx, 0x8000
00427d6e  53                       push ebx
00427d6f  51                       push ecx
00427d70  ff d6                    call esi
00427d72  8b 0d 38 75 47 00        mov ecx, dword ptr [0x477538]
00427d78  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427d7d  ba 00 00 00 80           mov edx, 0x80000000
00427d82  d3 ea                    shr edx, cl
00427d84  09 50 08                 or dword ptr [eax + 8], edx
00427d87  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427d8c  8b 40 10                 mov eax, dword ptr [eax + 0x10]
00427d8f  8b 0d 38 75 47 00        mov ecx, dword ptr [0x477538]
00427d95  83 a4 88 c4 00 00 00 00  and dword ptr [eax + ecx*4 + 0xc4], 0
00427d9d  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427da2  8b 40 10                 mov eax, dword ptr [eax + 0x10]
00427da5  fe 48 43                 dec byte ptr [eax + 0x43]
00427da8  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427dad  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
00427db0  80 79 43 00              cmp byte ptr [ecx + 0x43], 0
00427db4  75 09                    jne 0x427dbf
00427db6  83 60 04 fe              and dword ptr [eax + 4], 0xfffffffe
00427dba  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427dbf  83 78 08 ff              cmp dword ptr [eax + 8], -1
00427dc3  75 69                    jne 0x427e2e
00427dc5  53                       push ebx
00427dc6  6a 00                    push 0
00427dc8  ff 70 0c                 push dword ptr [eax + 0xc]
00427dcb  ff d6                    call esi
00427dcd  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427dd2  ff 70 10                 push dword ptr [eax + 0x10]
00427dd5  6a 00                    push 0
00427dd7  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00427ddd  ff 15 c4 50 43 00        call dword ptr [0x4350c4]
00427de3  a1 24 75 47 00           mov eax, dword ptr [0x477524]
00427de8  8b 15 28 75 47 00        mov edx, dword ptr [0x477528]
00427dee  8d 04 80                 lea eax, [eax + eax*4]
00427df1  c1 e0 02                 shl eax, 2
00427df4  8b c8                    mov ecx, eax
00427df6  a1 20 75 47 00           mov eax, dword ptr [0x477520]
00427dfb  2b c8                    sub ecx, eax
00427dfd  8d 4c 11 ec              lea ecx, [ecx + edx - 0x14]
00427e01  51                       push ecx
00427e02  8d 48 14                 lea ecx, [eax + 0x14]
00427e05  51                       push ecx
00427e06  50                       push eax
00427e07  e8 a4 ca ff ff           call 0x4248b0
00427e0c  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427e0f  83 c4 0c                 add esp, 0xc
00427e12  ff 0d 24 75 47 00        dec dword ptr [0x477524]
00427e18  3b 05 20 75 47 00        cmp eax, dword ptr [0x477520]
00427e1e  76 04                    jbe 0x427e24
00427e20  83 6d 08 14              sub dword ptr [ebp + 8], 0x14
00427e24  a1 28 75 47 00           mov eax, dword ptr [0x477528]
00427e29  a3 30 75 47 00           mov dword ptr [0x477530], eax
00427e2e  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427e31  a3 20 75 47 00           mov dword ptr [0x477520], eax
00427e36  89 3d 38 75 47 00        mov dword ptr [0x477538], edi
00427e3c  5b                       pop ebx
00427e3d  5f                       pop edi
00427e3e  5e                       pop esi
00427e3f  c9                       leave
00427e40  c3                       ret
