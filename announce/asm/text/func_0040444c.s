; FUN_0040444c @ 0x0040444c, 764 bytes
0040444c  55                       push ebp
0040444d  8b ec                    mov ebp, esp
0040444f  83 ec 14                 sub esp, 0x14
00404452  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00404455  a1 48 ab 40 00           mov eax, dword ptr [0x40ab48]
0040445a  8b 15 4c ab 40 00        mov edx, dword ptr [0x40ab4c]
00404460  83 c1 17                 add ecx, 0x17
00404463  83 e1 f0                 and ecx, 0xfffffff0
00404466  53                       push ebx
00404467  89 4d f0                 mov dword ptr [ebp - 0x10], ecx
0040446a  c1 f9 04                 sar ecx, 4
0040446d  56                       push esi
0040446e  8d 04 80                 lea eax, [eax + eax*4]
00404471  57                       push edi
00404472  49                       dec ecx
00404473  83 f9 20                 cmp ecx, 0x20
00404476  8d 3c 82                 lea edi, [edx + eax*4]
00404479  89 7d fc                 mov dword ptr [ebp - 4], edi
0040447c  7d 0b                    jge 0x404489
0040447e  83 ce ff                 or esi, 0xffffffff
00404481  d3 ee                    shr esi, cl
00404483  83 4d f8 ff              or dword ptr [ebp - 8], 0xffffffff
00404487  eb 0d                    jmp 0x404496
00404489  83 c1 e0                 add ecx, -0x20
0040448c  83 c8 ff                 or eax, 0xffffffff
0040448f  33 f6                    xor esi, esi
00404491  d3 e8                    shr eax, cl
00404493  89 45 f8                 mov dword ptr [ebp - 8], eax
00404496  a1 54 ab 40 00           mov eax, dword ptr [0x40ab54]
0040449b  8b d8                    mov ebx, eax
0040449d  89 75 f4                 mov dword ptr [ebp - 0xc], esi
004044a0  3b df                    cmp ebx, edi
004044a2  eb 14                    jmp 0x4044b8
004044a4  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
004044a7  8b 3b                    mov edi, dword ptr [ebx]
004044a9  23 4d f8                 and ecx, dword ptr [ebp - 8]
004044ac  23 fe                    and edi, esi
004044ae  0b cf                    or ecx, edi
004044b0  75 0b                    jne 0x4044bd
004044b2  83 c3 14                 add ebx, 0x14
004044b5  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
004044b8  89 5d 08                 mov dword ptr [ebp + 8], ebx
004044bb  72 e7                    jb 0x4044a4
004044bd  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
004044c0  75 24                    jne 0x4044e6
004044c2  8b da                    mov ebx, edx
004044c4  eb 11                    jmp 0x4044d7
004044c6  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
004044c9  8b 3b                    mov edi, dword ptr [ebx]
004044cb  23 4d f8                 and ecx, dword ptr [ebp - 8]
004044ce  23 fe                    and edi, esi
004044d0  0b cf                    or ecx, edi
004044d2  75 0a                    jne 0x4044de
004044d4  83 c3 14                 add ebx, 0x14
004044d7  3b d8                    cmp ebx, eax
004044d9  89 5d 08                 mov dword ptr [ebp + 8], ebx
004044dc  72 e8                    jb 0x4044c6
004044de  3b d8                    cmp ebx, eax
004044e0  0f 84 94 00 00 00        je 0x40457a
004044e6  89 1d 54 ab 40 00        mov dword ptr [0x40ab54], ebx
004044ec  8b 43 10                 mov eax, dword ptr [ebx + 0x10]
004044ef  8b 10                    mov edx, dword ptr [eax]
004044f1  83 fa ff                 cmp edx, -1
004044f4  89 55 fc                 mov dword ptr [ebp - 4], edx
004044f7  74 14                    je 0x40450d
004044f9  8b 8c 90 c4 00 00 00     mov ecx, dword ptr [eax + edx*4 + 0xc4]
00404500  8b 7c 90 44              mov edi, dword ptr [eax + edx*4 + 0x44]
00404504  23 4d f8                 and ecx, dword ptr [ebp - 8]
00404507  23 fe                    and edi, esi
00404509  0b cf                    or ecx, edi
0040450b  75 36                    jne 0x404543
0040450d  8b 90 c4 00 00 00        mov edx, dword ptr [eax + 0xc4]
00404513  23 55 f8                 and edx, dword ptr [ebp - 8]
00404516  83 65 fc 00              and dword ptr [ebp - 4], 0
0040451a  8d 48 44                 lea ecx, [eax + 0x44]
0040451d  8b 31                    mov esi, dword ptr [ecx]
0040451f  23 75 f4                 and esi, dword ptr [ebp - 0xc]
00404522  0b d6                    or edx, esi
00404524  8b 75 f4                 mov esi, dword ptr [ebp - 0xc]
00404527  75 17                    jne 0x404540
00404529  8b 91 84 00 00 00        mov edx, dword ptr [ecx + 0x84]
0040452f  23 55 f8                 and edx, dword ptr [ebp - 8]
00404532  ff 45 fc                 inc dword ptr [ebp - 4]
00404535  83 c1 04                 add ecx, 4
00404538  8b 39                    mov edi, dword ptr [ecx]
0040453a  23 fe                    and edi, esi
0040453c  0b d7                    or edx, edi
0040453e  74 e9                    je 0x404529
00404540  8b 55 fc                 mov edx, dword ptr [ebp - 4]
00404543  8b ca                    mov ecx, edx
00404545  69 c9 04 02 00 00        imul ecx, ecx, 0x204
0040454b  8d 8c 01 44 01 00 00     lea ecx, [ecx + eax + 0x144]
00404552  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
00404555  8b 4c 90 44              mov ecx, dword ptr [eax + edx*4 + 0x44]
00404559  33 ff                    xor edi, edi
0040455b  23 ce                    and ecx, esi
0040455d  75 6d                    jne 0x4045cc
0040455f  8b 8c 90 c4 00 00 00     mov ecx, dword ptr [eax + edx*4 + 0xc4]
00404566  23 4d f8                 and ecx, dword ptr [ebp - 8]
00404569  6a 20                    push 0x20
0040456b  5f                       pop edi
0040456c  eb 5e                    jmp 0x4045cc
0040456e  83 7b 08 00              cmp dword ptr [ebx + 8], 0
00404572  75 0b                    jne 0x40457f
00404574  83 c3 14                 add ebx, 0x14
00404577  89 5d 08                 mov dword ptr [ebp + 8], ebx
0040457a  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
0040457d  72 ef                    jb 0x40456e
0040457f  3b 5d fc                 cmp ebx, dword ptr [ebp - 4]
00404582  75 26                    jne 0x4045aa
00404584  8b da                    mov ebx, edx
00404586  eb 09                    jmp 0x404591
00404588  83 7b 08 00              cmp dword ptr [ebx + 8], 0
0040458c  75 0a                    jne 0x404598
0040458e  83 c3 14                 add ebx, 0x14
00404591  3b d8                    cmp ebx, eax
00404593  89 5d 08                 mov dword ptr [ebp + 8], ebx
00404596  72 f0                    jb 0x404588
00404598  3b d8                    cmp ebx, eax
0040459a  75 0e                    jne 0x4045aa
0040459c  e8 0f fa ff ff           call 0x403fb0
004045a1  8b d8                    mov ebx, eax
004045a3  85 db                    test ebx, ebx
004045a5  89 5d 08                 mov dword ptr [ebp + 8], ebx
004045a8  74 18                    je 0x4045c2
004045aa  53                       push ebx
004045ab  e8 b7 fa ff ff           call 0x404067
004045b0  59                       pop ecx
004045b1  8b 4b 10                 mov ecx, dword ptr [ebx + 0x10]
004045b4  89 01                    mov dword ptr [ecx], eax
004045b6  8b 43 10                 mov eax, dword ptr [ebx + 0x10]
004045b9  83 38 ff                 cmp dword ptr [eax], -1
004045bc  0f 85 24 ff ff ff        jne 0x4044e6
004045c2  33 c0                    xor eax, eax
004045c4  e9 7a 01 00 00           jmp 0x404743
004045c9  d1 e1                    shl ecx, 1
004045cb  47                       inc edi
004045cc  85 c9                    test ecx, ecx
004045ce  7d f9                    jge 0x4045c9
004045d0  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
004045d3  8b 54 f9 04              mov edx, dword ptr [ecx + edi*8 + 4]
004045d7  8b 0a                    mov ecx, dword ptr [edx]
004045d9  2b 4d f0                 sub ecx, dword ptr [ebp - 0x10]
004045dc  8b f1                    mov esi, ecx
004045de  c1 fe 04                 sar esi, 4
004045e1  4e                       dec esi
004045e2  83 fe 3f                 cmp esi, 0x3f
004045e5  89 4d f8                 mov dword ptr [ebp - 8], ecx
004045e8  7e 03                    jle 0x4045ed
004045ea  6a 3f                    push 0x3f
004045ec  5e                       pop esi
004045ed  3b f7                    cmp esi, edi
004045ef  0f 84 01 01 00 00        je 0x4046f6
004045f5  8b 4a 04                 mov ecx, dword ptr [edx + 4]
004045f8  3b 4a 08                 cmp ecx, dword ptr [edx + 8]
004045fb  75 5c                    jne 0x404659
004045fd  83 ff 20                 cmp edi, 0x20
00404600  bb 00 00 00 80           mov ebx, 0x80000000
00404605  7d 26                    jge 0x40462d
00404607  8b cf                    mov ecx, edi
00404609  d3 eb                    shr ebx, cl
0040460b  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0040460e  8d 7c 38 04              lea edi, [eax + edi + 4]
00404612  f7 d3                    not ebx
00404614  89 5d ec                 mov dword ptr [ebp - 0x14], ebx
00404617  23 5c 88 44              and ebx, dword ptr [eax + ecx*4 + 0x44]
0040461b  89 5c 88 44              mov dword ptr [eax + ecx*4 + 0x44], ebx
0040461f  fe 0f                    dec byte ptr [edi]
00404621  75 33                    jne 0x404656
00404623  8b 4d ec                 mov ecx, dword ptr [ebp - 0x14]
00404626  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00404629  21 0b                    and dword ptr [ebx], ecx
0040462b  eb 2c                    jmp 0x404659
0040462d  8d 4f e0                 lea ecx, [edi - 0x20]
00404630  d3 eb                    shr ebx, cl
00404632  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00404635  8d 8c 88 c4 00 00 00     lea ecx, [eax + ecx*4 + 0xc4]
0040463c  8d 7c 38 04              lea edi, [eax + edi + 4]
00404640  f7 d3                    not ebx
00404642  21 19                    and dword ptr [ecx], ebx
00404644  fe 0f                    dec byte ptr [edi]
00404646  89 5d ec                 mov dword ptr [ebp - 0x14], ebx
00404649  75 0b                    jne 0x404656
0040464b  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0040464e  8b 4d ec                 mov ecx, dword ptr [ebp - 0x14]
00404651  21 4b 04                 and dword ptr [ebx + 4], ecx
00404654  eb 03                    jmp 0x404659
00404656  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00404659  83 7d f8 00              cmp dword ptr [ebp - 8], 0
0040465d  8b 4a 08                 mov ecx, dword ptr [edx + 8]
00404660  8b 7a 04                 mov edi, dword ptr [edx + 4]
00404663  89 79 04                 mov dword ptr [ecx + 4], edi
00404666  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00404669  8b 7a 08                 mov edi, dword ptr [edx + 8]
0040466c  89 79 08                 mov dword ptr [ecx + 8], edi
0040466f  0f 84 8d 00 00 00        je 0x404702
00404675  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
00404678  8d 0c f1                 lea ecx, [ecx + esi*8]
0040467b  8b 79 04                 mov edi, dword ptr [ecx + 4]
0040467e  89 4a 08                 mov dword ptr [edx + 8], ecx
00404681  89 7a 04                 mov dword ptr [edx + 4], edi
00404684  89 51 04                 mov dword ptr [ecx + 4], edx
00404687  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0040468a  89 51 08                 mov dword ptr [ecx + 8], edx
0040468d  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00404690  3b 4a 08                 cmp ecx, dword ptr [edx + 8]
00404693  75 5e                    jne 0x4046f3
00404695  8a 4c 06 04              mov cl, byte ptr [esi + eax + 4]
00404699  88 4d 0b                 mov byte ptr [ebp + 0xb], cl
0040469c  fe c1                    inc cl
0040469e  83 fe 20                 cmp esi, 0x20
004046a1  88 4c 06 04              mov byte ptr [esi + eax + 4], cl
004046a5  7d 23                    jge 0x4046ca
004046a7  80 7d 0b 00              cmp byte ptr [ebp + 0xb], 0
004046ab  75 0b                    jne 0x4046b8
004046ad  bf 00 00 00 80           mov edi, 0x80000000
004046b2  8b ce                    mov ecx, esi
004046b4  d3 ef                    shr edi, cl
004046b6  09 3b                    or dword ptr [ebx], edi
004046b8  8b ce                    mov ecx, esi
004046ba  bf 00 00 00 80           mov edi, 0x80000000
004046bf  d3 ef                    shr edi, cl
004046c1  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004046c4  09 7c 88 44              or dword ptr [eax + ecx*4 + 0x44], edi
004046c8  eb 29                    jmp 0x4046f3
004046ca  80 7d 0b 00              cmp byte ptr [ebp + 0xb], 0
004046ce  75 0d                    jne 0x4046dd
004046d0  8d 4e e0                 lea ecx, [esi - 0x20]
004046d3  bf 00 00 00 80           mov edi, 0x80000000
004046d8  d3 ef                    shr edi, cl
004046da  09 7b 04                 or dword ptr [ebx + 4], edi
004046dd  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004046e0  8d bc 88 c4 00 00 00     lea edi, [eax + ecx*4 + 0xc4]
004046e7  8d 4e e0                 lea ecx, [esi - 0x20]
004046ea  be 00 00 00 80           mov esi, 0x80000000
004046ef  d3 ee                    shr esi, cl
004046f1  09 37                    or dword ptr [edi], esi
004046f3  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
004046f6  85 c9                    test ecx, ecx
004046f8  74 0b                    je 0x404705
004046fa  89 0a                    mov dword ptr [edx], ecx
004046fc  89 4c 11 fc              mov dword ptr [ecx + edx - 4], ecx
00404700  eb 03                    jmp 0x404705
00404702  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00404705  8b 75 f0                 mov esi, dword ptr [ebp - 0x10]
00404708  03 d1                    add edx, ecx
0040470a  8d 4e 01                 lea ecx, [esi + 1]
0040470d  89 0a                    mov dword ptr [edx], ecx
0040470f  89 4c 32 fc              mov dword ptr [edx + esi - 4], ecx
00404713  8b 75 f4                 mov esi, dword ptr [ebp - 0xc]
00404716  8b 0e                    mov ecx, dword ptr [esi]
00404718  85 c9                    test ecx, ecx
0040471a  8d 79 01                 lea edi, [ecx + 1]
0040471d  89 3e                    mov dword ptr [esi], edi
0040471f  75 1a                    jne 0x40473b
00404721  3b 1d 44 ab 40 00        cmp ebx, dword ptr [0x40ab44]
00404727  75 12                    jne 0x40473b
00404729  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0040472c  3b 0d 5c ab 40 00        cmp ecx, dword ptr [0x40ab5c]
00404732  75 07                    jne 0x40473b
00404734  83 25 44 ab 40 00 00     and dword ptr [0x40ab44], 0
0040473b  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0040473e  89 08                    mov dword ptr [eax], ecx
00404740  8d 42 04                 lea eax, [edx + 4]
00404743  5f                       pop edi
00404744  5e                       pop esi
00404745  5b                       pop ebx
00404746  c9                       leave
00404747  c3                       ret
