; _memmove @ 0x00428750, 829 bytes
00428750  55                       push ebp
00428751  8b ec                    mov ebp, esp
00428753  57                       push edi
00428754  56                       push esi
00428755  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00428758  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
0042875b  8b 7d 08                 mov edi, dword ptr [ebp + 8]
0042875e  8b c1                    mov eax, ecx
00428760  8b d1                    mov edx, ecx
00428762  03 c6                    add eax, esi
00428764  3b fe                    cmp edi, esi
00428766  76 08                    jbe 0x428770
00428768  3b f8                    cmp edi, eax
0042876a  0f 82 7c 01 00 00        jb 0x4288ec
00428770  f7 c7 03 00 00 00        test edi, 3
00428776  75 14                    jne 0x42878c
00428778  c1 e9 02                 shr ecx, 2
0042877b  83 e2 03                 and edx, 3
0042877e  83 f9 08                 cmp ecx, 8
00428781  72 29                    jb 0x4287ac
00428783  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00428785  ff 24 95 9c 88 42 00     jmp dword ptr [edx*4 + 0x42889c]
0042878c  8b c7                    mov eax, edi
0042878e  ba 03 00 00 00           mov edx, 3
00428793  83 e9 04                 sub ecx, 4
00428796  72 0c                    jb 0x4287a4
00428798  83 e0 03                 and eax, 3
0042879b  03 c8                    add ecx, eax
0042879d  ff 24 85 b0 87 42 00     jmp dword ptr [eax*4 + 0x4287b0]
004287a4  ff 24 8d ac 88 42 00     jmp dword ptr [ecx*4 + 0x4288ac]
004287ab  90                       nop
004287ac  ff 24 8d 30 88 42 00     jmp dword ptr [ecx*4 + 0x428830]
004287b3  90                       nop
004287b4  c0 87 42 00 ec 87 42     rol byte ptr [edi - 0x7813ffbe], 0x42
004287bb  00 10                    add byte ptr [eax], dl
004287bd  88 42 00                 mov byte ptr [edx], al
004287c0  23 d1                    and edx, ecx
004287c2  8a 06                    mov al, byte ptr [esi]
004287c4  88 07                    mov byte ptr [edi], al
004287c6  8a 46 01                 mov al, byte ptr [esi + 1]
004287c9  88 47 01                 mov byte ptr [edi + 1], al
004287cc  8a 46 02                 mov al, byte ptr [esi + 2]
004287cf  c1 e9 02                 shr ecx, 2
004287d2  88 47 02                 mov byte ptr [edi + 2], al
004287d5  83 c6 03                 add esi, 3
004287d8  83 c7 03                 add edi, 3
004287db  83 f9 08                 cmp ecx, 8
004287de  72 cc                    jb 0x4287ac
004287e0  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004287e2  ff 24 95 9c 88 42 00     jmp dword ptr [edx*4 + 0x42889c]
004287e9  8d 49 00                 lea ecx, [ecx]
004287ec  23 d1                    and edx, ecx
004287ee  8a 06                    mov al, byte ptr [esi]
004287f0  88 07                    mov byte ptr [edi], al
004287f2  8a 46 01                 mov al, byte ptr [esi + 1]
004287f5  c1 e9 02                 shr ecx, 2
004287f8  88 47 01                 mov byte ptr [edi + 1], al
004287fb  83 c6 02                 add esi, 2
004287fe  83 c7 02                 add edi, 2
00428801  83 f9 08                 cmp ecx, 8
00428804  72 a6                    jb 0x4287ac
00428806  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00428808  ff 24 95 9c 88 42 00     jmp dword ptr [edx*4 + 0x42889c]
0042880f  90                       nop
00428810  23 d1                    and edx, ecx
00428812  8a 06                    mov al, byte ptr [esi]
00428814  88 07                    mov byte ptr [edi], al
00428816  83 c6 01                 add esi, 1
00428819  c1 e9 02                 shr ecx, 2
0042881c  83 c7 01                 add edi, 1
0042881f  83 f9 08                 cmp ecx, 8
00428822  72 88                    jb 0x4287ac
00428824  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00428826  ff 24 95 9c 88 42 00     jmp dword ptr [edx*4 + 0x42889c]
0042882d  8d 49 00                 lea ecx, [ecx]
00428830  93 88 42 00              dd 0x00428893
00428834  80 88 42 00              dd 0x00428880
00428838  78 88 42 00              dd 0x00428878
0042883c  70 88 42 00              dd 0x00428870
00428840  68 88 42 00              dd 0x00428868
00428844  60 88 42 00              dd 0x00428860
00428848  58 88 42 00              dd 0x00428858
0042884c  50 88 42 00              dd 0x00428850
00428850  8b 44 8e e4              mov eax, dword ptr [esi + ecx*4 - 0x1c]
00428854  89 44 8f e4              mov dword ptr [edi + ecx*4 - 0x1c], eax
00428858  8b 44 8e e8              mov eax, dword ptr [esi + ecx*4 - 0x18]
0042885c  89 44 8f e8              mov dword ptr [edi + ecx*4 - 0x18], eax
00428860  8b 44 8e ec              mov eax, dword ptr [esi + ecx*4 - 0x14]
00428864  89 44 8f ec              mov dword ptr [edi + ecx*4 - 0x14], eax
00428868  8b 44 8e f0              mov eax, dword ptr [esi + ecx*4 - 0x10]
0042886c  89 44 8f f0              mov dword ptr [edi + ecx*4 - 0x10], eax
00428870  8b 44 8e f4              mov eax, dword ptr [esi + ecx*4 - 0xc]
00428874  89 44 8f f4              mov dword ptr [edi + ecx*4 - 0xc], eax
00428878  8b 44 8e f8              mov eax, dword ptr [esi + ecx*4 - 8]
0042887c  89 44 8f f8              mov dword ptr [edi + ecx*4 - 8], eax
00428880  8b 44 8e fc              mov eax, dword ptr [esi + ecx*4 - 4]
00428884  89 44 8f fc              mov dword ptr [edi + ecx*4 - 4], eax
00428888  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
0042888f  03 f0                    add esi, eax
00428891  03 f8                    add edi, eax
00428893  ff 24 95 9c 88 42 00     jmp dword ptr [edx*4 + 0x42889c]
0042889a  8b ff                    mov edi, edi
0042889c  ac 88 42 00              dd 0x004288ac
004288a0  b4 88 42 00              dd 0x004288b4
004288a4  c0 88 42 00              dd 0x004288c0
004288a8  d4 88 42 00              dd 0x004288d4
004288ac  8b 45 08                 mov eax, dword ptr [ebp + 8]
004288af  5e                       pop esi
004288b0  5f                       pop edi
004288b1  c9                       leave
004288b2  c3                       ret
004288b3  90                       nop
004288b4  8a 06                    mov al, byte ptr [esi]
004288b6  88 07                    mov byte ptr [edi], al
004288b8  8b 45 08                 mov eax, dword ptr [ebp + 8]
004288bb  5e                       pop esi
004288bc  5f                       pop edi
004288bd  c9                       leave
004288be  c3                       ret
004288bf  90                       nop
004288c0  8a 06                    mov al, byte ptr [esi]
004288c2  88 07                    mov byte ptr [edi], al
004288c4  8a 46 01                 mov al, byte ptr [esi + 1]
004288c7  88 47 01                 mov byte ptr [edi + 1], al
004288ca  8b 45 08                 mov eax, dword ptr [ebp + 8]
004288cd  5e                       pop esi
004288ce  5f                       pop edi
004288cf  c9                       leave
004288d0  c3                       ret
004288d1  8d 49 00                 lea ecx, [ecx]
004288d4  8a 06                    mov al, byte ptr [esi]
004288d6  88 07                    mov byte ptr [edi], al
004288d8  8a 46 01                 mov al, byte ptr [esi + 1]
004288db  88 47 01                 mov byte ptr [edi + 1], al
004288de  8a 46 02                 mov al, byte ptr [esi + 2]
004288e1  88 47 02                 mov byte ptr [edi + 2], al
004288e4  8b 45 08                 mov eax, dword ptr [ebp + 8]
004288e7  5e                       pop esi
004288e8  5f                       pop edi
004288e9  c9                       leave
004288ea  c3                       ret
004288eb  90                       nop
004288ec  8d 74 31 fc              lea esi, [ecx + esi - 4]
004288f0  8d 7c 39 fc              lea edi, [ecx + edi - 4]
004288f4  f7 c7 03 00 00 00        test edi, 3
004288fa  75 24                    jne 0x428920
004288fc  c1 e9 02                 shr ecx, 2
004288ff  83 e2 03                 and edx, 3
00428902  83 f9 08                 cmp ecx, 8
00428905  72 0d                    jb 0x428914
00428907  fd                       std
00428908  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0042890a  fc                       cld
0042890b  ff 24 95 38 8a 42 00     jmp dword ptr [edx*4 + 0x428a38]
00428912  8b ff                    mov edi, edi
00428914  f7 d9                    neg ecx
00428916  ff 24 8d e8 89 42 00     jmp dword ptr [ecx*4 + 0x4289e8]
0042891d  8d 49 00                 lea ecx, [ecx]
00428920  8b c7                    mov eax, edi
00428922  ba 03 00 00 00           mov edx, 3
00428927  83 f9 04                 cmp ecx, 4
0042892a  72 0c                    jb 0x428938
0042892c  83 e0 03                 and eax, 3
0042892f  2b c8                    sub ecx, eax
00428931  ff 24 85 3c 89 42 00     jmp dword ptr [eax*4 + 0x42893c]
00428938  ff 24 8d 38 8a 42 00     jmp dword ptr [ecx*4 + 0x428a38]
0042893f  90                       nop
00428940  4c                       dec esp
00428941  89 42 00                 mov dword ptr [edx], eax
00428944  70 89                    jo 0x4288cf
00428946  42                       inc edx
00428947  00 98 89 42 00 8a        add byte ptr [eax - 0x75ffbd77], bl
0042894d  46                       inc esi
0042894e  03 23                    add esp, dword ptr [ebx]
00428950  d1 88 47 03 83 ee        ror dword ptr [eax - 0x117cfcb9], 1
00428956  01 c1                    add ecx, eax
00428958  e9 02 83 ef 01           jmp 0x2320c5f
0042895d  83 f9 08                 cmp ecx, 8
00428960  72 b2                    jb 0x428914
00428962  fd                       std
00428963  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00428965  fc                       cld
00428966  ff 24 95 38 8a 42 00     jmp dword ptr [edx*4 + 0x428a38]
0042896d  8d 49 00                 lea ecx, [ecx]
00428970  8a 46 03                 mov al, byte ptr [esi + 3]
00428973  23 d1                    and edx, ecx
00428975  88 47 03                 mov byte ptr [edi + 3], al
00428978  8a 46 02                 mov al, byte ptr [esi + 2]
0042897b  c1 e9 02                 shr ecx, 2
0042897e  88 47 02                 mov byte ptr [edi + 2], al
00428981  83 ee 02                 sub esi, 2
00428984  83 ef 02                 sub edi, 2
00428987  83 f9 08                 cmp ecx, 8
0042898a  72 88                    jb 0x428914
0042898c  fd                       std
0042898d  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0042898f  fc                       cld
00428990  ff 24 95 38 8a 42 00     jmp dword ptr [edx*4 + 0x428a38]
00428997  90                       nop
00428998  8a 46 03                 mov al, byte ptr [esi + 3]
0042899b  23 d1                    and edx, ecx
0042899d  88 47 03                 mov byte ptr [edi + 3], al
004289a0  8a 46 02                 mov al, byte ptr [esi + 2]
004289a3  88 47 02                 mov byte ptr [edi + 2], al
004289a6  8a 46 01                 mov al, byte ptr [esi + 1]
004289a9  c1 e9 02                 shr ecx, 2
004289ac  88 47 01                 mov byte ptr [edi + 1], al
004289af  83 ee 03                 sub esi, 3
004289b2  83 ef 03                 sub edi, 3
004289b5  83 f9 08                 cmp ecx, 8
004289b8  0f 82 56 ff ff ff        jb 0x428914
004289be  fd                       std
004289bf  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004289c1  fc                       cld
004289c2  ff 24 95 38 8a 42 00     jmp dword ptr [edx*4 + 0x428a38]
004289c9  8d 49 00                 lea ecx, [ecx]
004289cc  ec                       in al, dx
004289cd  89 42 00                 mov dword ptr [edx], eax
004289d0  f4                       hlt
004289d1  89 42 00                 mov dword ptr [edx], eax
004289d4  fc                       cld
004289d5  89 42 00                 mov dword ptr [edx], eax
004289d8  04 8a                    add al, 0x8a
004289da  42                       inc edx
004289db  00 0c 8a                 add byte ptr [edx + ecx*4], cl
004289de  42                       inc edx
004289df  00 14 8a                 add byte ptr [edx + ecx*4], dl
004289e2  42                       inc edx
004289e3  00 1c 8a                 add byte ptr [edx + ecx*4], bl
004289e6  42                       inc edx
004289e7  00 2f                    add byte ptr [edi], ch
004289e9  8a 42 00                 mov al, byte ptr [edx]
004289ec  8b 44 8e 1c              mov eax, dword ptr [esi + ecx*4 + 0x1c]
004289f0  89 44 8f 1c              mov dword ptr [edi + ecx*4 + 0x1c], eax
004289f4  8b 44 8e 18              mov eax, dword ptr [esi + ecx*4 + 0x18]
004289f8  89 44 8f 18              mov dword ptr [edi + ecx*4 + 0x18], eax
004289fc  8b 44 8e 14              mov eax, dword ptr [esi + ecx*4 + 0x14]
00428a00  89 44 8f 14              mov dword ptr [edi + ecx*4 + 0x14], eax
00428a04  8b 44 8e 10              mov eax, dword ptr [esi + ecx*4 + 0x10]
00428a08  89 44 8f 10              mov dword ptr [edi + ecx*4 + 0x10], eax
00428a0c  8b 44 8e 0c              mov eax, dword ptr [esi + ecx*4 + 0xc]
00428a10  89 44 8f 0c              mov dword ptr [edi + ecx*4 + 0xc], eax
00428a14  8b 44 8e 08              mov eax, dword ptr [esi + ecx*4 + 8]
00428a18  89 44 8f 08              mov dword ptr [edi + ecx*4 + 8], eax
00428a1c  8b 44 8e 04              mov eax, dword ptr [esi + ecx*4 + 4]
00428a20  89 44 8f 04              mov dword ptr [edi + ecx*4 + 4], eax
00428a24  8d 04 8d 00 00 00 00     lea eax, [ecx*4]
00428a2b  03 f0                    add esi, eax
00428a2d  03 f8                    add edi, eax
00428a2f  ff 24 95 38 8a 42 00     jmp dword ptr [edx*4 + 0x428a38]
00428a36  8b ff                    mov edi, edi
00428a38  48 8a 42 00              dd 0x00428a48
00428a3c  50 8a 42 00              dd 0x00428a50
00428a40  60 8a 42 00              dd 0x00428a60
00428a44  74 8a 42 00              dd 0x00428a74
00428a48  8b 45 08                 mov eax, dword ptr [ebp + 8]
00428a4b  5e                       pop esi
00428a4c  5f                       pop edi
00428a4d  c9                       leave
00428a4e  c3                       ret
00428a4f  90                       nop
00428a50  8a 46 03                 mov al, byte ptr [esi + 3]
00428a53  88 47 03                 mov byte ptr [edi + 3], al
00428a56  8b 45 08                 mov eax, dword ptr [ebp + 8]
00428a59  5e                       pop esi
00428a5a  5f                       pop edi
00428a5b  c9                       leave
00428a5c  c3                       ret
00428a5d  8d 49 00                 lea ecx, [ecx]
00428a60  8a 46 03                 mov al, byte ptr [esi + 3]
00428a63  88 47 03                 mov byte ptr [edi + 3], al
00428a66  8a 46 02                 mov al, byte ptr [esi + 2]
00428a69  88 47 02                 mov byte ptr [edi + 2], al
00428a6c  8b 45 08                 mov eax, dword ptr [ebp + 8]
00428a6f  5e                       pop esi
00428a70  5f                       pop edi
00428a71  c9                       leave
00428a72  c3                       ret
00428a73  90                       nop
00428a74  8a 46 03                 mov al, byte ptr [esi + 3]
00428a77  88 47 03                 mov byte ptr [edi + 3], al
00428a7a  8a 46 02                 mov al, byte ptr [esi + 2]
00428a7d  88 47 02                 mov byte ptr [edi + 2], al
00428a80  8a 46 01                 mov al, byte ptr [esi + 1]
00428a83  88 47 01                 mov byte ptr [edi + 1], al
00428a86  8b 45 08                 mov eax, dword ptr [ebp + 8]
00428a89  5e                       pop esi
00428a8a  5f                       pop edi
00428a8b  c9                       leave
00428a8c  c3                       ret
