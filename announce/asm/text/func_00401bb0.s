; _memmove @ 0x00401bb0, 829 bytes
00401bb0  55                       push ebp
00401bb1  8b ec                    mov ebp, esp
00401bb3  57                       push edi
00401bb4  56                       push esi
00401bb5  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00401bb8  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00401bbb  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00401bbe  8b c1                    mov eax, ecx
00401bc0  8b d1                    mov edx, ecx
00401bc2  03 c6                    add eax, esi
00401bc4  3b fe                    cmp edi, esi
00401bc6  76 08                    jbe 0x401bd0
00401bc8  3b f8                    cmp edi, eax
00401bca  0f 82 7c 01 00 00        jb 0x401d4c
00401bd0  f7 c7 03 00 00 00        test edi, 3
00401bd6  75 14                    jne 0x401bec
00401bd8  c1 e9 02                 shr ecx, 2
00401bdb  83 e2 03                 and edx, 3
00401bde  83 f9 08                 cmp ecx, 8
00401be1  72 29                    jb 0x401c0c
00401be3  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401be5  ff 24 95 fc 1c 40 00     jmp dword ptr [edx*4 + 0x401cfc]
00401bec  8b c7                    mov eax, edi
00401bee  ba 03 00 00 00           mov edx, 3
00401bf3  83 e9 04                 sub ecx, 4
00401bf6  72 0c                    jb 0x401c04
00401bf8  83 e0 03                 and eax, 3
00401bfb  03 c8                    add ecx, eax
00401bfd  ff 24 85 10 1c 40 00     jmp dword ptr [eax*4 + 0x401c10]
00401c04  ff 24 8d 0c 1d 40 00     jmp dword ptr [ecx*4 + 0x401d0c]
00401c0b  90                       nop
00401c0c  ff 24 8d 90 1c 40 00     jmp dword ptr [ecx*4 + 0x401c90]
00401c13  90                       nop
00401c14  20 1c 40                 and byte ptr [eax + eax*2], bl
00401c17  00 4c 1c 40              add byte ptr [esp + ebx + 0x40], cl
00401c1b  00 70 1c                 add byte ptr [eax + 0x1c], dh
00401c1e  40                       inc eax
00401c1f  00 23                    add byte ptr [ebx], ah
00401c21  d1 8a 06 88 07 8a        ror dword ptr [edx - 0x75f877fa], 1
00401c27  46                       inc esi
00401c28  01 88 47 01 8a 46        add dword ptr [eax + 0x468a0147], ecx
00401c2e  02 c1                    add al, cl
00401c30  e9 02 88 47 02           jmp 0x287a437
00401c35  83 c6 03                 add esi, 3
00401c38  83 c7 03                 add edi, 3
00401c3b  83 f9 08                 cmp ecx, 8
00401c3e  72 cc                    jb 0x401c0c
00401c40  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401c42  ff 24 95 fc 1c 40 00     jmp dword ptr [edx*4 + 0x401cfc]
00401c49  8d 49 00                 lea ecx, [ecx]
00401c4c  23 d1                    and edx, ecx
00401c4e  8a 06                    mov al, byte ptr [esi]
00401c50  88 07                    mov byte ptr [edi], al
00401c52  8a 46 01                 mov al, byte ptr [esi + 1]
00401c55  c1 e9 02                 shr ecx, 2
00401c58  88 47 01                 mov byte ptr [edi + 1], al
00401c5b  83 c6 02                 add esi, 2
00401c5e  83 c7 02                 add edi, 2
00401c61  83 f9 08                 cmp ecx, 8
00401c64  72 a6                    jb 0x401c0c
00401c66  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401c68  ff 24 95 fc 1c 40 00     jmp dword ptr [edx*4 + 0x401cfc]
00401c6f  90                       nop
00401c70  23 d1                    and edx, ecx
00401c72  8a 06                    mov al, byte ptr [esi]
00401c74  88 07                    mov byte ptr [edi], al
00401c76  83 c6 01                 add esi, 1
00401c79  c1 e9 02                 shr ecx, 2
00401c7c  83 c7 01                 add edi, 1
00401c7f  83 f9 08                 cmp ecx, 8
00401c82  72 88                    jb 0x401c0c
00401c84  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401c86  ff 24 95 fc 1c 40 00     jmp dword ptr [edx*4 + 0x401cfc]
00401c8d  8d 49 00                 lea ecx, [ecx]
00401c90  f3 1c 40 00              dd 0x00401cf3
00401c94  e0 1c 40 00              dd 0x00401ce0
00401c98  d8 1c 40 00              dd 0x00401cd8
00401c9c  d0 1c 40 00              dd 0x00401cd0
00401ca0  c8 1c 40 00              dd 0x00401cc8
00401ca4  c0 1c 40 00              dd 0x00401cc0
00401ca8  b8 1c 40 00              dd 0x00401cb8
00401cac  b0 1c 40 00              dd 0x00401cb0
00401cb0  8b 44 8e e4              mov eax, dword ptr [esi + ecx*4 - 0x1c]
00401cb4  89 44 8f e4              mov dword ptr [edi + ecx*4 - 0x1c], eax
00401cb8  8b 44 8e e8              mov eax, dword ptr [esi + ecx*4 - 0x18]
00401cbc  89 44 8f e8              mov dword ptr [edi + ecx*4 - 0x18], eax
00401cc0  8b 44 8e ec              mov eax, dword ptr [esi + ecx*4 - 0x14]
00401cc4  89 44 8f ec              mov dword ptr [edi + ecx*4 - 0x14], eax
00401cc8  8b 44 8e f0              mov eax, dword ptr [esi + ecx*4 - 0x10]
00401ccc  89 44 8f f0              mov dword ptr [edi + ecx*4 - 0x10], eax
00401cd0  8b 44 8e f4              mov eax, dword ptr [esi + ecx*4 - 0xc]
00401cd4  89 44 8f f4              mov dword ptr [edi + ecx*4 - 0xc], eax
00401cd8  8b 44 8e f8              mov eax, dword ptr [esi + ecx*4 - 8]
00401cdc  89 44 8f f8              mov dword ptr [edi + ecx*4 - 8], eax
00401ce0  8b 44 8e fc              mov eax, dword ptr [esi + ecx*4 - 4]
00401ce4  89 44 8f fc              mov dword ptr [edi + ecx*4 - 4], eax
00401ce8  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
00401cef  03 f0                    add esi, eax
00401cf1  03 f8                    add edi, eax
00401cf3  ff 24 95 fc 1c 40 00     jmp dword ptr [edx*4 + 0x401cfc]
00401cfa  8b ff                    mov edi, edi
00401cfc  0c 1d 40 00              dd 0x00401d0c
00401d00  14 1d 40 00              dd 0x00401d14
00401d04  20 1d 40 00              dd 0x00401d20
00401d08  34 1d 40 00              dd 0x00401d34
00401d0c  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401d0f  5e                       pop esi
00401d10  5f                       pop edi
00401d11  c9                       leave
00401d12  c3                       ret
00401d13  90                       nop
00401d14  8a 06                    mov al, byte ptr [esi]
00401d16  88 07                    mov byte ptr [edi], al
00401d18  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401d1b  5e                       pop esi
00401d1c  5f                       pop edi
00401d1d  c9                       leave
00401d1e  c3                       ret
00401d1f  90                       nop
00401d20  8a 06                    mov al, byte ptr [esi]
00401d22  88 07                    mov byte ptr [edi], al
00401d24  8a 46 01                 mov al, byte ptr [esi + 1]
00401d27  88 47 01                 mov byte ptr [edi + 1], al
00401d2a  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401d2d  5e                       pop esi
00401d2e  5f                       pop edi
00401d2f  c9                       leave
00401d30  c3                       ret
00401d31  8d 49 00                 lea ecx, [ecx]
00401d34  8a 06                    mov al, byte ptr [esi]
00401d36  88 07                    mov byte ptr [edi], al
00401d38  8a 46 01                 mov al, byte ptr [esi + 1]
00401d3b  88 47 01                 mov byte ptr [edi + 1], al
00401d3e  8a 46 02                 mov al, byte ptr [esi + 2]
00401d41  88 47 02                 mov byte ptr [edi + 2], al
00401d44  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401d47  5e                       pop esi
00401d48  5f                       pop edi
00401d49  c9                       leave
00401d4a  c3                       ret
00401d4b  90                       nop
00401d4c  8d 74 31 fc              lea esi, [ecx + esi - 4]
00401d50  8d 7c 39 fc              lea edi, [ecx + edi - 4]
00401d54  f7 c7 03 00 00 00        test edi, 3
00401d5a  75 24                    jne 0x401d80
00401d5c  c1 e9 02                 shr ecx, 2
00401d5f  83 e2 03                 and edx, 3
00401d62  83 f9 08                 cmp ecx, 8
00401d65  72 0d                    jb 0x401d74
00401d67  fd                       std
00401d68  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401d6a  fc                       cld
00401d6b  ff 24 95 98 1e 40 00     jmp dword ptr [edx*4 + 0x401e98]
00401d72  8b ff                    mov edi, edi
00401d74  f7 d9                    neg ecx
00401d76  ff 24 8d 48 1e 40 00     jmp dword ptr [ecx*4 + 0x401e48]
00401d7d  8d 49 00                 lea ecx, [ecx]
00401d80  8b c7                    mov eax, edi
00401d82  ba 03 00 00 00           mov edx, 3
00401d87  83 f9 04                 cmp ecx, 4
00401d8a  72 0c                    jb 0x401d98
00401d8c  83 e0 03                 and eax, 3
00401d8f  2b c8                    sub ecx, eax
00401d91  ff 24 85 9c 1d 40 00     jmp dword ptr [eax*4 + 0x401d9c]
00401d98  ff 24 8d 98 1e 40 00     jmp dword ptr [ecx*4 + 0x401e98]
00401d9f  90                       nop
00401da0  ac                       lodsb al, byte ptr [esi]
00401da1  1d 40 00 d0 1d           sbb eax, 0x1dd00040
00401da6  40                       inc eax
00401da7  00 f8                    add al, bh
00401da9  1d 40 00 8a 46           sbb eax, 0x468a0040
00401dae  03 23                    add esp, dword ptr [ebx]
00401db0  d1 88 47 03 83 ee        ror dword ptr [eax - 0x117cfcb9], 1
00401db6  01 c1                    add ecx, eax
00401db8  e9 02 83 ef 01           jmp 0x22fa0bf
00401dbd  83 f9 08                 cmp ecx, 8
00401dc0  72 b2                    jb 0x401d74
00401dc2  fd                       std
00401dc3  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401dc5  fc                       cld
00401dc6  ff 24 95 98 1e 40 00     jmp dword ptr [edx*4 + 0x401e98]
00401dcd  8d 49 00                 lea ecx, [ecx]
00401dd0  8a 46 03                 mov al, byte ptr [esi + 3]
00401dd3  23 d1                    and edx, ecx
00401dd5  88 47 03                 mov byte ptr [edi + 3], al
00401dd8  8a 46 02                 mov al, byte ptr [esi + 2]
00401ddb  c1 e9 02                 shr ecx, 2
00401dde  88 47 02                 mov byte ptr [edi + 2], al
00401de1  83 ee 02                 sub esi, 2
00401de4  83 ef 02                 sub edi, 2
00401de7  83 f9 08                 cmp ecx, 8
00401dea  72 88                    jb 0x401d74
00401dec  fd                       std
00401ded  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401def  fc                       cld
00401df0  ff 24 95 98 1e 40 00     jmp dword ptr [edx*4 + 0x401e98]
00401df7  90                       nop
00401df8  8a 46 03                 mov al, byte ptr [esi + 3]
00401dfb  23 d1                    and edx, ecx
00401dfd  88 47 03                 mov byte ptr [edi + 3], al
00401e00  8a 46 02                 mov al, byte ptr [esi + 2]
00401e03  88 47 02                 mov byte ptr [edi + 2], al
00401e06  8a 46 01                 mov al, byte ptr [esi + 1]
00401e09  c1 e9 02                 shr ecx, 2
00401e0c  88 47 01                 mov byte ptr [edi + 1], al
00401e0f  83 ee 03                 sub esi, 3
00401e12  83 ef 03                 sub edi, 3
00401e15  83 f9 08                 cmp ecx, 8
00401e18  0f 82 56 ff ff ff        jb 0x401d74
00401e1e  fd                       std
00401e1f  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401e21  fc                       cld
00401e22  ff 24 95 98 1e 40 00     jmp dword ptr [edx*4 + 0x401e98]
00401e29  8d 49 00                 lea ecx, [ecx]
00401e2c  4c                       dec esp
00401e2d  1e                       push ds
00401e2e  40                       inc eax
00401e2f  00 54 1e 40              add byte ptr [esi + ebx + 0x40], dl
00401e33  00 5c 1e 40              add byte ptr [esi + ebx + 0x40], bl
00401e37  00 64 1e 40              add byte ptr [esi + ebx + 0x40], ah
00401e3b  00 6c 1e 40              add byte ptr [esi + ebx + 0x40], ch
00401e3f  00 74 1e 40              add byte ptr [esi + ebx + 0x40], dh
00401e43  00 7c 1e 40              add byte ptr [esi + ebx + 0x40], bh
00401e47  00 8f 1e 40 00 8b        add byte ptr [edi - 0x74ffbfe2], cl
00401e4d  44                       inc esp
00401e4e  8e 1c 89                 mov ds, word ptr [ecx + ecx*4]
00401e51  44                       inc esp
00401e52  8f                       db 0x8f
00401e53  1c 8b                    sbb al, 0x8b
00401e55  44                       inc esp
00401e56  8e 18                    mov ds, word ptr [eax]
00401e58  89 44 8f 18              mov dword ptr [edi + ecx*4 + 0x18], eax
00401e5c  8b 44 8e 14              mov eax, dword ptr [esi + ecx*4 + 0x14]
00401e60  89 44 8f 14              mov dword ptr [edi + ecx*4 + 0x14], eax
00401e64  8b 44 8e 10              mov eax, dword ptr [esi + ecx*4 + 0x10]
00401e68  89 44 8f 10              mov dword ptr [edi + ecx*4 + 0x10], eax
00401e6c  8b 44 8e 0c              mov eax, dword ptr [esi + ecx*4 + 0xc]
00401e70  89 44 8f 0c              mov dword ptr [edi + ecx*4 + 0xc], eax
00401e74  8b 44 8e 08              mov eax, dword ptr [esi + ecx*4 + 8]
00401e78  89 44 8f 08              mov dword ptr [edi + ecx*4 + 8], eax
00401e7c  8b 44 8e 04              mov eax, dword ptr [esi + ecx*4 + 4]
00401e80  89 44 8f 04              mov dword ptr [edi + ecx*4 + 4], eax
00401e84  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
00401e8b  03 f0                    add esi, eax
00401e8d  03 f8                    add edi, eax
00401e8f  ff 24 95 98 1e 40 00     jmp dword ptr [edx*4 + 0x401e98]
00401e96  8b ff                    mov edi, edi
00401e98  a8 1e 40 00              dd 0x00401ea8
00401e9c  b0 1e 40 00              dd 0x00401eb0
00401ea0  c0 1e 40 00              dd 0x00401ec0
00401ea4  d4 1e 40 00              dd 0x00401ed4
00401ea8  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401eab  5e                       pop esi
00401eac  5f                       pop edi
00401ead  c9                       leave
00401eae  c3                       ret
00401eaf  90                       nop
00401eb0  8a 46 03                 mov al, byte ptr [esi + 3]
00401eb3  88 47 03                 mov byte ptr [edi + 3], al
00401eb6  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401eb9  5e                       pop esi
00401eba  5f                       pop edi
00401ebb  c9                       leave
00401ebc  c3                       ret
00401ebd  8d 49 00                 lea ecx, [ecx]
00401ec0  8a 46 03                 mov al, byte ptr [esi + 3]
00401ec3  88 47 03                 mov byte ptr [edi + 3], al
00401ec6  8a 46 02                 mov al, byte ptr [esi + 2]
00401ec9  88 47 02                 mov byte ptr [edi + 2], al
00401ecc  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401ecf  5e                       pop esi
00401ed0  5f                       pop edi
00401ed1  c9                       leave
00401ed2  c3                       ret
00401ed3  90                       nop
00401ed4  8a 46 03                 mov al, byte ptr [esi + 3]
00401ed7  88 47 03                 mov byte ptr [edi + 3], al
00401eda  8a 46 02                 mov al, byte ptr [esi + 2]
00401edd  88 47 02                 mov byte ptr [edi + 2], al
00401ee0  8a 46 01                 mov al, byte ptr [esi + 1]
00401ee3  88 47 01                 mov byte ptr [edi + 1], al
00401ee6  8b 45 08                 mov eax, dword ptr [ebp + 8]
00401ee9  5e                       pop esi
00401eea  5f                       pop edi
00401eeb  c9                       leave
00401eec  c3                       ret
