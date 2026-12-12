; FUN_00427080 @ 0x00427080, 285 bytes
00427080  83 3d 0c 74 47 00 00     cmp dword ptr [0x47740c], 0
00427087  0f 84 d4 60 00 00        je 0x42d161
0042708d  83 ec 08                 sub esp, 8
00427090  0f ae 5c 24 04           stmxcsr dword ptr [esp + 4]
00427095  8b 44 24 04              mov eax, dword ptr [esp + 4]
00427099  25 80 1f 00 00           and eax, 0x1f80
0042709e  3d 80 1f 00 00           cmp eax, 0x1f80
004270a3  75 0f                    jne 0x4270b4
004270a5  d9 3c 24                 fnstcw word ptr [esp]
004270a8  66 8b 04 24              mov ax, word ptr [esp]
004270ac  66 83 e0 7f              and ax, 0x7f
004270b0  66 83 f8 7f              cmp ax, 0x7f
004270b4  8d 64 24 08              lea esp, [esp + 8]
004270b8  0f 85 a3 60 00 00        jne 0x42d161
004270be  eb 00                    jmp 0x4270c0
004270c0  f3 0f 7e 44 24 04        movq xmm0, qword ptr [esp + 4]
004270c6  66 0f 28 15 f0 6a 43 00  movapd xmm2, xmmword ptr [0x436af0]
004270ce  66 0f 28 c8              movapd xmm1, xmm0
004270d2  66 0f 28 f8              movapd xmm7, xmm0
004270d6  66 0f 73 d0 34           psrlq xmm0, 0x34
004270db  66 0f 7e c0              movd eax, xmm0
004270df  66 0f 54 05 10 6b 43 00  andpd xmm0, xmmword ptr [0x436b10]
004270e7  66 0f fa d0              psubd xmm2, xmm0
004270eb  66 0f d3 ca              psrlq xmm1, xmm2
004270ef  a9 00 08 00 00           test eax, 0x800
004270f4  74 4c                    je 0x427142
004270f6  3d ff 0b 00 00           cmp eax, 0xbff
004270fb  7c 7d                    jl 0x42717a
004270fd  66 0f f3 ca              psllq xmm1, xmm2
00427101  3d 32 0c 00 00           cmp eax, 0xc32
00427106  7f 0b                    jg 0x427113
00427108  66 0f d6 4c 24 04        movq qword ptr [esp + 4], xmm1
0042710e  dd 44 24 04              fld qword ptr [esp + 4]
00427112  c3                       ret
00427113  66 0f 2e ff              ucomisd xmm7, xmm7
00427117  7b 24                    jnp 0x42713d
00427119  ba ec 03 00 00           mov edx, 0x3ec
0042711e  83 ec 10                 sub esp, 0x10
00427121  89 54 24 0c              mov dword ptr [esp + 0xc], edx
00427125  8b d4                    mov edx, esp
00427127  83 c2 14                 add edx, 0x14
0042712a  89 54 24 08              mov dword ptr [esp + 8], edx
0042712e  89 54 24 04              mov dword ptr [esp + 4], edx
00427132  89 14 24                 mov dword ptr [esp], edx
00427135  e8 c3 5b 00 00           call 0x42ccfd
0042713a  83 c4 10                 add esp, 0x10
0042713d  dd 44 24 04              fld qword ptr [esp + 4]
00427141  c3                       ret
00427142  f3 0f 7e 44 24 04        movq xmm0, qword ptr [esp + 4]
00427148  66 0f f3 ca              psllq xmm1, xmm2
0042714c  66 0f 28 d8              movapd xmm3, xmm0
00427150  66 0f c2 c1 06           cmpnlepd xmm0, xmm1
00427155  3d ff 03 00 00           cmp eax, 0x3ff
0042715a  7c 25                    jl 0x427181
0042715c  3d 32 04 00 00           cmp eax, 0x432
00427161  7f b0                    jg 0x427113
00427163  66 0f 54 05 e0 6a 43 00  andpd xmm0, xmmword ptr [0x436ae0]
0042716b  f2 0f 58 c8              addsd xmm1, xmm0
0042716f  66 0f d6 4c 24 04        movq qword ptr [esp + 4], xmm1
00427175  dd 44 24 04              fld qword ptr [esp + 4]
00427179  c3                       ret
0042717a  dd 05 20 6b 43 00        fld qword ptr [0x436b20]
00427180  c3                       ret
00427181  66 0f c2 1d 00 6b 43 00 06 cmpnlepd xmm3, xmmword ptr [0x436b00]
0042718a  66 0f 54 1d e0 6a 43 00  andpd xmm3, xmmword ptr [0x436ae0]
00427192  66 0f d6 5c 24 04        movq qword ptr [esp + 4], xmm3
00427198  dd 44 24 04              fld qword ptr [esp + 4]
0042719c  c3                       ret
