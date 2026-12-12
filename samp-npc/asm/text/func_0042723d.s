; FUN_0042723d @ 0x0042723d, 453 bytes
0042723d  8b c8                    mov ecx, eax
0042723f  50                       push eax
00427240  9b                       wait
00427241  d9 3c 24                 fnstcw word ptr [esp]
00427244  66 81 3c 24 7f 02        cmp word ptr [esp], 0x27f
0042724a  74 05                    je 0x427251
0042724c  e8 e4 4c 00 00           call 0x42bf35
00427251  81 e1 00 00 f0 7f        and ecx, 0x7ff00000
00427257  8d 54 24 08              lea edx, [esp + 8]
0042725b  81 f9 00 00 f0 7f        cmp ecx, 0x7ff00000
00427261  0f 84 9d 00 00 00        je 0x427304
00427267  e8 f9 4c 00 00           call 0x42bf65
0042726c  0f 84 8e 00 00 00        je 0x427300
00427272  a9 00 00 f0 7f           test eax, 0x7ff00000
00427277  0f 84 f6 00 00 00        je 0x427373
0042727d  8a 4c 24 0f              mov cl, byte ptr [esp + 0xf]
00427281  80 e1 80                 and cl, 0x80
00427284  0f 85 53 01 00 00        jne 0x4273dd
0042728a  d9 f1                    fyl2x
0042728c  e8 8f 4c 00 00           call 0x42bf20
00427291  80 f9 01                 cmp cl, 1
00427294  75 02                    jne 0x427298
00427296  d9 e0                    fchs
00427298  83 3d bc 6c 47 00 00     cmp dword ptr [0x476cbc], 0
0042729f  0f 85 19 4d 00 00        jne 0x42bfbe
004272a5  8d 0d c8 24 44 00        lea ecx, [0x4424c8]
004272ab  ba 1d 00 00 00           mov edx, 0x1d
004272b0  e9 54 4d 00 00           jmp 0x42c009
004272b5  83 3d bc 6c 47 00 00     cmp dword ptr [0x476cbc], 0
004272bc  0f 85 fc 4c 00 00        jne 0x42bfbe
004272c2  8d 0d c8 24 44 00        lea ecx, [0x4424c8]
004272c8  ba 1d 00 00 00           mov edx, 0x1d
004272cd  e8 ee 4b 00 00           call 0x42bec0
004272d2  5a                       pop edx
004272d3  c3                       ret
004272d4  8d 54 24 08              lea edx, [esp + 8]
004272d8  e8 88 4c 00 00           call 0x42bf65
004272dd  f6 44 24 16 08           test byte ptr [esp + 0x16], 8
004272e2  75 03                    jne 0x4272e7
004272e4  41                       inc ecx
004272e5  eb 33                    jmp 0x42731a
004272e7  de c1                    faddp st(1)
004272e9  b8 01 00 00 00           mov eax, 1
004272ee  eb c5                    jmp 0x4272b5
004272f0  f6 44 24 0e 08           test byte ptr [esp + 0xe], 8
004272f5  75 f0                    jne 0x4272e7
004272f7  de c1                    faddp st(1)
004272f9  b8 07 00 00 00           mov eax, 7
004272fe  eb b5                    jmp 0x4272b5
00427300  33 c9                    xor ecx, ecx
00427302  eb 16                    jmp 0x42731a
00427304  33 c9                    xor ecx, ecx
00427306  25 ff ff 0f 00           and eax, 0xfffff
0042730b  0b 44 24 10              or eax, dword ptr [esp + 0x10]
0042730f  75 c3                    jne 0x4272d4
00427311  8d 54 24 08              lea edx, [esp + 8]
00427315  e8 4b 4c 00 00           call 0x42bf65
0042731a  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0042731e  8b d0                    mov edx, eax
00427320  25 00 00 f0 7f           and eax, 0x7ff00000
00427325  81 e2 ff ff 0f 00        and edx, 0xfffff
0042732b  3d 00 00 f0 7f           cmp eax, 0x7ff00000
00427330  75 06                    jne 0x427338
00427332  0b 54 24 08              or edx, dword ptr [esp + 8]
00427336  75 b8                    jne 0x4272f0
00427338  85 c9                    test ecx, ecx
0042733a  75 bb                    jne 0x4272f7
0042733c  83 ec 74                 sub esp, 0x74
0042733f  8b cc                    mov ecx, esp
00427341  51                       push ecx
00427342  83 ec 10                 sub esp, 0x10
00427345  dd 1c 24                 fstp qword ptr [esp]
00427348  dd 5c 24 08              fstp qword ptr [esp + 8]
0042734c  9b                       wait
0042734d  dd 71 08                 fnsave dword ptr [ecx + 8]
00427350  e8 b0 6c 00 00           call 0x42e005
00427355  83 c4 10                 add esp, 0x10
00427358  59                       pop ecx
00427359  dd 61 08                 frstor dword ptr [ecx + 8]
0042735c  dd 01                    fld qword ptr [ecx]
0042735e  83 c4 74                 add esp, 0x74
00427361  85 c0                    test eax, eax
00427363  0f 84 55 4c 00 00        je 0x42bfbe
00427369  b8 01 00 00 00           mov eax, 1
0042736e  e9 42 ff ff ff           jmp 0x4272b5
00427373  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00427377  25 ff ff 0f 00           and eax, 0xfffff
0042737c  0b 44 24 08              or eax, dword ptr [esp + 8]
00427380  0f 85 f7 fe ff ff        jne 0x42727d
00427386  dd d8                    fstp st(0)
00427388  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0042738c  25 ff ff ff 7f           and eax, 0x7fffffff
00427391  0b 44 24 10              or eax, dword ptr [esp + 0x10]
00427395  74 3d                    je 0x4273d4
00427397  e8 66 00 00 00           call 0x427402
0042739c  8a 6c 24 0f              mov ch, byte ptr [esp + 0xf]
004273a0  c0 ed 07                 shr ch, 7
004273a3  f7 44 24 17 80 00 00 00  test dword ptr [esp + 0x17], 0x80
004273ab  74 16                    je 0x4273c3
004273ad  db 2d 50 2a 44 00        fld xword ptr [0x442a50]
004273b3  84 cd                    test ch, cl
004273b5  74 02                    je 0x4273b9
004273b7  d9 e0                    fchs
004273b9  b8 02 00 00 00           mov eax, 2
004273be  e9 f2 fe ff ff           jmp 0x4272b5
004273c3  d9 ee                    fldz
004273c5  84 cd                    test ch, cl
004273c7  0f 84 f1 4b 00 00        je 0x42bfbe
004273cd  d9 e0                    fchs
004273cf  e9 ea 4b 00 00           jmp 0x42bfbe
004273d4  dd d8                    fstp st(0)
004273d6  d9 e8                    fld1
004273d8  e9 e1 4b 00 00           jmp 0x42bfbe
004273dd  d9 c1                    fld st(1)
004273df  e8 1e 00 00 00           call 0x427402
004273e4  d9 e0                    fchs
004273e6  84 c9                    test cl, cl
004273e8  0f 85 9c fe ff ff        jne 0x42728a
004273ee  dd d8                    fstp st(0)
004273f0  dd d8                    fstp st(0)
004273f2  db 2d 00 2a 44 00        fld xword ptr [0x442a00]
004273f8  b8 01 00 00 00           mov eax, 1
004273fd  e9 b3 fe ff ff           jmp 0x4272b5
