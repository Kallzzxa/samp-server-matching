; FUN_004282dd @ 0x004282dd, 764 bytes
004282dd  55                       push ebp
004282de  8b ec                    mov ebp, esp
004282e0  83 ec 14                 sub esp, 0x14
004282e3  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004282e6  a1 24 75 47 00           mov eax, dword ptr [0x477524]
004282eb  8b 15 28 75 47 00        mov edx, dword ptr [0x477528]
004282f1  83 c1 17                 add ecx, 0x17
004282f4  83 e1 f0                 and ecx, 0xfffffff0
004282f7  53                       push ebx
004282f8  89 4d f0                 mov dword ptr [ebp - 0x10], ecx
004282fb  c1 f9 04                 sar ecx, 4
004282fe  56                       push esi
004282ff  8d 04 80                 lea eax, [eax + eax*4]
00428302  57                       push edi
00428303  49                       dec ecx
00428304  83 f9 20                 cmp ecx, 0x20
00428307  8d 3c 82                 lea edi, [edx + eax*4]
0042830a  89 7d fc                 mov dword ptr [ebp - 4], edi
0042830d  7d 0b                    jge 0x42831a
0042830f  83 ce ff                 or esi, 0xffffffff
00428312  d3 ee                    shr esi, cl
00428314  83 4d f8 ff              or dword ptr [ebp - 8], 0xffffffff
00428318  eb 0d                    jmp 0x428327
0042831a  83 c1 e0                 add ecx, -0x20
0042831d  83 c8 ff                 or eax, 0xffffffff
00428320  33 f6                    xor esi, esi
00428322  d3 e8                    shr eax, cl
00428324  89 45 f8                 mov dword ptr [ebp - 8], eax
00428327  a1 30 75 47 00           mov eax, dword ptr [0x477530]
0042832c  8b d8                    mov ebx, eax
0042832e  89 75 f4                 mov dword ptr [ebp - 0xc], esi
00428331  3b df                    cmp ebx, edi
00428333  eb 14                    jmp 0x428349
00428335  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
00428338  8b 3b                    mov edi, dword ptr [ebx]
0042833a  23 4d f8                 and ecx, dword ptr [ebp - 8]
0042833d  23 fe                    and edi, esi
0042833f  0b cf                    or ecx, edi
00428341  75 0b                    jne 0x42834e
00428343  83 c3 14                 add ebx, 0x14
00428346  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
00428349  89 5d 08                 mov dword ptr [ebp + 8], ebx
0042834c  72 e7                    jb 0x428335
0042834e  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
00428351  75 24                    jne 0x428377
00428353  8b da                    mov ebx, edx
00428355  eb 11                    jmp 0x428368
00428357  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
0042835a  8b 3b                    mov edi, dword ptr [ebx]
0042835c  23 4d f8                 and ecx, dword ptr [ebp - 8]
0042835f  23 fe                    and edi, esi
00428361  0b cf                    or ecx, edi
00428363  75 0a                    jne 0x42836f
00428365  83 c3 14                 add ebx, 0x14
00428368  3b d8                    cmp ebx, eax
0042836a  89 5d 08                 mov dword ptr [ebp + 8], ebx
0042836d  72 e8                    jb 0x428357
0042836f  3b d8                    cmp ebx, eax
00428371  0f 84 94 00 00 00        je 0x42840b
00428377  89 1d 30 75 47 00        mov dword ptr [0x477530], ebx
0042837d  8b 43 10                 mov eax, dword ptr [ebx + 0x10]
00428380  8b 10                    mov edx, dword ptr [eax]
00428382  83 fa ff                 cmp edx, -1
00428385  89 55 fc                 mov dword ptr [ebp - 4], edx
00428388  74 14                    je 0x42839e
0042838a  8b 8c 90 c4 00 00 00     mov ecx, dword ptr [eax + edx*4 + 0xc4]
00428391  8b 7c 90 44              mov edi, dword ptr [eax + edx*4 + 0x44]
00428395  23 4d f8                 and ecx, dword ptr [ebp - 8]
00428398  23 fe                    and edi, esi
0042839a  0b cf                    or ecx, edi
0042839c  75 36                    jne 0x4283d4
0042839e  8b 90 c4 00 00 00        mov edx, dword ptr [eax + 0xc4]
004283a4  23 55 f8                 and edx, dword ptr [ebp - 8]
004283a7  83 65 fc 00              and dword ptr [ebp - 4], 0
004283ab  8d 48 44                 lea ecx, [eax + 0x44]
004283ae  8b 31                    mov esi, dword ptr [ecx]
004283b0  23 75 f4                 and esi, dword ptr [ebp - 0xc]
004283b3  0b d6                    or edx, esi
004283b5  8b 75 f4                 mov esi, dword ptr [ebp - 0xc]
004283b8  75 17                    jne 0x4283d1
004283ba  8b 91 84 00 00 00        mov edx, dword ptr [ecx + 0x84]
004283c0  23 55 f8                 and edx, dword ptr [ebp - 8]
004283c3  ff 45 fc                 inc dword ptr [ebp - 4]
004283c6  83 c1 04                 add ecx, 4
004283c9  8b 39                    mov edi, dword ptr [ecx]
004283cb  23 fe                    and edi, esi
004283cd  0b d7                    or edx, edi
004283cf  74 e9                    je 0x4283ba
004283d1  8b 55 fc                 mov edx, dword ptr [ebp - 4]
004283d4  8b ca                    mov ecx, edx
004283d6  69 c9 04 02 00 00        imul ecx, ecx, 0x204
004283dc  8d 8c 01 44 01 00 00     lea ecx, [ecx + eax + 0x144]
004283e3  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
004283e6  8b 4c 90 44              mov ecx, dword ptr [eax + edx*4 + 0x44]
004283ea  33 ff                    xor edi, edi
004283ec  23 ce                    and ecx, esi
004283ee  75 6d                    jne 0x42845d
004283f0  8b 8c 90 c4 00 00 00     mov ecx, dword ptr [eax + edx*4 + 0xc4]
004283f7  23 4d f8                 and ecx, dword ptr [ebp - 8]
004283fa  6a 20                    push 0x20
004283fc  5f                       pop edi
004283fd  eb 5e                    jmp 0x42845d
004283ff  83 7b 08 00              cmp dword ptr [ebx + 8], 0
00428403  75 0b                    jne 0x428410
00428405  83 c3 14                 add ebx, 0x14
00428408  89 5d 08                 mov dword ptr [ebp + 8], ebx
0042840b  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
0042840e  72 ef                    jb 0x4283ff
00428410  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
00428413  75 26                    jne 0x42843b
00428415  8b da                    mov ebx, edx
00428417  eb 09                    jmp 0x428422
00428419  83 7b 08 00              cmp dword ptr [ebx + 8], 0
0042841d  75 0a                    jne 0x428429
0042841f  83 c3 14                 add ebx, 0x14
00428422  3b d8                    cmp ebx, eax
00428424  89 5d 08                 mov dword ptr [ebp + 8], ebx
00428427  72 f0                    jb 0x428419
00428429  3b d8                    cmp ebx, eax
0042842b  75 0e                    jne 0x42843b
0042842d  e8 0f fa ff ff           call 0x427e41
00428432  8b d8                    mov ebx, eax
00428434  85 db                    test ebx, ebx
00428436  89 5d 08                 mov dword ptr [ebp + 8], ebx
00428439  74 18                    je 0x428453
0042843b  53                       push ebx
0042843c  e8 b7 fa ff ff           call 0x427ef8
00428441  59                       pop ecx
00428442  8b 4b 10                 mov ecx, dword ptr [ebx + 0x10]
00428445  89 01                    mov dword ptr [ecx], eax
00428447  8b 43 10                 mov eax, dword ptr [ebx + 0x10]
0042844a  83 38 ff                 cmp dword ptr [eax], -1
0042844d  0f 85 24 ff ff ff        jne 0x428377
00428453  33 c0                    xor eax, eax
00428455  e9 7a 01 00 00           jmp 0x4285d4
0042845a  d1 e1                    shl ecx, 1
0042845c  47                       inc edi
0042845d  85 c9                    test ecx, ecx
0042845f  7d f9                    jge 0x42845a
00428461  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
00428464  8b 54 f9 04              mov edx, dword ptr [ecx + edi*8 + 4]
00428468  8b 0a                    mov ecx, dword ptr [edx]
0042846a  2b 4d f0                 sub ecx, dword ptr [ebp - 0x10]
0042846d  8b f1                    mov esi, ecx
0042846f  c1 fe 04                 sar esi, 4
00428472  4e                       dec esi
00428473  83 fe 3f                 cmp esi, 0x3f
00428476  89 4d f8                 mov dword ptr [ebp - 8], ecx
00428479  7e 03                    jle 0x42847e
0042847b  6a 3f                    push 0x3f
0042847d  5e                       pop esi
0042847e  3b f7                    cmp esi, edi
00428480  0f 84 01 01 00 00        je 0x428587
00428486  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00428489  3b 4a 08                 cmp ecx, dword ptr [edx + 8]
0042848c  75 5c                    jne 0x4284ea
0042848e  83 ff 20                 cmp edi, 0x20
00428491  bb 00 00 00 80           mov ebx, 0x80000000
00428496  7d 26                    jge 0x4284be
00428498  8b cf                    mov ecx, edi
0042849a  d3 eb                    shr ebx, cl
0042849c  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0042849f  8d 7c 38 04              lea edi, [eax + edi + 4]
004284a3  f7 d3                    not ebx
004284a5  89 5d ec                 mov dword ptr [ebp - 0x14], ebx
004284a8  23 5c 88 44              and ebx, dword ptr [eax + ecx*4 + 0x44]
004284ac  89 5c 88 44              mov dword ptr [eax + ecx*4 + 0x44], ebx
004284b0  fe 0f                    dec byte ptr [edi]
004284b2  75 33                    jne 0x4284e7
004284b4  8b 4d ec                 mov ecx, dword ptr [ebp - 0x14]
004284b7  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
004284ba  21 0b                    and dword ptr [ebx], ecx
004284bc  eb 2c                    jmp 0x4284ea
004284be  8d 4f e0                 lea ecx, [edi - 0x20]
004284c1  d3 eb                    shr ebx, cl
004284c3  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004284c6  8d 8c 88 c4 00 00 00     lea ecx, [eax + ecx*4 + 0xc4]
004284cd  8d 7c 38 04              lea edi, [eax + edi + 4]
004284d1  f7 d3                    not ebx
004284d3  21 19                    and dword ptr [ecx], ebx
004284d5  fe 0f                    dec byte ptr [edi]
004284d7  89 5d ec                 mov dword ptr [ebp - 0x14], ebx
004284da  75 0b                    jne 0x4284e7
004284dc  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
004284df  8b 4d ec                 mov ecx, dword ptr [ebp - 0x14]
004284e2  21 4b 04                 and dword ptr [ebx + 4], ecx
004284e5  eb 03                    jmp 0x4284ea
004284e7  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
004284ea  83 7d f8 00              cmp dword ptr [ebp - 8], 0
004284ee  8b 4a 08                 mov ecx, dword ptr [edx + 8]
004284f1  8b 7a 04                 mov edi, dword ptr [edx + 4]
004284f4  89 79 04                 mov dword ptr [ecx + 4], edi
004284f7  8b 4a 04                 mov ecx, dword ptr [edx + 4]
004284fa  8b 7a 08                 mov edi, dword ptr [edx + 8]
004284fd  89 79 08                 mov dword ptr [ecx + 8], edi
00428500  0f 84 8d 00 00 00        je 0x428593
00428506  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
00428509  8d 0c f1                 lea ecx, [ecx + esi*8]
0042850c  8b 79 04                 mov edi, dword ptr [ecx + 4]
0042850f  89 4a 08                 mov dword ptr [edx + 8], ecx
00428512  89 7a 04                 mov dword ptr [edx + 4], edi
00428515  89 51 04                 mov dword ptr [ecx + 4], edx
00428518  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0042851b  89 51 08                 mov dword ptr [ecx + 8], edx
0042851e  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00428521  3b 4a 08                 cmp ecx, dword ptr [edx + 8]
00428524  75 5e                    jne 0x428584
00428526  8a 4c 06 04              mov cl, byte ptr [esi + eax + 4]
0042852a  88 4d 0b                 mov byte ptr [ebp + 0xb], cl
0042852d  fe c1                    inc cl
0042852f  83 fe 20                 cmp esi, 0x20
00428532  88 4c 06 04              mov byte ptr [esi + eax + 4], cl
00428536  7d 23                    jge 0x42855b
00428538  80 7d 0b 00              cmp byte ptr [ebp + 0xb], 0
0042853c  75 0b                    jne 0x428549
0042853e  bf 00 00 00 80           mov edi, 0x80000000
00428543  8b ce                    mov ecx, esi
00428545  d3 ef                    shr edi, cl
00428547  09 3b                    or dword ptr [ebx], edi
00428549  8b ce                    mov ecx, esi
0042854b  bf 00 00 00 80           mov edi, 0x80000000
00428550  d3 ef                    shr edi, cl
00428552  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00428555  09 7c 88 44              or dword ptr [eax + ecx*4 + 0x44], edi
00428559  eb 29                    jmp 0x428584
0042855b  80 7d 0b 00              cmp byte ptr [ebp + 0xb], 0
0042855f  75 0d                    jne 0x42856e
00428561  8d 4e e0                 lea ecx, [esi - 0x20]
00428564  bf 00 00 00 80           mov edi, 0x80000000
00428569  d3 ef                    shr edi, cl
0042856b  09 7b 04                 or dword ptr [ebx + 4], edi
0042856e  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00428571  8d bc 88 c4 00 00 00     lea edi, [eax + ecx*4 + 0xc4]
00428578  8d 4e e0                 lea ecx, [esi - 0x20]
0042857b  be 00 00 00 80           mov esi, 0x80000000
00428580  d3 ee                    shr esi, cl
00428582  09 37                    or dword ptr [edi], esi
00428584  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00428587  85 c9                    test ecx, ecx
00428589  74 0b                    je 0x428596
0042858b  89 0a                    mov dword ptr [edx], ecx
0042858d  89 4c 11 fc              mov dword ptr [ecx + edx - 4], ecx
00428591  eb 03                    jmp 0x428596
00428593  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00428596  8b 75 f0                 mov esi, dword ptr [ebp - 0x10]
00428599  03 d1                    add edx, ecx
0042859b  8d 4e 01                 lea ecx, [esi + 1]
0042859e  89 0a                    mov dword ptr [edx], ecx
004285a0  89 4c 32 fc              mov dword ptr [edx + esi - 4], ecx
004285a4  8b 75 f4                 mov esi, dword ptr [ebp - 0xc]
004285a7  8b 0e                    mov ecx, dword ptr [esi]
004285a9  85 c9                    test ecx, ecx
004285ab  8d 79 01                 lea edi, [ecx + 1]
004285ae  89 3e                    mov dword ptr [esi], edi
004285b0  75 1a                    jne 0x4285cc
004285b2  3b 1d 20 75 47 00        cmp ebx, dword ptr [0x477520]
004285b8  75 12                    jne 0x4285cc
004285ba  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004285bd  3b 0d 38 75 47 00        cmp ecx, dword ptr [0x477538]
004285c3  75 07                    jne 0x4285cc
004285c5  83 25 20 75 47 00 00     and dword ptr [0x477520], 0
004285cc  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004285cf  89 08                    mov dword ptr [eax], ecx
004285d1  8d 42 04                 lea eax, [edx + 4]
004285d4  5f                       pop edi
004285d5  5e                       pop esi
004285d6  5b                       pop ebx
004285d7  c9                       leave
004285d8  c3                       ret
