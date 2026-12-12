; FUN_004110b0 @ 0x004110b0, 1594 bytes
004110b0  83 ec 2c                 sub esp, 0x2c
004110b3  53                       push ebx
004110b4  8b 5c 24 38              mov ebx, dword ptr [esp + 0x38]
004110b8  55                       push ebp
004110b9  56                       push esi
004110ba  8b f1                    mov esi, ecx
004110bc  33 c0                    xor eax, eax
004110be  57                       push edi
004110bf  8d 8e 63 04 00 00        lea ecx, [esi + 0x463]
004110c5  89 44 24 28              mov dword ptr [esp + 0x28], eax
004110c9  89 44 24 18              mov dword ptr [esp + 0x18], eax
004110cd  8d 7b e4                 lea edi, [ebx - 0x1c]
004110d0  e8 6b 92 00 00           call 0x41a340
004110d5  84 c0                    test al, al
004110d7  74 03                    je 0x4110dc
004110d9  83 ef 08                 sub edi, 8
004110dc  8b 44 24 48              mov eax, dword ptr [esp + 0x48]
004110e0  8b 6c 24 50              mov ebp, dword ptr [esp + 0x50]
004110e4  c6 00 00                 mov byte ptr [eax], 0
004110e7  8b 46 2c                 mov eax, dword ptr [esi + 0x2c]
004110ea  c1 e7 03                 shl edi, 3
004110ed  3b e8                    cmp ebp, eax
004110ef  89 7c 24 24              mov dword ptr [esp + 0x24], edi
004110f3  0f 8c 87 00 00 00        jl 0x411180
004110f9  7f 09                    jg 0x411104
004110fb  8b 4c 24 4c              mov ecx, dword ptr [esp + 0x4c]
004110ff  3b 4e 28                 cmp ecx, dword ptr [esi + 0x28]
00411102  76 7c                    jbe 0x411180
00411104  8d 7e 1c                 lea edi, [esi + 0x1c]
00411107  8b cf                    mov ecx, edi
00411109  e8 62 48 00 00           call 0x415970
0041110e  85 c0                    test eax, eax
00411110  76 64                    jbe 0x411176
00411112  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
00411116  e8 25 05 ff ff           call 0x401640
0041111b  8b 44 24 40              mov eax, dword ptr [esp + 0x40]
0041111f  6a 01                    push 1
00411121  8d 14 dd 1f ff ff ff     lea edx, [ebx*8 - 0xe1]
00411128  52                       push edx
00411129  50                       push eax
0041112a  8b cf                    mov ecx, edi
0041112c  c7 44 24 24 01 00 00 00  mov dword ptr [esp + 0x24], 1
00411134  e8 e7 ee ff ff           call 0x410020
00411139  8b 9e 57 03 00 00        mov ebx, dword ptr [esi + 0x357]
0041113f  8b 96 5b 03 00 00        mov edx, dword ptr [esi + 0x35b]
00411145  03 d8                    add ebx, eax
00411147  89 9e 57 03 00 00        mov dword ptr [esi + 0x357], ebx
0041114d  bb 00 00 00 00           mov ebx, 0
00411152  13 d3                    adc edx, ebx
00411154  8b cf                    mov ecx, edi
00411156  89 96 5b 03 00 00        mov dword ptr [esi + 0x35b], edx
0041115c  e8 0f 48 00 00           call 0x415970
00411161  85 c0                    test eax, eax
00411163  75 0a                    jne 0x41116f
00411165  8b 4c 24 4c              mov ecx, dword ptr [esp + 0x4c]
00411169  89 4e 28                 mov dword ptr [esi + 0x28], ecx
0041116c  89 6e 2c                 mov dword ptr [esi + 0x2c], ebp
0041116f  c6 44 24 44 00           mov byte ptr [esp + 0x44], 0
00411174  eb 11                    jmp 0x411187
00411176  8b 54 24 4c              mov edx, dword ptr [esp + 0x4c]
0041117a  89 56 28                 mov dword ptr [esi + 0x28], edx
0041117d  89 6e 2c                 mov dword ptr [esi + 0x2c], ebp
00411180  c6 44 24 44 01           mov byte ptr [esp + 0x44], 1
00411185  33 db                    xor ebx, ebx
00411187  8b 56 58                 mov edx, dword ptr [esi + 0x58]
0041118a  8b 4e 5c                 mov ecx, dword ptr [esi + 0x5c]
0041118d  3b d1                    cmp edx, ecx
0041118f  8d 7e 54                 lea edi, [esi + 0x54]
00411192  77 06                    ja 0x41119a
00411194  2b ca                    sub ecx, edx
00411196  8b c1                    mov eax, ecx
00411198  eb 07                    jmp 0x4111a1
0041119a  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
0041119d  2b c2                    sub eax, edx
0041119f  03 c1                    add eax, ecx
004111a1  3b c3                    cmp eax, ebx
004111a3  0f 86 41 02 00 00        jbe 0x4113ea
004111a9  8b 0f                    mov ecx, dword ptr [edi]
004111ab  8b 47 04                 mov eax, dword ptr [edi + 4]
004111ae  8b 04 81                 mov eax, dword ptr [ecx + eax*4]
004111b1  89 44 24 14              mov dword ptr [esp + 0x14], eax
004111b5  8b 50 23                 mov edx, dword ptr [eax + 0x23]
004111b8  0b 50 27                 or edx, dword ptr [eax + 0x27]
004111bb  75 33                    jne 0x4111f0
004111bd  8b 4f 04                 mov ecx, dword ptr [edi + 4]
004111c0  8b 57 0c                 mov edx, dword ptr [edi + 0xc]
004111c3  41                       inc ecx
004111c4  3b ca                    cmp ecx, edx
004111c6  89 4f 04                 mov dword ptr [edi + 4], ecx
004111c9  75 03                    jne 0x4111ce
004111cb  89 5f 04                 mov dword ptr [edi + 4], ebx
004111ce  8b 48 2f                 mov ecx, dword ptr [eax + 0x2f]
004111d1  3b cb                    cmp ecx, ebx
004111d3  74 0d                    je 0x4111e2
004111d5  51                       push ecx
004111d6  e8 c3 36 01 00           call 0x42489e
004111db  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004111df  83 c4 04                 add esp, 4
004111e2  50                       push eax
004111e3  8d 8e f2 06 00 00        lea ecx, [esi + 0x6f2]
004111e9  e8 72 11 ff ff           call 0x402360
004111ee  eb 97                    jmp 0x411187
004111f0  8b 47 04                 mov eax, dword ptr [edi + 4]
004111f3  8b 0f                    mov ecx, dword ptr [edi]
004111f5  8b 04 81                 mov eax, dword ptr [ecx + eax*4]
004111f8  8b 50 27                 mov edx, dword ptr [eax + 0x27]
004111fb  3b d5                    cmp edx, ebp
004111fd  0f 8f e7 01 00 00        jg 0x4113ea
00411203  7c 0d                    jl 0x411212
00411205  8b 40 23                 mov eax, dword ptr [eax + 0x23]
00411208  3b 44 24 4c              cmp eax, dword ptr [esp + 0x4c]
0041120c  0f 83 d8 01 00 00        jae 0x4113ea
00411212  8b 6f 04                 mov ebp, dword ptr [edi + 4]
00411215  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
00411218  45                       inc ebp
00411219  8b c5                    mov eax, ebp
0041121b  3b c1                    cmp eax, ecx
0041121d  89 6f 04                 mov dword ptr [edi + 4], ebp
00411220  75 03                    jne 0x411225
00411222  89 5f 04                 mov dword ptr [edi + 4], ebx
00411225  8b 47 04                 mov eax, dword ptr [edi + 4]
00411228  3b c3                    cmp eax, ebx
0041122a  75 08                    jne 0x411234
0041122c  8b 17                    mov edx, dword ptr [edi]
0041122e  8b 6c 8a fc              mov ebp, dword ptr [edx + ecx*4 - 4]
00411232  eb 06                    jmp 0x41123a
00411234  8b 0f                    mov ecx, dword ptr [edi]
00411236  8b 6c 81 fc              mov ebp, dword ptr [ecx + eax*4 - 4]
0041123a  55                       push ebp
0041123b  8b ce                    mov ecx, esi
0041123d  89 6c 24 18              mov dword ptr [esp + 0x18], ebp
00411241  e8 ca c9 ff ff           call 0x40dc10
00411246  8b 5d 2b                 mov ebx, dword ptr [ebp + 0x2b]
00411249  8b 6c 24 40              mov ebp, dword ptr [esp + 0x40]
0041124d  8b 55 00                 mov edx, dword ptr [ebp]
00411250  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00411254  03 c3                    add eax, ebx
00411256  03 c2                    add eax, edx
00411258  3b c1                    cmp eax, ecx
0041125a  0f 8f 77 01 00 00        jg 0x4113d7
00411260  8b 5c 24 5c              mov ebx, dword ptr [esp + 0x5c]
00411264  8b 43 04                 mov eax, dword ptr [ebx + 4]
00411267  33 ff                    xor edi, edi
00411269  85 c0                    test eax, eax
0041126b  76 60                    jbe 0x4112cd
0041126d  8b 54 24 50              mov edx, dword ptr [esp + 0x50]
00411271  8b 44 24 4c              mov eax, dword ptr [esp + 0x4c]
00411275  57                       push edi
00411276  68 e8 03 00 00           push 0x3e8
0041127b  52                       push edx
0041127c  50                       push eax
0041127d  e8 7e 48 01 00           call 0x425b00
00411282  8b e8                    mov ebp, eax
00411284  89 54 24 38              mov dword ptr [esp + 0x38], edx
00411288  eb 06                    jmp 0x411290
0041128a  8d 9b 00 00 00 00        lea ebx, [ebx]
00411290  8b 0b                    mov ecx, dword ptr [ebx]
00411292  8b 5c 24 54              mov ebx, dword ptr [esp + 0x54]
00411296  8b 0c b9                 mov ecx, dword ptr [ecx + edi*4]
00411299  8b 11                    mov edx, dword ptr [ecx]
0041129b  6a 01                    push 1
0041129d  55                       push ebp
0041129e  83 ec 08                 sub esp, 8
004112a1  8b c4                    mov eax, esp
004112a3  89 18                    mov dword ptr [eax], ebx
004112a5  66 8b 5c 24 68           mov bx, word ptr [esp + 0x68]
004112aa  66 89 58 04              mov word ptr [eax + 4], bx
004112ae  8b 86 c5 06 00 00        mov eax, dword ptr [esi + 0x6c5]
004112b4  50                       push eax
004112b5  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
004112b9  50                       push eax
004112ba  ff 52 24                 call dword ptr [edx + 0x24]
004112bd  8b 5c 24 5c              mov ebx, dword ptr [esp + 0x5c]
004112c1  8b 43 04                 mov eax, dword ptr [ebx + 4]
004112c4  47                       inc edi
004112c5  3b f8                    cmp edi, eax
004112c7  72 c7                    jb 0x411290
004112c9  8b 6c 24 40              mov ebp, dword ptr [esp + 0x40]
004112cd  8b 9e 63 03 00 00        mov ebx, dword ptr [esi + 0x363]
004112d3  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
004112d7  8b be 67 03 00 00        mov edi, dword ptr [esi + 0x367]
004112dd  8a 44 24 44              mov al, byte ptr [esp + 0x44]
004112e1  43                       inc ebx
004112e2  89 9e 63 03 00 00        mov dword ptr [esi + 0x363], ebx
004112e8  8b 51 2b                 mov edx, dword ptr [ecx + 0x2b]
004112eb  8b 8e 6b 03 00 00        mov ecx, dword ptr [esi + 0x36b]
004112f1  03 fa                    add edi, edx
004112f3  83 d1 00                 adc ecx, 0
004112f6  84 c0                    test al, al
004112f8  89 be 67 03 00 00        mov dword ptr [esi + 0x367], edi
004112fe  89 8e 6b 03 00 00        mov dword ptr [esi + 0x36b], ecx
00411304  74 0c                    je 0x411312
00411306  8b cd                    mov ecx, ebp
00411308  e8 13 03 ff ff           call 0x401620
0041130d  c6 44 24 44 00           mov byte ptr [esp + 0x44], 0
00411312  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00411316  50                       push eax
00411317  55                       push ebp
00411318  8b ce                    mov ecx, esi
0041131a  e8 01 d6 ff ff           call 0x40e920
0041131f  8b 9e 6f 03 00 00        mov ebx, dword ptr [esi + 0x36f]
00411325  8b be 73 03 00 00        mov edi, dword ptr [esi + 0x373]
0041132b  8b 8e c5 06 00 00        mov ecx, dword ptr [esi + 0x6c5]
00411331  99                       cdq
00411332  03 d8                    add ebx, eax
00411334  8b 44 24 48              mov eax, dword ptr [esp + 0x48]
00411338  13 fa                    adc edi, edx
0041133a  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041133e  89 be 73 03 00 00        mov dword ptr [esi + 0x373], edi
00411344  89 9e 6f 03 00 00        mov dword ptr [esi + 0x36f], ebx
0041134a  89 4a 02                 mov dword ptr [edx + 2], ecx
0041134d  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00411351  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00411355  c6 00 01                 mov byte ptr [eax], 1
00411358  8b 86 5f 03 00 00        mov eax, dword ptr [esi + 0x35f]
0041135e  8b 96 cd 06 00 00        mov edx, dword ptr [esi + 0x6cd]
00411364  8b be d1 06 00 00        mov edi, dword ptr [esi + 0x6d1]
0041136a  41                       inc ecx
0041136b  40                       inc eax
0041136c  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00411370  8b 4c 24 4c              mov ecx, dword ptr [esp + 0x4c]
00411374  03 d1                    add edx, ecx
00411376  89 86 5f 03 00 00        mov dword ptr [esi + 0x35f], eax
0041137c  8b 44 24 50              mov eax, dword ptr [esp + 0x50]
00411380  89 53 23                 mov dword ptr [ebx + 0x23], edx
00411383  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00411387  13 f8                    adc edi, eax
00411389  89 7a 27                 mov dword ptr [edx + 0x27], edi
0041138c  3b 86 2e 04 00 00        cmp eax, dword ptr [esi + 0x42e]
00411392  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00411396  7c 1b                    jl 0x4113b3
00411398  7f 08                    jg 0x4113a2
0041139a  3b 8e 2a 04 00 00        cmp ecx, dword ptr [esi + 0x42a]
004113a0  72 11                    jb 0x4113b3
004113a2  8b 7a 33                 mov edi, dword ptr [edx + 0x33]
004113a5  3b be 32 04 00 00        cmp edi, dword ptr [esi + 0x432]
004113ab  75 06                    jne 0x4113b3
004113ad  ff 86 3a 04 00 00        inc dword ptr [esi + 0x43a]
004113b3  8b be 32 04 00 00        mov edi, dword ptr [esi + 0x432]
004113b9  6a 00                    push 0
004113bb  6a 00                    push 0
004113bd  50                       push eax
004113be  89 7a 33                 mov dword ptr [edx + 0x33], edi
004113c1  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
004113c5  51                       push ecx
004113c6  50                       push eax
004113c7  8b ce                    mov ecx, esi
004113c9  e8 92 db ff ff           call 0x40ef60
004113ce  8b 6c 24 50              mov ebp, dword ptr [esp + 0x50]
004113d2  e9 ae fd ff ff           jmp 0x411185
004113d7  6a 00                    push 0
004113d9  8d 4c 24 18              lea ecx, [esp + 0x18]
004113dd  51                       push ecx
004113de  8b cf                    mov ecx, edi
004113e0  e8 2b c9 ff ff           call 0x40dd10
004113e5  e9 e3 02 00 00           jmp 0x4116cd
004113ea  8d 96 fb 02 00 00        lea edx, [esi + 0x2fb]
004113f0  89 5c 24 2c              mov dword ptr [esp + 0x2c], ebx
004113f4  89 54 24 20              mov dword ptr [esp + 0x20], edx
004113f8  8d 9e 2b 03 00 00        lea ebx, [esi + 0x32b]
004113fe  8d 56 68                 lea edx, [esi + 0x68]
00411401  89 5c 24 30              mov dword ptr [esp + 0x30], ebx
00411405  89 54 24 1c              mov dword ptr [esp + 0x1c], edx
00411409  8d a4 24 00 00 00 00     lea esp, [esp]
00411410  8b 0a                    mov ecx, dword ptr [edx]
00411412  8b 42 04                 mov eax, dword ptr [edx + 4]
00411415  3b c8                    cmp ecx, eax
00411417  77 04                    ja 0x41141d
00411419  2b c1                    sub eax, ecx
0041141b  eb 05                    jmp 0x411422
0041141d  2b c1                    sub eax, ecx
0041141f  03 42 08                 add eax, dword ptr [edx + 8]
00411422  85 c0                    test eax, eax
00411424  0f 84 78 02 00 00        je 0x4116a2
0041142a  8b 2a                    mov ebp, dword ptr [edx]
0041142c  8b 4a 08                 mov ecx, dword ptr [edx + 8]
0041142f  45                       inc ebp
00411430  8b c5                    mov eax, ebp
00411432  3b c1                    cmp eax, ecx
00411434  89 2a                    mov dword ptr [edx], ebp
00411436  75 11                    jne 0x411449
00411438  8d 42 fc                 lea eax, [edx - 4]
0041143b  8b 00                    mov eax, dword ptr [eax]
0041143d  c7 02 00 00 00 00        mov dword ptr [edx], 0
00411443  8b 7c 88 fc              mov edi, dword ptr [eax + ecx*4 - 4]
00411447  eb 18                    jmp 0x411461
00411449  85 c0                    test eax, eax
0041144b  75 0b                    jne 0x411458
0041144d  8d 42 fc                 lea eax, [edx - 4]
00411450  8b 00                    mov eax, dword ptr [eax]
00411452  8b 7c 88 fc              mov edi, dword ptr [eax + ecx*4 - 4]
00411456  eb 09                    jmp 0x411461
00411458  8d 4a fc                 lea ecx, [edx - 4]
0041145b  8b 09                    mov ecx, dword ptr [ecx]
0041145d  8b 7c 81 fc              mov edi, dword ptr [ecx + eax*4 - 4]
00411461  57                       push edi
00411462  8b ce                    mov ecx, esi
00411464  89 7c 24 18              mov dword ptr [esp + 0x18], edi
00411468  e8 a3 c7 ff ff           call 0x40dc10
0041146d  8b 4f 2b                 mov ecx, dword ptr [edi + 0x2b]
00411470  8b 6e 38                 mov ebp, dword ptr [esi + 0x38]
00411473  03 c1                    add eax, ecx
00411475  8b 4e 34                 mov ecx, dword ptr [esi + 0x34]
00411478  8b d1                    mov edx, ecx
0041147a  0b d5                    or edx, ebp
0041147c  74 50                    je 0x4114ce
0041147e  8b 57 0a                 mov edx, dword ptr [edi + 0xa]
00411481  83 fa 06                 cmp edx, 6
00411484  74 05                    je 0x41148b
00411486  83 fa 07                 cmp edx, 7
00411489  75 43                    jne 0x4114ce
0041148b  8b 57 1b                 mov edx, dword ptr [edi + 0x1b]
0041148e  03 d1                    add edx, ecx
00411490  8b 4f 1f                 mov ecx, dword ptr [edi + 0x1f]
00411493  13 cd                    adc ecx, ebp
00411495  8b 6c 24 50              mov ebp, dword ptr [esp + 0x50]
00411499  3b e9                    cmp ebp, ecx
0041149b  7c 35                    jl 0x4114d2
0041149d  7f 06                    jg 0x4114a5
0041149f  39 54 24 4c              cmp dword ptr [esp + 0x4c], edx
004114a3  76 2d                    jbe 0x4114d2
004114a5  8b 7f 2f                 mov edi, dword ptr [edi + 0x2f]
004114a8  85 ff                    test edi, edi
004114aa  74 09                    je 0x4114b5
004114ac  57                       push edi
004114ad  e8 ec 33 01 00           call 0x42489e
004114b2  83 c4 04                 add esp, 4
004114b5  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
004114b9  50                       push eax
004114ba  8d 8e f2 06 00 00        lea ecx, [esi + 0x6f2]
004114c0  e8 9b 0e ff ff           call 0x402360
004114c5  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
004114c9  e9 42 ff ff ff           jmp 0x411410
004114ce  8b 6c 24 50              mov ebp, dword ptr [esp + 0x50]
004114d2  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
004114d6  8b 11                    mov edx, dword ptr [ecx]
004114d8  03 d0                    add edx, eax
004114da  3b 54 24 24              cmp edx, dword ptr [esp + 0x24]
004114de  0f 8f a7 01 00 00        jg 0x41168b
004114e4  8b 47 0a                 mov eax, dword ptr [edi + 0xa]
004114e7  83 f8 08                 cmp eax, 8
004114ea  74 0f                    je 0x4114fb
004114ec  83 f8 0a                 cmp eax, 0xa
004114ef  74 0a                    je 0x4114fb
004114f1  83 f8 09                 cmp eax, 9
004114f4  c6 44 24 13 00           mov byte ptr [esp + 0x13], 0
004114f9  75 05                    jne 0x411500
004114fb  c6 44 24 13 01           mov byte ptr [esp + 0x13], 1
00411500  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00411504  8b 50 f0                 mov edx, dword ptr [eax - 0x10]
00411507  8a 4c 24 13              mov cl, byte ptr [esp + 0x13]
0041150b  42                       inc edx
0041150c  84 c9                    test cl, cl
0041150e  89 50 f0                 mov dword ptr [eax - 0x10], edx
00411511  74 02                    je 0x411515
00411513  ff 00                    inc dword ptr [eax]
00411515  8b 47 2b                 mov eax, dword ptr [edi + 0x2b]
00411518  8b 53 e0                 mov edx, dword ptr [ebx - 0x20]
0041151b  8b 4b e4                 mov ecx, dword ptr [ebx - 0x1c]
0041151e  03 d0                    add edx, eax
00411520  bf 00 00 00 00           mov edi, 0
00411525  13 cf                    adc ecx, edi
00411527  89 4b e4                 mov dword ptr [ebx - 0x1c], ecx
0041152a  8b 4c 24 5c              mov ecx, dword ptr [esp + 0x5c]
0041152e  89 53 e0                 mov dword ptr [ebx - 0x20], edx
00411531  39 79 04                 cmp dword ptr [ecx + 4], edi
00411534  76 5f                    jbe 0x411595
00411536  8b 54 24 4c              mov edx, dword ptr [esp + 0x4c]
0041153a  57                       push edi
0041153b  68 e8 03 00 00           push 0x3e8
00411540  55                       push ebp
00411541  52                       push edx
00411542  e8 b9 45 01 00           call 0x425b00
00411547  8b e8                    mov ebp, eax
00411549  89 54 24 38              mov dword ptr [esp + 0x38], edx
0041154d  8d 49 00                 lea ecx, [ecx]
00411550  8b 44 24 5c              mov eax, dword ptr [esp + 0x5c]
00411554  8b 08                    mov ecx, dword ptr [eax]
00411556  8b 5c 24 54              mov ebx, dword ptr [esp + 0x54]
0041155a  8b 0c b9                 mov ecx, dword ptr [ecx + edi*4]
0041155d  8b 11                    mov edx, dword ptr [ecx]
0041155f  6a 01                    push 1
00411561  55                       push ebp
00411562  83 ec 08                 sub esp, 8
00411565  8b c4                    mov eax, esp
00411567  89 18                    mov dword ptr [eax], ebx
00411569  66 8b 5c 24 68           mov bx, word ptr [esp + 0x68]
0041156e  66 89 58 04              mov word ptr [eax + 4], bx
00411572  8b 86 c5 06 00 00        mov eax, dword ptr [esi + 0x6c5]
00411578  50                       push eax
00411579  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041157d  50                       push eax
0041157e  ff 52 24                 call dword ptr [edx + 0x24]
00411581  8b 4c 24 5c              mov ecx, dword ptr [esp + 0x5c]
00411585  8b 41 04                 mov eax, dword ptr [ecx + 4]
00411588  47                       inc edi
00411589  3b f8                    cmp edi, eax
0041158b  72 c3                    jb 0x411550
0041158d  8b 5c 24 30              mov ebx, dword ptr [esp + 0x30]
00411591  8b 6c 24 50              mov ebp, dword ptr [esp + 0x50]
00411595  8a 44 24 44              mov al, byte ptr [esp + 0x44]
00411599  84 c0                    test al, al
0041159b  74 0e                    je 0x4115ab
0041159d  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
004115a1  e8 7a 00 ff ff           call 0x401620
004115a6  c6 44 24 44 00           mov byte ptr [esp + 0x44], 0
004115ab  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004115af  8b 44 24 40              mov eax, dword ptr [esp + 0x40]
004115b3  52                       push edx
004115b4  50                       push eax
004115b5  8b ce                    mov ecx, esi
004115b7  e8 64 d3 ff ff           call 0x40e920
004115bc  8b 0b                    mov ecx, dword ptr [ebx]
004115be  8b 7b 04                 mov edi, dword ptr [ebx + 4]
004115c1  99                       cdq
004115c2  03 c8                    add ecx, eax
004115c4  8a 44 24 13              mov al, byte ptr [esp + 0x13]
004115c8  13 fa                    adc edi, edx
004115ca  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004115ce  89 0b                    mov dword ptr [ebx], ecx
004115d0  89 7b 04                 mov dword ptr [ebx + 4], edi
004115d3  8b 8e c5 06 00 00        mov ecx, dword ptr [esi + 0x6c5]
004115d9  89 4a 02                 mov dword ptr [edx + 2], ecx
004115dc  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
004115e0  41                       inc ecx
004115e1  84 c0                    test al, al
004115e3  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
004115e7  74 75                    je 0x41165e
004115e9  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
004115ed  8b 48 2b                 mov ecx, dword ptr [eax + 0x2b]
004115f0  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
004115f4  8b 7c 24 4c              mov edi, dword ptr [esp + 0x4c]
004115f8  03 d1                    add edx, ecx
004115fa  8b 8e d1 06 00 00        mov ecx, dword ptr [esi + 0x6d1]
00411600  89 54 24 28              mov dword ptr [esp + 0x28], edx
00411604  8b 96 cd 06 00 00        mov edx, dword ptr [esi + 0x6cd]
0041160a  03 d7                    add edx, edi
0041160c  89 50 23                 mov dword ptr [eax + 0x23], edx
0041160f  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00411613  13 cd                    adc ecx, ebp
00411615  89 4a 27                 mov dword ptr [edx + 0x27], ecx
00411618  8b 86 32 04 00 00        mov eax, dword ptr [esi + 0x432]
0041161e  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00411622  89 41 33                 mov dword ptr [ecx + 0x33], eax
00411625  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00411629  33 c9                    xor ecx, ecx
0041162b  66 8b 08                 mov cx, word ptr [eax]
0041162e  8d 54 24 14              lea edx, [esp + 0x14]
00411632  52                       push edx
00411633  51                       push ecx
00411634  8d 4e 3c                 lea ecx, [esi + 0x3c]
00411637  e8 14 f9 ff ff           call 0x410f50
0041163c  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00411640  6a 01                    push 1
00411642  6a 00                    push 0
00411644  55                       push ebp
00411645  57                       push edi
00411646  52                       push edx
00411647  8b ce                    mov ecx, esi
00411649  e8 12 d9 ff ff           call 0x40ef60
0041164e  8b 44 24 48              mov eax, dword ptr [esp + 0x48]
00411652  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00411656  c6 00 01                 mov byte ptr [eax], 1
00411659  e9 b2 fd ff ff           jmp 0x411410
0041165e  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00411662  8b 41 2f                 mov eax, dword ptr [ecx + 0x2f]
00411665  85 c0                    test eax, eax
00411667  74 09                    je 0x411672
00411669  50                       push eax
0041166a  e8 2f 32 01 00           call 0x42489e
0041166f  83 c4 04                 add esp, 4
00411672  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00411676  52                       push edx
00411677  8d 8e f2 06 00 00        lea ecx, [esi + 0x6f2]
0041167d  e8 de 0c ff ff           call 0x402360
00411682  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00411686  e9 85 fd ff ff           jmp 0x411410
0041168b  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041168f  6a 00                    push 0
00411691  8d 44 24 18              lea eax, [esp + 0x18]
00411695  50                       push eax
00411696  83 c1 fc                 add ecx, -4
00411699  e8 72 c6 ff ff           call 0x40dd10
0041169e  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
004116a2  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
004116a6  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
004116aa  40                       inc eax
004116ab  83 c1 04                 add ecx, 4
004116ae  83 c3 08                 add ebx, 8
004116b1  83 c2 10                 add edx, 0x10
004116b4  83 f8 04                 cmp eax, 4
004116b7  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
004116bb  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
004116bf  89 5c 24 30              mov dword ptr [esp + 0x30], ebx
004116c3  89 54 24 1c              mov dword ptr [esp + 0x1c], edx
004116c7  0f 82 43 fd ff ff        jb 0x411410
004116cd  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
004116d1  83 39 00                 cmp dword ptr [ecx], 0
004116d4  7e 06                    jle 0x4116dc
004116d6  ff 86 c5 06 00 00        inc dword ptr [esi + 0x6c5]
004116dc  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004116e0  5f                       pop edi
004116e1  5e                       pop esi
004116e2  5d                       pop ebp
004116e3  5b                       pop ebx
004116e4  83 c4 2c                 add esp, 0x2c
004116e7  c2 20 00                 ret 0x20
