; FUN_00426f50 @ 0x00426f50, 289 bytes
00426f50  83 3d 0c 74 47 00 00     cmp dword ptr [0x47740c], 0
00426f57  0f 84 31 61 00 00        je 0x42d08e
00426f5d  83 ec 08                 sub esp, 8
00426f60  0f ae 5c 24 04           stmxcsr dword ptr [esp + 4]
00426f65  8b 44 24 04              mov eax, dword ptr [esp + 4]
00426f69  25 80 1f 00 00           and eax, 0x1f80
00426f6e  3d 80 1f 00 00           cmp eax, 0x1f80
00426f73  75 0f                    jne 0x426f84
00426f75  d9 3c 24                 fnstcw word ptr [esp]
00426f78  66 8b 04 24              mov ax, word ptr [esp]
00426f7c  66 83 e0 7f              and ax, 0x7f
00426f80  66 83 f8 7f              cmp ax, 0x7f
00426f84  8d 64 24 08              lea esp, [esp + 8]
00426f88  0f 85 00 61 00 00        jne 0x42d08e
00426f8e  eb 00                    jmp 0x426f90
00426f90  f3 0f 7e 44 24 04        movq xmm0, qword ptr [esp + 4]
00426f96  66 0f 28 15 a0 6a 43 00  movapd xmm2, xmmword ptr [0x436aa0]
00426f9e  66 0f 28 c8              movapd xmm1, xmm0
00426fa2  66 0f 28 f8              movapd xmm7, xmm0
00426fa6  66 0f 73 d0 34           psrlq xmm0, 0x34
00426fab  66 0f 7e c0              movd eax, xmm0
00426faf  66 0f 54 05 d0 6a 43 00  andpd xmm0, xmmword ptr [0x436ad0]
00426fb7  66 0f fa d0              psubd xmm2, xmm0
00426fbb  66 0f d3 ca              psrlq xmm1, xmm2
00426fbf  a9 00 08 00 00           test eax, 0x800
00426fc4  75 4c                    jne 0x427012
00426fc6  3d ff 03 00 00           cmp eax, 0x3ff
00426fcb  7c 7d                    jl 0x42704a
00426fcd  66 0f f3 ca              psllq xmm1, xmm2
00426fd1  3d 32 04 00 00           cmp eax, 0x432
00426fd6  7f 0b                    jg 0x426fe3
00426fd8  66 0f d6 4c 24 04        movq qword ptr [esp + 4], xmm1
00426fde  dd 44 24 04              fld qword ptr [esp + 4]
00426fe2  c3                       ret
00426fe3  66 0f 2e ff              ucomisd xmm7, xmm7
00426fe7  7b 24                    jnp 0x42700d
00426fe9  ba ed 03 00 00           mov edx, 0x3ed
00426fee  83 ec 10                 sub esp, 0x10
00426ff1  89 54 24 0c              mov dword ptr [esp + 0xc], edx
00426ff5  8b d4                    mov edx, esp
00426ff7  83 c2 14                 add edx, 0x14
00426ffa  89 54 24 08              mov dword ptr [esp + 8], edx
00426ffe  89 54 24 04              mov dword ptr [esp + 4], edx
00427002  89 14 24                 mov dword ptr [esp], edx
00427005  e8 f3 5c 00 00           call 0x42ccfd
0042700a  83 c4 10                 add esp, 0x10
0042700d  dd 44 24 04              fld qword ptr [esp + 4]
00427011  c3                       ret
00427012  f3 0f 7e 44 24 04        movq xmm0, qword ptr [esp + 4]
00427018  66 0f f3 ca              psllq xmm1, xmm2
0042701c  66 0f 28 d8              movapd xmm3, xmm0
00427020  66 0f c2 c1 01           cmpltpd xmm0, xmm1
00427025  3d ff 0b 00 00           cmp eax, 0xbff
0042702a  7c 21                    jl 0x42704d
0042702c  3d 32 0c 00 00           cmp eax, 0xc32
00427031  7f b0                    jg 0x426fe3
00427033  66 0f 54 05 90 6a 43 00  andpd xmm0, xmmword ptr [0x436a90]
0042703b  f2 0f 5c c8              subsd xmm1, xmm0
0042703f  66 0f d6 4c 24 04        movq qword ptr [esp + 4], xmm1
00427045  dd 44 24 04              fld qword ptr [esp + 4]
00427049  c3                       ret
0042704a  d9 ee                    fldz
0042704c  c3                       ret
0042704d  66 0f c2 1d c0 6a 43 00 01 cmpltpd xmm3, xmmword ptr [0x436ac0]
00427056  66 0f 56 1d c0 6a 43 00  orpd xmm3, xmmword ptr [0x436ac0]
0042705e  66 0f 54 1d b0 6a 43 00  andpd xmm3, xmmword ptr [0x436ab0]
00427066  66 0f d6 5c 24 04        movq qword ptr [esp + 4], xmm3
0042706c  dd 44 24 04              fld qword ptr [esp + 4]
00427070  c3                       ret
