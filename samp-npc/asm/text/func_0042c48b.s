; __ftelli64_lk @ 0x0042c48b, 405 bytes
0042c48b  55                       push ebp
0042c48c  8b ec                    mov ebp, esp
0042c48e  83 ec 10                 sub esp, 0x10
0042c491  53                       push ebx
0042c492  56                       push esi
0042c493  57                       push edi
0042c494  8b 7d 08                 mov edi, dword ptr [ebp + 8]
0042c497  8b 77 10                 mov esi, dword ptr [edi + 0x10]
0042c49a  33 c0                    xor eax, eax
0042c49c  39 47 04                 cmp dword ptr [edi + 4], eax
0042c49f  89 75 f8                 mov dword ptr [ebp - 8], esi
0042c4a2  7d 03                    jge 0x42c4a7
0042c4a4  89 47 04                 mov dword ptr [edi + 4], eax
0042c4a7  6a 01                    push 1
0042c4a9  50                       push eax
0042c4aa  50                       push eax
0042c4ab  56                       push esi
0042c4ac  e8 dc 4a 00 00           call 0x430f8d
0042c4b1  8b ca                    mov ecx, edx
0042c4b3  83 c4 10                 add esp, 0x10
0042c4b6  85 c9                    test ecx, ecx
0042c4b8  8b d8                    mov ebx, eax
0042c4ba  89 5d f0                 mov dword ptr [ebp - 0x10], ebx
0042c4bd  89 4d f4                 mov dword ptr [ebp - 0xc], ecx
0042c4c0  7f 0a                    jg 0x42c4cc
0042c4c2  0f 8c 80 00 00 00        jl 0x42c548
0042c4c8  85 db                    test ebx, ebx
0042c4ca  72 7c                    jb 0x42c548
0042c4cc  66 f7 47 0c 08 01        test word ptr [edi + 0xc], 0x108
0042c4d2  75 11                    jne 0x42c4e5
0042c4d4  8b 47 04                 mov eax, dword ptr [edi + 4]
0042c4d7  99                       cdq
0042c4d8  2b d8                    sub ebx, eax
0042c4da  1b ca                    sbb ecx, edx
0042c4dc  8b c3                    mov eax, ebx
0042c4de  8b d1                    mov edx, ecx
0042c4e0  e9 36 01 00 00           jmp 0x42c61b
0042c4e5  8b 07                    mov eax, dword ptr [edi]
0042c4e7  8b 57 08                 mov edx, dword ptr [edi + 8]
0042c4ea  8b c8                    mov ecx, eax
0042c4ec  2b ca                    sub ecx, edx
0042c4ee  89 4d fc                 mov dword ptr [ebp - 4], ecx
0042c4f1  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
0042c4f4  f6 c1 03                 test cl, 3
0042c4f7  74 40                    je 0x42c539
0042c4f9  8b de                    mov ebx, esi
0042c4fb  8b ce                    mov ecx, esi
0042c4fd  c1 fb 05                 sar ebx, 5
0042c500  8b 1c 9d 20 74 47 00     mov ebx, dword ptr [ebx*4 + 0x477420]
0042c507  83 e1 1f                 and ecx, 0x1f
0042c50a  8d 0c c9                 lea ecx, [ecx + ecx*8]
0042c50d  f6 44 8b 04 80           test byte ptr [ebx + ecx*4 + 4], 0x80
0042c512  74 13                    je 0x42c527
0042c514  8b ca                    mov ecx, edx
0042c516  3b c8                    cmp ecx, eax
0042c518  73 0d                    jae 0x42c527
0042c51a  80 39 0a                 cmp byte ptr [ecx], 0xa
0042c51d  75 03                    jne 0x42c522
0042c51f  ff 45 fc                 inc dword ptr [ebp - 4]
0042c522  41                       inc ecx
0042c523  3b 0f                    cmp ecx, dword ptr [edi]
0042c525  72 f3                    jb 0x42c51a
0042c527  8b 5d f0                 mov ebx, dword ptr [ebp - 0x10]
0042c52a  0b 5d f4                 or ebx, dword ptr [ebp - 0xc]
0042c52d  75 23                    jne 0x42c552
0042c52f  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0042c532  33 d2                    xor edx, edx
0042c534  e9 e2 00 00 00           jmp 0x42c61b
0042c539  84 c9                    test cl, cl
0042c53b  78 ed                    js 0x42c52a
0042c53d  e8 9a df ff ff           call 0x42a4dc
0042c542  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
0042c548  83 ca ff                 or edx, 0xffffffff
0042c54b  8b c2                    mov eax, edx
0042c54d  e9 c9 00 00 00           jmp 0x42c61b
0042c552  f6 47 0c 01              test byte ptr [edi + 0xc], 1
0042c556  0f 84 b4 00 00 00        je 0x42c610
0042c55c  8b 4f 04                 mov ecx, dword ptr [edi + 4]
0042c55f  85 c9                    test ecx, ecx
0042c561  75 08                    jne 0x42c56b
0042c563  21 4d fc                 and dword ptr [ebp - 4], ecx
0042c566  e9 a5 00 00 00           jmp 0x42c610
0042c56b  2b c2                    sub eax, edx
0042c56d  03 c1                    add eax, ecx
0042c56f  89 45 08                 mov dword ptr [ebp + 8], eax
0042c572  8b c6                    mov eax, esi
0042c574  c1 f8 05                 sar eax, 5
0042c577  8d 1c 85 20 74 47 00     lea ebx, [eax*4 + 0x477420]
0042c57e  8b c6                    mov eax, esi
0042c580  83 e0 1f                 and eax, 0x1f
0042c583  8d 34 c0                 lea esi, [eax + eax*8]
0042c586  8b 03                    mov eax, dword ptr [ebx]
0042c588  c1 e6 02                 shl esi, 2
0042c58b  f6 44 06 04 80           test byte ptr [esi + eax + 4], 0x80
0042c590  74 74                    je 0x42c606
0042c592  6a 02                    push 2
0042c594  6a 00                    push 0
0042c596  6a 00                    push 0
0042c598  ff 75 f8                 push dword ptr [ebp - 8]
0042c59b  e8 ed 49 00 00           call 0x430f8d
0042c5a0  83 c4 10                 add esp, 0x10
0042c5a3  3b 45 f0                 cmp eax, dword ptr [ebp - 0x10]
0042c5a6  75 22                    jne 0x42c5ca
0042c5a8  3b 55 f4                 cmp edx, dword ptr [ebp - 0xc]
0042c5ab  75 1d                    jne 0x42c5ca
0042c5ad  8b 47 08                 mov eax, dword ptr [edi + 8]
0042c5b0  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042c5b3  03 c8                    add ecx, eax
0042c5b5  eb 09                    jmp 0x42c5c0
0042c5b7  80 38 0a                 cmp byte ptr [eax], 0xa
0042c5ba  75 03                    jne 0x42c5bf
0042c5bc  ff 45 08                 inc dword ptr [ebp + 8]
0042c5bf  40                       inc eax
0042c5c0  3b c1                    cmp eax, ecx
0042c5c2  72 f3                    jb 0x42c5b7
0042c5c4  f6 47 0d 20              test byte ptr [edi + 0xd], 0x20
0042c5c8  eb 37                    jmp 0x42c601
0042c5ca  6a 00                    push 0
0042c5cc  ff 75 f4                 push dword ptr [ebp - 0xc]
0042c5cf  ff 75 f0                 push dword ptr [ebp - 0x10]
0042c5d2  ff 75 f8                 push dword ptr [ebp - 8]
0042c5d5  e8 b3 49 00 00           call 0x430f8d
0042c5da  b8 00 02 00 00           mov eax, 0x200
0042c5df  83 c4 10                 add esp, 0x10
0042c5e2  39 45 08                 cmp dword ptr [ebp + 8], eax
0042c5e5  77 0d                    ja 0x42c5f4
0042c5e7  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
0042c5ea  f6 c1 08                 test cl, 8
0042c5ed  74 05                    je 0x42c5f4
0042c5ef  f6 c5 04                 test ch, 4
0042c5f2  74 03                    je 0x42c5f7
0042c5f4  8b 47 18                 mov eax, dword ptr [edi + 0x18]
0042c5f7  89 45 08                 mov dword ptr [ebp + 8], eax
0042c5fa  8b 03                    mov eax, dword ptr [ebx]
0042c5fc  f6 44 06 04 04           test byte ptr [esi + eax + 4], 4
0042c601  74 03                    je 0x42c606
0042c603  ff 45 08                 inc dword ptr [ebp + 8]
0042c606  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042c609  29 45 f0                 sub dword ptr [ebp - 0x10], eax
0042c60c  83 5d f4 00              sbb dword ptr [ebp - 0xc], 0
0042c610  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0042c613  33 d2                    xor edx, edx
0042c615  03 45 f0                 add eax, dword ptr [ebp - 0x10]
0042c618  13 55 f4                 adc edx, dword ptr [ebp - 0xc]
0042c61b  5f                       pop edi
0042c61c  5e                       pop esi
0042c61d  5b                       pop ebx
0042c61e  c9                       leave
0042c61f  c3                       ret
