; FUN_00422980 @ 0x00422980, 401 bytes
00422980  83 ec 0c                 sub esp, 0xc
00422983  55                       push ebp
00422984  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00422988  56                       push esi
00422989  8b f0                    mov esi, eax
0042298b  81 3e ff ff ff 00        cmp dword ptr [esi], 0xffffff
00422991  57                       push edi
00422992  8b f9                    mov edi, ecx
00422994  0f 86 ed 00 00 00        jbe 0x422a87
0042299a  8b c2                    mov eax, edx
0042299c  83 e0 03                 and eax, 3
0042299f  89 44 24 0c              mov dword ptr [esp + 0xc], eax
004229a3  75 53                    jne 0x4229f8
004229a5  8d 45 03                 lea eax, [ebp + 3]
004229a8  c1 e8 02                 shr eax, 2
004229ab  c1 e0 02                 shl eax, 2
004229ae  50                       push eax
004229af  03 fa                    add edi, edx
004229b1  56                       push esi
004229b2  57                       push edi
004229b3  e8 f8 1e 00 00           call 0x4248b0
004229b8  8b c5                    mov eax, ebp
004229ba  c1 e8 02                 shr eax, 2
004229bd  c1 e0 02                 shl eax, 2
004229c0  83 c4 0c                 add esp, 0xc
004229c3  03 f8                    add edi, eax
004229c5  3b e8                    cmp ebp, eax
004229c7  75 07                    jne 0x4229d0
004229c9  b8 04 00 00 00           mov eax, 4
004229ce  eb 05                    jmp 0x4229d5
004229d0  2b c5                    sub eax, ebp
004229d2  83 c0 04                 add eax, 4
004229d5  85 c0                    test eax, eax
004229d7  0f 8e 2b 01 00 00        jle 0x422b08
004229dd  8b c8                    mov ecx, eax
004229df  8b d1                    mov edx, ecx
004229e1  c1 e9 02                 shr ecx, 2
004229e4  33 c0                    xor eax, eax
004229e6  f3 ab                    rep stosd dword ptr es:[edi], eax
004229e8  8b ca                    mov ecx, edx
004229ea  83 e1 03                 and ecx, 3
004229ed  f3 aa                    rep stosb byte ptr es:[edi], al
004229ef  5f                       pop edi
004229f0  5e                       pop esi
004229f1  33 c0                    xor eax, eax
004229f3  5d                       pop ebp
004229f4  83 c4 0c                 add esp, 0xc
004229f7  c3                       ret
004229f8  c1 ea 02                 shr edx, 2
004229fb  8d 14 97                 lea edx, [edi + edx*4]
004229fe  8d 0c c5 00 00 00 00     lea ecx, [eax*8]
00422a05  8b 02                    mov eax, dword ptr [edx]
00422a07  83 cf ff                 or edi, 0xffffffff
00422a0a  d3 ef                    shr edi, cl
00422a0c  53                       push ebx
00422a0d  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
00422a11  8b df                    mov ebx, edi
00422a13  f7 d3                    not ebx
00422a15  23 c3                    and eax, ebx
00422a17  85 ed                    test ebp, ebp
00422a19  7e 50                    jle 0x422a6b
00422a1b  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00422a1f  b9 04 00 00 00           mov ecx, 4
00422a24  2b cd                    sub ecx, ebp
00422a26  c1 e1 03                 shl ecx, 3
00422a29  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00422a2d  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00422a31  49                       dec ecx
00422a32  c1 e9 02                 shr ecx, 2
00422a35  41                       inc ecx
00422a36  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
00422a3a  8d 9b 00 00 00 00        lea ebx, [ebx]
00422a40  8b 2e                    mov ebp, dword ptr [esi]
00422a42  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00422a46  d3 fd                    sar ebp, cl
00422a48  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00422a4c  83 c2 04                 add edx, 4
00422a4f  83 c6 04                 add esi, 4
00422a52  23 ef                    and ebp, edi
00422a54  0b e8                    or ebp, eax
00422a56  89 6a fc                 mov dword ptr [edx - 4], ebp
00422a59  8b 46 fc                 mov eax, dword ptr [esi - 4]
00422a5c  d3 e0                    shl eax, cl
00422a5e  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00422a62  23 c3                    and eax, ebx
00422a64  49                       dec ecx
00422a65  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
00422a69  75 d5                    jne 0x422a40
00422a6b  8a 4a fc                 mov cl, byte ptr [edx - 4]
00422a6e  84 c9                    test cl, cl
00422a70  5b                       pop ebx
00422a71  0f 84 91 00 00 00        je 0x422b08
00422a77  5f                       pop edi
00422a78  25 00 ff ff ff           and eax, 0xffffff00
00422a7d  5e                       pop esi
00422a7e  89 02                    mov dword ptr [edx], eax
00422a80  33 c0                    xor eax, eax
00422a82  5d                       pop ebp
00422a83  83 c4 0c                 add esp, 0xc
00422a86  c3                       ret
00422a87  33 c0                    xor eax, eax
00422a89  85 d2                    test edx, edx
00422a8b  74 29                    je 0x422ab6
00422a8d  8b c2                    mov eax, edx
00422a8f  c1 e8 02                 shr eax, 2
00422a92  8d 3c 87                 lea edi, [edi + eax*4]
00422a95  83 e2 03                 and edx, 3
00422a98  83 c8 ff                 or eax, 0xffffffff
00422a9b  8d 0c d5 00 00 00 00     lea ecx, [edx*8]
00422aa2  d3 e8                    shr eax, cl
00422aa4  8b 0f                    mov ecx, dword ptr [edi]
00422aa6  f7 d0                    not eax
00422aa8  23 c1                    and eax, ecx
00422aaa  b9 04 00 00 00           mov ecx, 4
00422aaf  2b ca                    sub ecx, edx
00422ab1  c1 e1 03                 shl ecx, 3
00422ab4  d3 f8                    sar eax, cl
00422ab6  03 ea                    add ebp, edx
00422ab8  3b d5                    cmp edx, ebp
00422aba  7d 2a                    jge 0x422ae6
00422abc  8d 64 24 00              lea esp, [esp]
00422ac0  8b 0e                    mov ecx, dword ptr [esi]
00422ac2  81 e1 ff 00 00 00        and ecx, 0xff
00422ac8  c1 e0 08                 shl eax, 8
00422acb  0b c1                    or eax, ecx
00422acd  8b ca                    mov ecx, edx
00422acf  83 e1 03                 and ecx, 3
00422ad2  83 c6 04                 add esi, 4
00422ad5  80 f9 03                 cmp cl, 3
00422ad8  75 07                    jne 0x422ae1
00422ada  89 07                    mov dword ptr [edi], eax
00422adc  83 c7 04                 add edi, 4
00422adf  33 c0                    xor eax, eax
00422ae1  42                       inc edx
00422ae2  3b d5                    cmp edx, ebp
00422ae4  7c da                    jl 0x422ac0
00422ae6  83 e2 03                 and edx, 3
00422ae9  74 17                    je 0x422b02
00422aeb  b9 04 00 00 00           mov ecx, 4
00422af0  2b ca                    sub ecx, edx
00422af2  c1 e1 03                 shl ecx, 3
00422af5  d3 e0                    shl eax, cl
00422af7  89 07                    mov dword ptr [edi], eax
00422af9  5f                       pop edi
00422afa  5e                       pop esi
00422afb  33 c0                    xor eax, eax
00422afd  5d                       pop ebp
00422afe  83 c4 0c                 add esp, 0xc
00422b01  c3                       ret
00422b02  c7 07 00 00 00 00        mov dword ptr [edi], 0
00422b08  5f                       pop edi
00422b09  5e                       pop esi
00422b0a  33 c0                    xor eax, eax
00422b0c  5d                       pop ebp
00422b0d  83 c4 0c                 add esp, 0xc
00422b10  c3                       ret
