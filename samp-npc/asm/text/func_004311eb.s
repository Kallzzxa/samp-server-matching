; __ld12cvt @ 0x004311eb, 344 bytes
004311eb  55                       push ebp
004311ec  8b ec                    mov ebp, esp
004311ee  83 ec 18                 sub esp, 0x18
004311f1  8b 45 08                 mov eax, dword ptr [ebp + 8]
004311f4  0f b7 48 0a              movzx ecx, word ptr [eax + 0xa]
004311f8  53                       push ebx
004311f9  56                       push esi
004311fa  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
004311fd  57                       push edi
004311fe  8b f9                    mov edi, ecx
00431200  81 e1 00 80 00 00        and ecx, 0x8000
00431206  89 4d 08                 mov dword ptr [ebp + 8], ecx
00431209  8b 48 06                 mov ecx, dword ptr [eax + 6]
0043120c  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
0043120f  8b 48 02                 mov ecx, dword ptr [eax + 2]
00431212  0f b7 00                 movzx eax, word ptr [eax]
00431215  c1 e0 10                 shl eax, 0x10
00431218  81 e7 ff 7f 00 00        and edi, 0x7fff
0043121e  81 ef ff 3f 00 00        sub edi, 0x3fff
00431224  81 ff 01 c0 ff ff        cmp edi, 0xffffc001
0043122a  89 45 fc                 mov dword ptr [ebp - 4], eax
0043122d  8d 45 f4                 lea eax, [ebp - 0xc]
00431230  89 4d f8                 mov dword ptr [ebp - 8], ecx
00431233  50                       push eax
00431234  75 1e                    jne 0x431254
00431236  33 db                    xor ebx, ebx
00431238  e8 1a ff ff ff           call 0x431157
0043123d  85 c0                    test eax, eax
0043123f  59                       pop ecx
00431240  0f 85 bd 00 00 00        jne 0x431303
00431246  8d 7d f4                 lea edi, [ebp - 0xc]
00431249  ab                       stosd dword ptr es:[edi], eax
0043124a  ab                       stosd dword ptr es:[edi], eax
0043124b  ab                       stosd dword ptr es:[edi], eax
0043124c  6a 02                    push 2
0043124e  58                       pop eax
0043124f  e9 b1 00 00 00           jmp 0x431305
00431254  8d 45 e8                 lea eax, [ebp - 0x18]
00431257  50                       push eax
00431258  e8 df fe ff ff           call 0x43113c
0043125d  ff 76 08                 push dword ptr [esi + 8]
00431260  8d 45 f4                 lea eax, [ebp - 0xc]
00431263  50                       push eax
00431264  e8 61 fe ff ff           call 0x4310ca
00431269  83 c4 10                 add esp, 0x10
0043126c  85 c0                    test eax, eax
0043126e  74 01                    je 0x431271
00431270  47                       inc edi
00431271  8b 46 04                 mov eax, dword ptr [esi + 4]
00431274  8b c8                    mov ecx, eax
00431276  2b 4e 08                 sub ecx, dword ptr [esi + 8]
00431279  3b f9                    cmp edi, ecx
0043127b  7d 0a                    jge 0x431287
0043127d  33 c0                    xor eax, eax
0043127f  8d 7d f4                 lea edi, [ebp - 0xc]
00431282  ab                       stosd dword ptr es:[edi], eax
00431283  ab                       stosd dword ptr es:[edi], eax
00431284  ab                       stosd dword ptr es:[edi], eax
00431285  eb 3c                    jmp 0x4312c3
00431287  3b f8                    cmp edi, eax
00431289  7f 3c                    jg 0x4312c7
0043128b  2b c7                    sub eax, edi
0043128d  8b f8                    mov edi, eax
0043128f  8d 45 e8                 lea eax, [ebp - 0x18]
00431292  50                       push eax
00431293  8d 45 f4                 lea eax, [ebp - 0xc]
00431296  50                       push eax
00431297  e8 a0 fe ff ff           call 0x43113c
0043129c  8d 45 f4                 lea eax, [ebp - 0xc]
0043129f  57                       push edi
004312a0  50                       push eax
004312a1  e8 ca fe ff ff           call 0x431170
004312a6  ff 76 08                 push dword ptr [esi + 8]
004312a9  8d 45 f4                 lea eax, [ebp - 0xc]
004312ac  50                       push eax
004312ad  e8 18 fe ff ff           call 0x4310ca
004312b2  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004312b5  40                       inc eax
004312b6  50                       push eax
004312b7  8d 45 f4                 lea eax, [ebp - 0xc]
004312ba  50                       push eax
004312bb  e8 b0 fe ff ff           call 0x431170
004312c0  83 c4 20                 add esp, 0x20
004312c3  33 db                    xor ebx, ebx
004312c5  eb 85                    jmp 0x43124c
004312c7  3b 3e                    cmp edi, dword ptr [esi]
004312c9  ff 76 0c                 push dword ptr [esi + 0xc]
004312cc  7c 21                    jl 0x4312ef
004312ce  33 c0                    xor eax, eax
004312d0  8d 7d f4                 lea edi, [ebp - 0xc]
004312d3  ab                       stosd dword ptr es:[edi], eax
004312d4  ab                       stosd dword ptr es:[edi], eax
004312d5  ab                       stosd dword ptr es:[edi], eax
004312d6  80 4d f7 80              or byte ptr [ebp - 9], 0x80
004312da  8d 45 f4                 lea eax, [ebp - 0xc]
004312dd  50                       push eax
004312de  e8 8d fe ff ff           call 0x431170
004312e3  8b 5e 14                 mov ebx, dword ptr [esi + 0x14]
004312e6  03 1e                    add ebx, dword ptr [esi]
004312e8  59                       pop ecx
004312e9  33 c0                    xor eax, eax
004312eb  59                       pop ecx
004312ec  40                       inc eax
004312ed  eb 16                    jmp 0x431305
004312ef  8b 5e 14                 mov ebx, dword ptr [esi + 0x14]
004312f2  80 65 f7 7f              and byte ptr [ebp - 9], 0x7f
004312f6  8d 45 f4                 lea eax, [ebp - 0xc]
004312f9  50                       push eax
004312fa  03 df                    add ebx, edi
004312fc  e8 6f fe ff ff           call 0x431170
00431301  59                       pop ecx
00431302  59                       pop ecx
00431303  33 c0                    xor eax, eax
00431305  6a 1f                    push 0x1f
00431307  59                       pop ecx
00431308  2b 4e 0c                 sub ecx, dword ptr [esi + 0xc]
0043130b  8b 76 10                 mov esi, dword ptr [esi + 0x10]
0043130e  d3 e3                    shl ebx, cl
00431310  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00431313  f7 d9                    neg ecx
00431315  1b c9                    sbb ecx, ecx
00431317  81 e1 00 00 00 80        and ecx, 0x80000000
0043131d  0b d9                    or ebx, ecx
0043131f  0b 5d f4                 or ebx, dword ptr [ebp - 0xc]
00431322  83 fe 40                 cmp esi, 0x40
00431325  75 0d                    jne 0x431334
00431327  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0043132a  8b 55 f8                 mov edx, dword ptr [ebp - 8]
0043132d  89 59 04                 mov dword ptr [ecx + 4], ebx
00431330  89 11                    mov dword ptr [ecx], edx
00431332  eb 0a                    jmp 0x43133e
00431334  83 fe 20                 cmp esi, 0x20
00431337  75 05                    jne 0x43133e
00431339  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0043133c  89 19                    mov dword ptr [ecx], ebx
0043133e  5f                       pop edi
0043133f  5e                       pop esi
00431340  5b                       pop ebx
00431341  c9                       leave
00431342  c3                       ret
