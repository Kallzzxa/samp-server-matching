; ___sbh_resize_block @ 0x00427ffe, 735 bytes
00427ffe  55                       push ebp
00427fff  8b ec                    mov ebp, esp
00428001  83 ec 0c                 sub esp, 0xc
00428004  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00428007  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
0042800a  53                       push ebx
0042800b  56                       push esi
0042800c  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
0042800f  57                       push edi
00428010  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
00428013  8b d7                    mov edx, edi
00428015  2b 51 0c                 sub edx, dword ptr [ecx + 0xc]
00428018  83 c6 17                 add esi, 0x17
0042801b  c1 ea 0f                 shr edx, 0xf
0042801e  8b ca                    mov ecx, edx
00428020  69 c9 04 02 00 00        imul ecx, ecx, 0x204
00428026  8d 8c 01 44 01 00 00     lea ecx, [ecx + eax + 0x144]
0042802d  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
00428030  8b 4f fc                 mov ecx, dword ptr [edi - 4]
00428033  83 e6 f0                 and esi, 0xfffffff0
00428036  49                       dec ecx
00428037  3b f1                    cmp esi, ecx
00428039  8d 7c 39 fc              lea edi, [ecx + edi - 4]
0042803d  8b 1f                    mov ebx, dword ptr [edi]
0042803f  89 4d 10                 mov dword ptr [ebp + 0x10], ecx
00428042  89 5d fc                 mov dword ptr [ebp - 4], ebx
00428045  0f 8e 55 01 00 00        jle 0x4281a0
0042804b  f6 c3 01                 test bl, 1
0042804e  0f 85 45 01 00 00        jne 0x428199
00428054  03 d9                    add ebx, ecx
00428056  3b f3                    cmp esi, ebx
00428058  0f 8f 3b 01 00 00        jg 0x428199
0042805e  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00428061  c1 f9 04                 sar ecx, 4
00428064  49                       dec ecx
00428065  83 f9 3f                 cmp ecx, 0x3f
00428068  89 4d f8                 mov dword ptr [ebp - 8], ecx
0042806b  76 06                    jbe 0x428073
0042806d  6a 3f                    push 0x3f
0042806f  59                       pop ecx
00428070  89 4d f8                 mov dword ptr [ebp - 8], ecx
00428073  8b 5f 04                 mov ebx, dword ptr [edi + 4]
00428076  3b 5f 08                 cmp ebx, dword ptr [edi + 8]
00428079  75 43                    jne 0x4280be
0042807b  83 f9 20                 cmp ecx, 0x20
0042807e  bb 00 00 00 80           mov ebx, 0x80000000
00428083  73 1a                    jae 0x42809f
00428085  d3 eb                    shr ebx, cl
00428087  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
0042808a  8d 4c 01 04              lea ecx, [ecx + eax + 4]
0042808e  f7 d3                    not ebx
00428090  21 5c 90 44              and dword ptr [eax + edx*4 + 0x44], ebx
00428094  fe 09                    dec byte ptr [ecx]
00428096  75 26                    jne 0x4280be
00428098  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042809b  21 19                    and dword ptr [ecx], ebx
0042809d  eb 1f                    jmp 0x4280be
0042809f  83 c1 e0                 add ecx, -0x20
004280a2  d3 eb                    shr ebx, cl
004280a4  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
004280a7  8d 4c 01 04              lea ecx, [ecx + eax + 4]
004280ab  f7 d3                    not ebx
004280ad  21 9c 90 c4 00 00 00     and dword ptr [eax + edx*4 + 0xc4], ebx
004280b4  fe 09                    dec byte ptr [ecx]
004280b6  75 06                    jne 0x4280be
004280b8  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004280bb  21 59 04                 and dword ptr [ecx + 4], ebx
004280be  8b 4f 08                 mov ecx, dword ptr [edi + 8]
004280c1  8b 5f 04                 mov ebx, dword ptr [edi + 4]
004280c4  89 59 04                 mov dword ptr [ecx + 4], ebx
004280c7  8b 4f 04                 mov ecx, dword ptr [edi + 4]
004280ca  8b 7f 08                 mov edi, dword ptr [edi + 8]
004280cd  89 79 08                 mov dword ptr [ecx + 8], edi
004280d0  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
004280d3  2b ce                    sub ecx, esi
004280d5  01 4d fc                 add dword ptr [ebp - 4], ecx
004280d8  83 7d fc 00              cmp dword ptr [ebp - 4], 0
004280dc  0f 8e a5 00 00 00        jle 0x428187
004280e2  8b 7d fc                 mov edi, dword ptr [ebp - 4]
004280e5  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
004280e8  c1 ff 04                 sar edi, 4
004280eb  4f                       dec edi
004280ec  83 ff 3f                 cmp edi, 0x3f
004280ef  8d 4c 31 fc              lea ecx, [ecx + esi - 4]
004280f3  76 03                    jbe 0x4280f8
004280f5  6a 3f                    push 0x3f
004280f7  5f                       pop edi
004280f8  8b 5d f4                 mov ebx, dword ptr [ebp - 0xc]
004280fb  8d 1c fb                 lea ebx, [ebx + edi*8]
004280fe  89 5d 10                 mov dword ptr [ebp + 0x10], ebx
00428101  8b 5b 04                 mov ebx, dword ptr [ebx + 4]
00428104  89 59 04                 mov dword ptr [ecx + 4], ebx
00428107  8b 5d 10                 mov ebx, dword ptr [ebp + 0x10]
0042810a  89 59 08                 mov dword ptr [ecx + 8], ebx
0042810d  89 4b 04                 mov dword ptr [ebx + 4], ecx
00428110  8b 59 04                 mov ebx, dword ptr [ecx + 4]
00428113  89 4b 08                 mov dword ptr [ebx + 8], ecx
00428116  8b 59 04                 mov ebx, dword ptr [ecx + 4]
00428119  3b 59 08                 cmp ebx, dword ptr [ecx + 8]
0042811c  75 57                    jne 0x428175
0042811e  8a 4c 07 04              mov cl, byte ptr [edi + eax + 4]
00428122  88 4d 13                 mov byte ptr [ebp + 0x13], cl
00428125  fe c1                    inc cl
00428127  83 ff 20                 cmp edi, 0x20
0042812a  88 4c 07 04              mov byte ptr [edi + eax + 4], cl
0042812e  73 1c                    jae 0x42814c
00428130  80 7d 13 00              cmp byte ptr [ebp + 0x13], 0
00428134  75 0e                    jne 0x428144
00428136  8b cf                    mov ecx, edi
00428138  bb 00 00 00 80           mov ebx, 0x80000000
0042813d  d3 eb                    shr ebx, cl
0042813f  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00428142  09 19                    or dword ptr [ecx], ebx
00428144  8d 44 90 44              lea eax, [eax + edx*4 + 0x44]
00428148  8b cf                    mov ecx, edi
0042814a  eb 20                    jmp 0x42816c
0042814c  80 7d 13 00              cmp byte ptr [ebp + 0x13], 0
00428150  75 10                    jne 0x428162
00428152  8d 4f e0                 lea ecx, [edi - 0x20]
00428155  bb 00 00 00 80           mov ebx, 0x80000000
0042815a  d3 eb                    shr ebx, cl
0042815c  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042815f  09 59 04                 or dword ptr [ecx + 4], ebx
00428162  8d 84 90 c4 00 00 00     lea eax, [eax + edx*4 + 0xc4]
00428169  8d 4f e0                 lea ecx, [edi - 0x20]
0042816c  ba 00 00 00 80           mov edx, 0x80000000
00428171  d3 ea                    shr edx, cl
00428173  09 10                    or dword ptr [eax], edx
00428175  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00428178  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042817b  8d 44 32 fc              lea eax, [edx + esi - 4]
0042817f  89 08                    mov dword ptr [eax], ecx
00428181  89 4c 01 fc              mov dword ptr [ecx + eax - 4], ecx
00428185  eb 03                    jmp 0x42818a
00428187  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
0042818a  8d 46 01                 lea eax, [esi + 1]
0042818d  89 42 fc                 mov dword ptr [edx - 4], eax
00428190  89 44 32 f8              mov dword ptr [edx + esi - 8], eax
00428194  e9 3c 01 00 00           jmp 0x4282d5
00428199  33 c0                    xor eax, eax
0042819b  e9 38 01 00 00           jmp 0x4282d8
004281a0  0f 8d 2f 01 00 00        jge 0x4282d5
004281a6  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
004281a9  29 75 10                 sub dword ptr [ebp + 0x10], esi
004281ac  8d 4e 01                 lea ecx, [esi + 1]
004281af  89 4b fc                 mov dword ptr [ebx - 4], ecx
004281b2  8d 5c 33 fc              lea ebx, [ebx + esi - 4]
004281b6  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
004281b9  c1 fe 04                 sar esi, 4
004281bc  4e                       dec esi
004281bd  83 fe 3f                 cmp esi, 0x3f
004281c0  89 5d 0c                 mov dword ptr [ebp + 0xc], ebx
004281c3  89 4b fc                 mov dword ptr [ebx - 4], ecx
004281c6  76 03                    jbe 0x4281cb
004281c8  6a 3f                    push 0x3f
004281ca  5e                       pop esi
004281cb  f6 45 fc 01              test byte ptr [ebp - 4], 1
004281cf  0f 85 80 00 00 00        jne 0x428255
004281d5  8b 75 fc                 mov esi, dword ptr [ebp - 4]
004281d8  c1 fe 04                 sar esi, 4
004281db  4e                       dec esi
004281dc  83 fe 3f                 cmp esi, 0x3f
004281df  76 03                    jbe 0x4281e4
004281e1  6a 3f                    push 0x3f
004281e3  5e                       pop esi
004281e4  8b 4f 04                 mov ecx, dword ptr [edi + 4]
004281e7  3b 4f 08                 cmp ecx, dword ptr [edi + 8]
004281ea  75 42                    jne 0x42822e
004281ec  83 fe 20                 cmp esi, 0x20
004281ef  bb 00 00 00 80           mov ebx, 0x80000000
004281f4  73 19                    jae 0x42820f
004281f6  8b ce                    mov ecx, esi
004281f8  d3 eb                    shr ebx, cl
004281fa  8d 74 06 04              lea esi, [esi + eax + 4]
004281fe  f7 d3                    not ebx
00428200  21 5c 90 44              and dword ptr [eax + edx*4 + 0x44], ebx
00428204  fe 0e                    dec byte ptr [esi]
00428206  75 23                    jne 0x42822b
00428208  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042820b  21 19                    and dword ptr [ecx], ebx
0042820d  eb 1c                    jmp 0x42822b
0042820f  8d 4e e0                 lea ecx, [esi - 0x20]
00428212  d3 eb                    shr ebx, cl
00428214  8d 4c 06 04              lea ecx, [esi + eax + 4]
00428218  f7 d3                    not ebx
0042821a  21 9c 90 c4 00 00 00     and dword ptr [eax + edx*4 + 0xc4], ebx
00428221  fe 09                    dec byte ptr [ecx]
00428223  75 06                    jne 0x42822b
00428225  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00428228  21 59 04                 and dword ptr [ecx + 4], ebx
0042822b  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0042822e  8b 4f 08                 mov ecx, dword ptr [edi + 8]
00428231  8b 77 04                 mov esi, dword ptr [edi + 4]
00428234  89 71 04                 mov dword ptr [ecx + 4], esi
00428237  8b 77 08                 mov esi, dword ptr [edi + 8]
0042823a  8b 4f 04                 mov ecx, dword ptr [edi + 4]
0042823d  89 71 08                 mov dword ptr [ecx + 8], esi
00428240  8b 75 10                 mov esi, dword ptr [ebp + 0x10]
00428243  03 75 fc                 add esi, dword ptr [ebp - 4]
00428246  89 75 10                 mov dword ptr [ebp + 0x10], esi
00428249  c1 fe 04                 sar esi, 4
0042824c  4e                       dec esi
0042824d  83 fe 3f                 cmp esi, 0x3f
00428250  76 03                    jbe 0x428255
00428252  6a 3f                    push 0x3f
00428254  5e                       pop esi
00428255  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
00428258  8d 0c f1                 lea ecx, [ecx + esi*8]
0042825b  8b 79 04                 mov edi, dword ptr [ecx + 4]
0042825e  89 4b 08                 mov dword ptr [ebx + 8], ecx
00428261  89 7b 04                 mov dword ptr [ebx + 4], edi
00428264  89 59 04                 mov dword ptr [ecx + 4], ebx
00428267  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0042826a  89 59 08                 mov dword ptr [ecx + 8], ebx
0042826d  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
00428270  3b 4b 08                 cmp ecx, dword ptr [ebx + 8]
00428273  75 57                    jne 0x4282cc
00428275  8a 4c 06 04              mov cl, byte ptr [esi + eax + 4]
00428279  88 4d 0f                 mov byte ptr [ebp + 0xf], cl
0042827c  fe c1                    inc cl
0042827e  83 fe 20                 cmp esi, 0x20
00428281  88 4c 06 04              mov byte ptr [esi + eax + 4], cl
00428285  73 1c                    jae 0x4282a3
00428287  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
0042828b  75 0e                    jne 0x42829b
0042828d  8b ce                    mov ecx, esi
0042828f  bf 00 00 00 80           mov edi, 0x80000000
00428294  d3 ef                    shr edi, cl
00428296  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00428299  09 39                    or dword ptr [ecx], edi
0042829b  8d 44 90 44              lea eax, [eax + edx*4 + 0x44]
0042829f  8b ce                    mov ecx, esi
004282a1  eb 20                    jmp 0x4282c3
004282a3  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
004282a7  75 10                    jne 0x4282b9
004282a9  8d 4e e0                 lea ecx, [esi - 0x20]
004282ac  bf 00 00 00 80           mov edi, 0x80000000
004282b1  d3 ef                    shr edi, cl
004282b3  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004282b6  09 79 04                 or dword ptr [ecx + 4], edi
004282b9  8d 84 90 c4 00 00 00     lea eax, [eax + edx*4 + 0xc4]
004282c0  8d 4e e0                 lea ecx, [esi - 0x20]
004282c3  ba 00 00 00 80           mov edx, 0x80000000
004282c8  d3 ea                    shr edx, cl
004282ca  09 10                    or dword ptr [eax], edx
004282cc  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
004282cf  89 03                    mov dword ptr [ebx], eax
004282d1  89 44 18 fc              mov dword ptr [eax + ebx - 4], eax
004282d5  33 c0                    xor eax, eax
004282d7  40                       inc eax
004282d8  5f                       pop edi
004282d9  5e                       pop esi
004282da  5b                       pop ebx
004282db  c9                       leave
004282dc  c3                       ret
