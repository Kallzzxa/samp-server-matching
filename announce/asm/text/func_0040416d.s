; ___sbh_resize_block @ 0x0040416d, 735 bytes
0040416d  55                       push ebp
0040416e  8b ec                    mov ebp, esp
00404170  83 ec 0c                 sub esp, 0xc
00404173  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00404176  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
00404179  53                       push ebx
0040417a  56                       push esi
0040417b  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
0040417e  57                       push edi
0040417f  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
00404182  8b d7                    mov edx, edi
00404184  2b 51 0c                 sub edx, dword ptr [ecx + 0xc]
00404187  83 c6 17                 add esi, 0x17
0040418a  c1 ea 0f                 shr edx, 0xf
0040418d  8b ca                    mov ecx, edx
0040418f  69 c9 04 02 00 00        imul ecx, ecx, 0x204
00404195  8d 8c 01 44 01 00 00     lea ecx, [ecx + eax + 0x144]
0040419c  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
0040419f  8b 4f fc                 mov ecx, dword ptr [edi - 4]
004041a2  83 e6 f0                 and esi, 0xfffffff0
004041a5  49                       dec ecx
004041a6  3b f1                    cmp esi, ecx
004041a8  8d 7c 39 fc              lea edi, [ecx + edi - 4]
004041ac  8b 1f                    mov ebx, dword ptr [edi]
004041ae  89 4d 10                 mov dword ptr [ebp + 0x10], ecx
004041b1  89 5d fc                 mov dword ptr [ebp - 4], ebx
004041b4  0f 8e 55 01 00 00        jle 0x40430f
004041ba  f6 c3 01                 test bl, 1
004041bd  0f 85 45 01 00 00        jne 0x404308
004041c3  03 d9                    add ebx, ecx
004041c5  3b f3                    cmp esi, ebx
004041c7  0f 8f 3b 01 00 00        jg 0x404308
004041cd  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004041d0  c1 f9 04                 sar ecx, 4
004041d3  49                       dec ecx
004041d4  83 f9 3f                 cmp ecx, 0x3f
004041d7  89 4d f8                 mov dword ptr [ebp - 8], ecx
004041da  76 06                    jbe 0x4041e2
004041dc  6a 3f                    push 0x3f
004041de  59                       pop ecx
004041df  89 4d f8                 mov dword ptr [ebp - 8], ecx
004041e2  8b 5f 04                 mov ebx, dword ptr [edi + 4]
004041e5  3b 5f 08                 cmp ebx, dword ptr [edi + 8]
004041e8  75 43                    jne 0x40422d
004041ea  83 f9 20                 cmp ecx, 0x20
004041ed  bb 00 00 00 80           mov ebx, 0x80000000
004041f2  73 1a                    jae 0x40420e
004041f4  d3 eb                    shr ebx, cl
004041f6  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
004041f9  8d 4c 01 04              lea ecx, [ecx + eax + 4]
004041fd  f7 d3                    not ebx
004041ff  21 5c 90 44              and dword ptr [eax + edx*4 + 0x44], ebx
00404203  fe 09                    dec byte ptr [ecx]
00404205  75 26                    jne 0x40422d
00404207  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040420a  21 19                    and dword ptr [ecx], ebx
0040420c  eb 1f                    jmp 0x40422d
0040420e  83 c1 e0                 add ecx, -0x20
00404211  d3 eb                    shr ebx, cl
00404213  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00404216  8d 4c 01 04              lea ecx, [ecx + eax + 4]
0040421a  f7 d3                    not ebx
0040421c  21 9c 90 c4 00 00 00     and dword ptr [eax + edx*4 + 0xc4], ebx
00404223  fe 09                    dec byte ptr [ecx]
00404225  75 06                    jne 0x40422d
00404227  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040422a  21 59 04                 and dword ptr [ecx + 4], ebx
0040422d  8b 4f 08                 mov ecx, dword ptr [edi + 8]
00404230  8b 5f 04                 mov ebx, dword ptr [edi + 4]
00404233  89 59 04                 mov dword ptr [ecx + 4], ebx
00404236  8b 4f 04                 mov ecx, dword ptr [edi + 4]
00404239  8b 7f 08                 mov edi, dword ptr [edi + 8]
0040423c  89 79 08                 mov dword ptr [ecx + 8], edi
0040423f  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00404242  2b ce                    sub ecx, esi
00404244  01 4d fc                 add dword ptr [ebp - 4], ecx
00404247  83 7d fc 00              cmp dword ptr [ebp - 4], 0
0040424b  0f 8e a5 00 00 00        jle 0x4042f6
00404251  8b 7d fc                 mov edi, dword ptr [ebp - 4]
00404254  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00404257  c1 ff 04                 sar edi, 4
0040425a  4f                       dec edi
0040425b  83 ff 3f                 cmp edi, 0x3f
0040425e  8d 4c 31 fc              lea ecx, [ecx + esi - 4]
00404262  76 03                    jbe 0x404267
00404264  6a 3f                    push 0x3f
00404266  5f                       pop edi
00404267  8b 5d f4                 mov ebx, dword ptr [ebp - 0xc]
0040426a  8d 1c fb                 lea ebx, [ebx + edi*8]
0040426d  89 5d 10                 mov dword ptr [ebp + 0x10], ebx
00404270  8b 5b 04                 mov ebx, dword ptr [ebx + 4]
00404273  89 59 04                 mov dword ptr [ecx + 4], ebx
00404276  8b 5d 10                 mov ebx, dword ptr [ebp + 0x10]
00404279  89 59 08                 mov dword ptr [ecx + 8], ebx
0040427c  89 4b 04                 mov dword ptr [ebx + 4], ecx
0040427f  8b 59 04                 mov ebx, dword ptr [ecx + 4]
00404282  89 4b 08                 mov dword ptr [ebx + 8], ecx
00404285  8b 59 04                 mov ebx, dword ptr [ecx + 4]
00404288  3b 59 08                 cmp ebx, dword ptr [ecx + 8]
0040428b  75 57                    jne 0x4042e4
0040428d  8a 4c 07 04              mov cl, byte ptr [edi + eax + 4]
00404291  88 4d 13                 mov byte ptr [ebp + 0x13], cl
00404294  fe c1                    inc cl
00404296  83 ff 20                 cmp edi, 0x20
00404299  88 4c 07 04              mov byte ptr [edi + eax + 4], cl
0040429d  73 1c                    jae 0x4042bb
0040429f  80 7d 13 00              cmp byte ptr [ebp + 0x13], 0
004042a3  75 0e                    jne 0x4042b3
004042a5  8b cf                    mov ecx, edi
004042a7  bb 00 00 00 80           mov ebx, 0x80000000
004042ac  d3 eb                    shr ebx, cl
004042ae  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004042b1  09 19                    or dword ptr [ecx], ebx
004042b3  8d 44 90 44              lea eax, [eax + edx*4 + 0x44]
004042b7  8b cf                    mov ecx, edi
004042b9  eb 20                    jmp 0x4042db
004042bb  80 7d 13 00              cmp byte ptr [ebp + 0x13], 0
004042bf  75 10                    jne 0x4042d1
004042c1  8d 4f e0                 lea ecx, [edi - 0x20]
004042c4  bb 00 00 00 80           mov ebx, 0x80000000
004042c9  d3 eb                    shr ebx, cl
004042cb  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004042ce  09 59 04                 or dword ptr [ecx + 4], ebx
004042d1  8d 84 90 c4 00 00 00     lea eax, [eax + edx*4 + 0xc4]
004042d8  8d 4f e0                 lea ecx, [edi - 0x20]
004042db  ba 00 00 00 80           mov edx, 0x80000000
004042e0  d3 ea                    shr edx, cl
004042e2  09 10                    or dword ptr [eax], edx
004042e4  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
004042e7  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004042ea  8d 44 32 fc              lea eax, [edx + esi - 4]
004042ee  89 08                    mov dword ptr [eax], ecx
004042f0  89 4c 01 fc              mov dword ptr [ecx + eax - 4], ecx
004042f4  eb 03                    jmp 0x4042f9
004042f6  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
004042f9  8d 46 01                 lea eax, [esi + 1]
004042fc  89 42 fc                 mov dword ptr [edx - 4], eax
004042ff  89 44 32 f8              mov dword ptr [edx + esi - 8], eax
00404303  e9 3c 01 00 00           jmp 0x404444
00404308  33 c0                    xor eax, eax
0040430a  e9 38 01 00 00           jmp 0x404447
0040430f  0f 8d 2f 01 00 00        jge 0x404444
00404315  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00404318  29 75 10                 sub dword ptr [ebp + 0x10], esi
0040431b  8d 4e 01                 lea ecx, [esi + 1]
0040431e  89 4b fc                 mov dword ptr [ebx - 4], ecx
00404321  8d 5c 33 fc              lea ebx, [ebx + esi - 4]
00404325  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
00404328  c1 fe 04                 sar esi, 4
0040432b  4e                       dec esi
0040432c  83 fe 3f                 cmp esi, 0x3f
0040432f  89 5d 0c                 mov dword ptr [ebp + 0xc], ebx
00404332  89 4b fc                 mov dword ptr [ebx - 4], ecx
00404335  76 03                    jbe 0x40433a
00404337  6a 3f                    push 0x3f
00404339  5e                       pop esi
0040433a  f6 45 fc 01              test byte ptr [ebp - 4], 1
0040433e  0f 85 80 00 00 00        jne 0x4043c4
00404344  8b 75 fc                 mov esi, dword ptr [ebp - 4]
00404347  c1 fe 04                 sar esi, 4
0040434a  4e                       dec esi
0040434b  83 fe 3f                 cmp esi, 0x3f
0040434e  76 03                    jbe 0x404353
00404350  6a 3f                    push 0x3f
00404352  5e                       pop esi
00404353  8b 4f 04                 mov ecx, dword ptr [edi + 4]
00404356  3b 4f 08                 cmp ecx, dword ptr [edi + 8]
00404359  75 42                    jne 0x40439d
0040435b  83 fe 20                 cmp esi, 0x20
0040435e  bb 00 00 00 80           mov ebx, 0x80000000
00404363  73 19                    jae 0x40437e
00404365  8b ce                    mov ecx, esi
00404367  d3 eb                    shr ebx, cl
00404369  8d 74 06 04              lea esi, [esi + eax + 4]
0040436d  f7 d3                    not ebx
0040436f  21 5c 90 44              and dword ptr [eax + edx*4 + 0x44], ebx
00404373  fe 0e                    dec byte ptr [esi]
00404375  75 23                    jne 0x40439a
00404377  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040437a  21 19                    and dword ptr [ecx], ebx
0040437c  eb 1c                    jmp 0x40439a
0040437e  8d 4e e0                 lea ecx, [esi - 0x20]
00404381  d3 eb                    shr ebx, cl
00404383  8d 4c 06 04              lea ecx, [esi + eax + 4]
00404387  f7 d3                    not ebx
00404389  21 9c 90 c4 00 00 00     and dword ptr [eax + edx*4 + 0xc4], ebx
00404390  fe 09                    dec byte ptr [ecx]
00404392  75 06                    jne 0x40439a
00404394  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00404397  21 59 04                 and dword ptr [ecx + 4], ebx
0040439a  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0040439d  8b 4f 08                 mov ecx, dword ptr [edi + 8]
004043a0  8b 77 04                 mov esi, dword ptr [edi + 4]
004043a3  89 71 04                 mov dword ptr [ecx + 4], esi
004043a6  8b 77 08                 mov esi, dword ptr [edi + 8]
004043a9  8b 4f 04                 mov ecx, dword ptr [edi + 4]
004043ac  89 71 08                 mov dword ptr [ecx + 8], esi
004043af  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
004043b2  03 75 fc                 add esi, dword ptr [ebp - 4]
004043b5  89 75 10                 mov dword ptr [ebp + 0x10], esi
004043b8  c1 fe 04                 sar esi, 4
004043bb  4e                       dec esi
004043bc  83 fe 3f                 cmp esi, 0x3f
004043bf  76 03                    jbe 0x4043c4
004043c1  6a 3f                    push 0x3f
004043c3  5e                       pop esi
004043c4  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
004043c7  8d 0c f1                 lea ecx, [ecx + esi*8]
004043ca  8b 79 04                 mov edi, dword ptr [ecx + 4]
004043cd  89 4b 08                 mov dword ptr [ebx + 8], ecx
004043d0  89 7b 04                 mov dword ptr [ebx + 4], edi
004043d3  89 59 04                 mov dword ptr [ecx + 4], ebx
004043d6  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
004043d9  89 59 08                 mov dword ptr [ecx + 8], ebx
004043dc  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
004043df  3b 4b 08                 cmp ecx, dword ptr [ebx + 8]
004043e2  75 57                    jne 0x40443b
004043e4  8a 4c 06 04              mov cl, byte ptr [esi + eax + 4]
004043e8  88 4d 0f                 mov byte ptr [ebp + 0xf], cl
004043eb  fe c1                    inc cl
004043ed  83 fe 20                 cmp esi, 0x20
004043f0  88 4c 06 04              mov byte ptr [esi + eax + 4], cl
004043f4  73 1c                    jae 0x404412
004043f6  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
004043fa  75 0e                    jne 0x40440a
004043fc  8b ce                    mov ecx, esi
004043fe  bf 00 00 00 80           mov edi, 0x80000000
00404403  d3 ef                    shr edi, cl
00404405  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00404408  09 39                    or dword ptr [ecx], edi
0040440a  8d 44 90 44              lea eax, [eax + edx*4 + 0x44]
0040440e  8b ce                    mov ecx, esi
00404410  eb 20                    jmp 0x404432
00404412  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
00404416  75 10                    jne 0x404428
00404418  8d 4e e0                 lea ecx, [esi - 0x20]
0040441b  bf 00 00 00 80           mov edi, 0x80000000
00404420  d3 ef                    shr edi, cl
00404422  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00404425  09 79 04                 or dword ptr [ecx + 4], edi
00404428  8d 84 90 c4 00 00 00     lea eax, [eax + edx*4 + 0xc4]
0040442f  8d 4e e0                 lea ecx, [esi - 0x20]
00404432  ba 00 00 00 80           mov edx, 0x80000000
00404437  d3 ea                    shr edx, cl
00404439  09 10                    or dword ptr [eax], edx
0040443b  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0040443e  89 03                    mov dword ptr [ebx], eax
00404440  89 44 18 fc              mov dword ptr [eax + ebx - 4], eax
00404444  33 c0                    xor eax, eax
00404446  40                       inc eax
00404447  5f                       pop edi
00404448  5e                       pop esi
00404449  5b                       pop ebx
0040444a  c9                       leave
0040444b  c3                       ret
