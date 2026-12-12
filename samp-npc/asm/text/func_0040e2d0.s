; FUN_0040e2d0 @ 0x0040e2d0, 101 bytes
0040e2d0  53                       push ebx
0040e2d1  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
0040e2d5  8b 43 01                 mov eax, dword ptr [ebx + 1]
0040e2d8  55                       push ebp
0040e2d9  66 8b 6c 24 0c           mov bp, word ptr [esp + 0xc]
0040e2de  56                       push esi
0040e2df  57                       push edi
0040e2e0  8d 78 ff                 lea edi, [eax - 1]
0040e2e3  99                       cdq
0040e2e4  2b c2                    sub eax, edx
0040e2e6  d1 f8                    sar eax, 1
0040e2e8  66 8b 4c 43 05           mov cx, word ptr [ebx + eax*2 + 5]
0040e2ed  33 f6                    xor esi, esi
0040e2ef  66 3b e9                 cmp bp, cx
0040e2f2  74 23                    je 0x40e317
0040e2f4  73 05                    jae 0x40e2fb
0040e2f6  8d 78 ff                 lea edi, [eax - 1]
0040e2f9  eb 03                    jmp 0x40e2fe
0040e2fb  8d 70 01                 lea esi, [eax + 1]
0040e2fe  8b c7                    mov eax, edi
0040e300  2b c6                    sub eax, esi
0040e302  99                       cdq
0040e303  2b c2                    sub eax, edx
0040e305  d1 f8                    sar eax, 1
0040e307  03 c6                    add eax, esi
0040e309  3b f7                    cmp esi, edi
0040e30b  7f 19                    jg 0x40e326
0040e30d  66 8b 4c 43 05           mov cx, word ptr [ebx + eax*2 + 5]
0040e312  66 3b e9                 cmp bp, cx
0040e315  75 dd                    jne 0x40e2f4
0040e317  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040e31b  5f                       pop edi
0040e31c  5e                       pop esi
0040e31d  5d                       pop ebp
0040e31e  89 01                    mov dword ptr [ecx], eax
0040e320  b0 01                    mov al, 1
0040e322  5b                       pop ebx
0040e323  c2 0c 00                 ret 0xc
0040e326  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040e32a  5f                       pop edi
0040e32b  89 32                    mov dword ptr [edx], esi
0040e32d  5e                       pop esi
0040e32e  5d                       pop ebp
0040e32f  32 c0                    xor al, al
0040e331  5b                       pop ebx
0040e332  c2 0c 00                 ret 0xc
