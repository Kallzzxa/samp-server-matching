; parse_cmdline @ 0x00403500, 364 bytes
00403500  55                       push ebp
00403501  8b ec                    mov ebp, esp
00403503  51                       push ecx
00403504  53                       push ebx
00403505  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00403508  33 d2                    xor edx, edx
0040350a  39 55 08                 cmp dword ptr [ebp + 8], edx
0040350d  57                       push edi
0040350e  89 16                    mov dword ptr [esi], edx
00403510  8b f9                    mov edi, ecx
00403512  c7 03 01 00 00 00        mov dword ptr [ebx], 1
00403518  74 09                    je 0x403523
0040351a  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040351d  83 45 08 04              add dword ptr [ebp + 8], 4
00403521  89 39                    mov dword ptr [ecx], edi
00403523  80 38 22                 cmp byte ptr [eax], 0x22
00403526  75 0e                    jne 0x403536
00403528  33 c9                    xor ecx, ecx
0040352a  85 d2                    test edx, edx
0040352c  0f 94 c1                 sete cl
0040352f  40                       inc eax
00403530  8b d1                    mov edx, ecx
00403532  b1 22                    mov cl, 0x22
00403534  eb 2d                    jmp 0x403563
00403536  ff 06                    inc dword ptr [esi]
00403538  85 ff                    test edi, edi
0040353a  74 05                    je 0x403541
0040353c  8a 08                    mov cl, byte ptr [eax]
0040353e  88 0f                    mov byte ptr [edi], cl
00403540  47                       inc edi
00403541  8a 08                    mov cl, byte ptr [eax]
00403543  0f b6 d9                 movzx ebx, cl
00403546  40                       inc eax
00403547  f6 83 01 99 40 00 04     test byte ptr [ebx + 0x409901], 4
0040354e  74 0c                    je 0x40355c
00403550  ff 06                    inc dword ptr [esi]
00403552  85 ff                    test edi, edi
00403554  74 05                    je 0x40355b
00403556  8a 18                    mov bl, byte ptr [eax]
00403558  88 1f                    mov byte ptr [edi], bl
0040355a  47                       inc edi
0040355b  40                       inc eax
0040355c  84 c9                    test cl, cl
0040355e  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00403561  74 32                    je 0x403595
00403563  85 d2                    test edx, edx
00403565  75 bc                    jne 0x403523
00403567  80 f9 20                 cmp cl, 0x20
0040356a  74 05                    je 0x403571
0040356c  80 f9 09                 cmp cl, 9
0040356f  75 b2                    jne 0x403523
00403571  85 ff                    test edi, edi
00403573  74 04                    je 0x403579
00403575  c6 47 ff 00              mov byte ptr [edi - 1], 0
00403579  83 65 fc 00              and dword ptr [ebp - 4], 0
0040357d  80 38 00                 cmp byte ptr [eax], 0
00403580  0f 84 d6 00 00 00        je 0x40365c
00403586  8a 08                    mov cl, byte ptr [eax]
00403588  80 f9 20                 cmp cl, 0x20
0040358b  74 05                    je 0x403592
0040358d  80 f9 09                 cmp cl, 9
00403590  75 06                    jne 0x403598
00403592  40                       inc eax
00403593  eb f1                    jmp 0x403586
00403595  48                       dec eax
00403596  eb e1                    jmp 0x403579
00403598  80 38 00                 cmp byte ptr [eax], 0
0040359b  0f 84 bb 00 00 00        je 0x40365c
004035a1  83 7d 08 00              cmp dword ptr [ebp + 8], 0
004035a5  74 09                    je 0x4035b0
004035a7  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004035aa  83 45 08 04              add dword ptr [ebp + 8], 4
004035ae  89 39                    mov dword ptr [ecx], edi
004035b0  ff 03                    inc dword ptr [ebx]
004035b2  33 db                    xor ebx, ebx
004035b4  43                       inc ebx
004035b5  33 d2                    xor edx, edx
004035b7  eb 02                    jmp 0x4035bb
004035b9  40                       inc eax
004035ba  42                       inc edx
004035bb  80 38 5c                 cmp byte ptr [eax], 0x5c
004035be  74 f9                    je 0x4035b9
004035c0  80 38 22                 cmp byte ptr [eax], 0x22
004035c3  75 26                    jne 0x4035eb
004035c5  f6 c2 01                 test dl, 1
004035c8  75 1f                    jne 0x4035e9
004035ca  83 7d fc 00              cmp dword ptr [ebp - 4], 0
004035ce  74 0c                    je 0x4035dc
004035d0  8d 48 01                 lea ecx, [eax + 1]
004035d3  80 39 22                 cmp byte ptr [ecx], 0x22
004035d6  75 04                    jne 0x4035dc
004035d8  8b c1                    mov eax, ecx
004035da  eb 02                    jmp 0x4035de
004035dc  33 db                    xor ebx, ebx
004035de  33 c9                    xor ecx, ecx
004035e0  39 4d fc                 cmp dword ptr [ebp - 4], ecx
004035e3  0f 94 c1                 sete cl
004035e6  89 4d fc                 mov dword ptr [ebp - 4], ecx
004035e9  d1 ea                    shr edx, 1
004035eb  85 d2                    test edx, edx
004035ed  74 0d                    je 0x4035fc
004035ef  85 ff                    test edi, edi
004035f1  74 04                    je 0x4035f7
004035f3  c6 07 5c                 mov byte ptr [edi], 0x5c
004035f6  47                       inc edi
004035f7  ff 06                    inc dword ptr [esi]
004035f9  4a                       dec edx
004035fa  75 f3                    jne 0x4035ef
004035fc  8a 08                    mov cl, byte ptr [eax]
004035fe  84 c9                    test cl, cl
00403600  74 48                    je 0x40364a
00403602  83 7d fc 00              cmp dword ptr [ebp - 4], 0
00403606  75 0a                    jne 0x403612
00403608  80 f9 20                 cmp cl, 0x20
0040360b  74 3d                    je 0x40364a
0040360d  80 f9 09                 cmp cl, 9
00403610  74 38                    je 0x40364a
00403612  85 db                    test ebx, ebx
00403614  74 2e                    je 0x403644
00403616  85 ff                    test edi, edi
00403618  74 19                    je 0x403633
0040361a  0f b6 d1                 movzx edx, cl
0040361d  f6 82 01 99 40 00 04     test byte ptr [edx + 0x409901], 4
00403624  74 06                    je 0x40362c
00403626  88 0f                    mov byte ptr [edi], cl
00403628  47                       inc edi
00403629  40                       inc eax
0040362a  ff 06                    inc dword ptr [esi]
0040362c  8a 08                    mov cl, byte ptr [eax]
0040362e  88 0f                    mov byte ptr [edi], cl
00403630  47                       inc edi
00403631  eb 0f                    jmp 0x403642
00403633  0f b6 c9                 movzx ecx, cl
00403636  f6 81 01 99 40 00 04     test byte ptr [ecx + 0x409901], 4
0040363d  74 03                    je 0x403642
0040363f  40                       inc eax
00403640  ff 06                    inc dword ptr [esi]
00403642  ff 06                    inc dword ptr [esi]
00403644  40                       inc eax
00403645  e9 68 ff ff ff           jmp 0x4035b2
0040364a  85 ff                    test edi, edi
0040364c  74 04                    je 0x403652
0040364e  c6 07 00                 mov byte ptr [edi], 0
00403651  47                       inc edi
00403652  ff 06                    inc dword ptr [esi]
00403654  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00403657  e9 21 ff ff ff           jmp 0x40357d
0040365c  8b 45 08                 mov eax, dword ptr [ebp + 8]
0040365f  85 c0                    test eax, eax
00403661  74 03                    je 0x403666
00403663  83 20 00                 and dword ptr [eax], 0
00403666  ff 03                    inc dword ptr [ebx]
00403668  5f                       pop edi
00403669  5b                       pop ebx
0040366a  c9                       leave
0040366b  c3                       ret
