; FUN_004107f0 @ 0x004107f0, 405 bytes
004107f0  53                       push ebx
004107f1  33 c0                    xor eax, eax
004107f3  56                       push esi
004107f4  8b f1                    mov esi, ecx
004107f6  57                       push edi
004107f7  b9 10 00 00 00           mov ecx, 0x10
004107fc  8d be 4b 02 00 00        lea edi, [esi + 0x24b]
00410802  f3 ab                    rep stosd dword ptr es:[edi], eax
00410804  b9 10 00 00 00           mov ecx, 0x10
00410809  8d be 8b 02 00 00        lea edi, [esi + 0x28b]
0041080f  f3 ab                    rep stosd dword ptr es:[edi], eax
00410811  b9 10 00 00 00           mov ecx, 0x10
00410816  8d be cb 01 00 00        lea edi, [esi + 0x1cb]
0041081c  f3 ab                    rep stosd dword ptr es:[edi], eax
0041081e  b9 10 00 00 00           mov ecx, 0x10
00410823  8d be 0b 02 00 00        lea edi, [esi + 0x20b]
00410829  f3 ab                    rep stosd dword ptr es:[edi], eax
0041082b  b9 4a 00 00 00           mov ecx, 0x4a
00410830  8d be db 02 00 00        lea edi, [esi + 0x2db]
00410836  f3 ab                    rep stosd dword ptr es:[edi], eax
00410838  e8 b3 18 ff ff           call 0x4020f0
0041083d  89 86 e7 03 00 00        mov dword ptr [esi + 0x3e7], eax
00410843  e8 a8 18 ff ff           call 0x4020f0
00410848  33 db                    xor ebx, ebx
0041084a  89 86 eb 03 00 00        mov dword ptr [esi + 0x3eb], eax
00410850  89 9e ef 03 00 00        mov dword ptr [esi + 0x3ef], ebx
00410856  89 9e f3 03 00 00        mov dword ptr [esi + 0x3f3], ebx
0041085c  e8 8f 18 ff ff           call 0x4020f0
00410861  dd 05 28 58 43 00        fld qword ptr [0x435828]
00410867  dd 9e 5a 04 00 00        fstp qword ptr [esi + 0x45a]
0041086d  89 86 f7 03 00 00        mov dword ptr [esi + 0x3f7], eax
00410873  89 9e fb 03 00 00        mov dword ptr [esi + 0x3fb], ebx
00410879  89 9e ff 03 00 00        mov dword ptr [esi + 0x3ff], ebx
0041087f  c7 86 03 04 00 00 04 00 00 00 mov dword ptr [esi + 0x403], 4
00410889  66 89 9e d1 02 00 00     mov word ptr [esi + 0x2d1], bx
00410890  66 89 9e b0 00 00 00     mov word ptr [esi + 0xb0], bx
00410897  e8 b4 18 ff ff           call 0x402150
0041089c  dd 05 70 59 43 00        fld qword ptr [0x435970]
004108a2  89 86 1a 04 00 00        mov dword ptr [esi + 0x41a], eax
004108a8  dd 9e 52 04 00 00        fstp qword ptr [esi + 0x452]
004108ae  8b 86 cd 02 00 00        mov eax, dword ptr [esi + 0x2cd]
004108b4  dd 05 70 59 43 00        fld qword ptr [0x435970]
004108ba  8b be 1a 04 00 00        mov edi, dword ptr [esi + 0x41a]
004108c0  69 c0 d0 07 00 00        imul eax, eax, 0x7d0
004108c6  dd 9e 42 04 00 00        fstp qword ptr [esi + 0x442]
004108cc  dd 05 28 58 43 00        fld qword ptr [0x435828]
004108d2  dd 9e 4a 04 00 00        fstp qword ptr [esi + 0x44a]
004108d8  33 c9                    xor ecx, ecx
004108da  03 c7                    add eax, edi
004108dc  13 ca                    adc ecx, edx
004108de  05 20 a1 07 00           add eax, 0x7a120
004108e3  13 cb                    adc ecx, ebx
004108e5  89 96 1e 04 00 00        mov dword ptr [esi + 0x41e], edx
004108eb  8b d0                    mov edx, eax
004108ed  89 86 2a 04 00 00        mov dword ptr [esi + 0x42a], eax
004108f3  89 8e 2e 04 00 00        mov dword ptr [esi + 0x42e], ecx
004108f9  8b c1                    mov eax, ecx
004108fb  8b 8e e7 03 00 00        mov ecx, dword ptr [esi + 0x3e7]
00410901  81 c2 90 d0 03 00        add edx, 0x3d090
00410907  13 c3                    adc eax, ebx
00410909  89 4e 28                 mov dword ptr [esi + 0x28], ecx
0041090c  68 e8 03 00 00           push 0x3e8
00410911  8b ce                    mov ecx, esi
00410913  88 9e cc 02 00 00        mov byte ptr [esi + 0x2cc], bl
00410919  88 9e cb 02 00 00        mov byte ptr [esi + 0x2cb], bl
0041091f  89 9e b2 00 00 00        mov dword ptr [esi + 0xb2], ebx
00410925  89 9e b6 00 00 00        mov dword ptr [esi + 0xb6], ebx
0041092b  89 96 22 04 00 00        mov dword ptr [esi + 0x422], edx
00410931  89 86 26 04 00 00        mov dword ptr [esi + 0x426], eax
00410937  89 9e 3a 04 00 00        mov dword ptr [esi + 0x43a], ebx
0041093d  89 9e 3e 04 00 00        mov dword ptr [esi + 0x43e], ebx
00410943  88 9e 62 04 00 00        mov byte ptr [esi + 0x462], bl
00410949  89 9e 32 04 00 00        mov dword ptr [esi + 0x432], ebx
0041094f  89 9e 36 04 00 00        mov dword ptr [esi + 0x436], ebx
00410955  89 5e 2c                 mov dword ptr [esi + 0x2c], ebx
00410958  66 89 9e 17 04 00 00     mov word ptr [esi + 0x417], bx
0041095f  c6 86 19 04 00 00 01     mov byte ptr [esi + 0x419], 1
00410966  89 9e c9 06 00 00        mov dword ptr [esi + 0x6c9], ebx
0041096c  89 9e c5 06 00 00        mov dword ptr [esi + 0x6c5], ebx
00410972  e8 79 e6 ff ff           call 0x40eff0
00410977  6a 40                    push 0x40
00410979  8d 4e 3c                 lea ecx, [esi + 0x3c]
0041097c  e8 bf f8 ff ff           call 0x410240
00410981  5f                       pop edi
00410982  5e                       pop esi
00410983  5b                       pop ebx
00410984  c3                       ret
