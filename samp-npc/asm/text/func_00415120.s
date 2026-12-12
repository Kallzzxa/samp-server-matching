; FUN_00415120 @ 0x00415120, 252 bytes
00415120  83 ec 08                 sub esp, 8
00415123  56                       push esi
00415124  8b f1                    mov esi, ecx
00415126  8b 46 1c                 mov eax, dword ptr [esi + 0x1c]
00415129  8b c8                    mov ecx, eax
0041512b  c1 e9 18                 shr ecx, 0x18
0041512e  88 4c 24 04              mov byte ptr [esp + 4], cl
00415132  8b d0                    mov edx, eax
00415134  c1 ea 10                 shr edx, 0x10
00415137  88 54 24 05              mov byte ptr [esp + 5], dl
0041513b  8b c8                    mov ecx, eax
0041513d  c1 e9 08                 shr ecx, 8
00415140  88 44 24 07              mov byte ptr [esp + 7], al
00415144  8b 46 18                 mov eax, dword ptr [esi + 0x18]
00415147  88 4c 24 06              mov byte ptr [esp + 6], cl
0041514b  8b d0                    mov edx, eax
0041514d  c1 ea 18                 shr edx, 0x18
00415150  57                       push edi
00415151  88 54 24 0c              mov byte ptr [esp + 0xc], dl
00415155  8b c8                    mov ecx, eax
00415157  c1 e9 10                 shr ecx, 0x10
0041515a  8b d0                    mov edx, eax
0041515c  6a 01                    push 1
0041515e  88 4c 24 11              mov byte ptr [esp + 0x11], cl
00415162  c1 ea 08                 shr edx, 8
00415165  68 bc 59 43 00           push 0x4359bc
0041516a  8b ce                    mov ecx, esi
0041516c  88 54 24 16              mov byte ptr [esp + 0x16], dl
00415170  88 44 24 17              mov byte ptr [esp + 0x17], al
00415174  e8 d7 fe ff ff           call 0x415050
00415179  8b 46 18                 mov eax, dword ptr [esi + 0x18]
0041517c  25 f8 01 00 00           and eax, 0x1f8
00415181  3d c0 01 00 00           cmp eax, 0x1c0
00415186  74 27                    je 0x4151af
00415188  eb 06                    jmp 0x415190
0041518a  8d 9b 00 00 00 00        lea ebx, [ebx]
00415190  6a 01                    push 1
00415192  68 b8 59 43 00           push 0x4359b8
00415197  8b ce                    mov ecx, esi
00415199  e8 b2 fe ff ff           call 0x415050
0041519e  8b 4e 18                 mov ecx, dword ptr [esi + 0x18]
004151a1  81 e1 f8 01 00 00        and ecx, 0x1f8
004151a7  81 f9 c0 01 00 00        cmp ecx, 0x1c0
004151ad  75 e1                    jne 0x415190
004151af  6a 08                    push 8
004151b1  8d 54 24 0c              lea edx, [esp + 0xc]
004151b5  52                       push edx
004151b6  8b ce                    mov ecx, esi
004151b8  e8 93 fe ff ff           call 0x415050
004151bd  33 c0                    xor eax, eax
004151bf  90                       nop
004151c0  8b d0                    mov edx, eax
004151c2  83 e2 03                 and edx, 3
004151c5  b9 03 00 00 00           mov ecx, 3
004151ca  2b ca                    sub ecx, edx
004151cc  8b d0                    mov edx, eax
004151ce  c1 ea 02                 shr edx, 2
004151d1  8b 54 96 04              mov edx, dword ptr [esi + edx*4 + 4]
004151d5  c1 e1 03                 shl ecx, 3
004151d8  d3 ea                    shr edx, cl
004151da  40                       inc eax
004151db  83 f8 14                 cmp eax, 0x14
004151de  88 54 06 5f              mov byte ptr [esi + eax + 0x5f], dl
004151e2  72 dc                    jb 0x4151c0
004151e4  8d 56 20                 lea edx, [esi + 0x20]
004151e7  33 c0                    xor eax, eax
004151e9  8b fa                    mov edi, edx
004151eb  b9 10 00 00 00           mov ecx, 0x10
004151f0  f3 ab                    rep stosd dword ptr es:[edi], eax
004151f2  33 c9                    xor ecx, ecx
004151f4  8d 46 04                 lea eax, [esi + 4]
004151f7  8b f8                    mov edi, eax
004151f9  89 0f                    mov dword ptr [edi], ecx
004151fb  89 4f 04                 mov dword ptr [edi + 4], ecx
004151fe  89 4f 08                 mov dword ptr [edi + 8], ecx
00415201  89 4f 0c                 mov dword ptr [edi + 0xc], ecx
00415204  89 4f 10                 mov dword ptr [edi + 0x10], ecx
00415207  89 4e 18                 mov dword ptr [esi + 0x18], ecx
0041520a  52                       push edx
0041520b  89 4e 1c                 mov dword ptr [esi + 0x1c], ecx
0041520e  50                       push eax
0041520f  8b ce                    mov ecx, esi
00415211  e8 1a e2 ff ff           call 0x413430
00415216  5f                       pop edi
00415217  5e                       pop esi
00415218  83 c4 08                 add esp, 8
0041521b  c3                       ret
