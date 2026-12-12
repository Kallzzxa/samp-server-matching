; __ValidateEH3RN @ 0x00405cbe, 553 bytes
00405cbe  55                       push ebp
00405cbf  8b ec                    mov ebp, esp
00405cc1  83 ec 20                 sub esp, 0x20
00405cc4  53                       push ebx
00405cc5  56                       push esi
00405cc6  8b 75 08                 mov esi, dword ptr [ebp + 8]
00405cc9  8b 5e 08                 mov ebx, dword ptr [esi + 8]
00405ccc  f6 c3 03                 test bl, 3
00405ccf  75 1b                    jne 0x405cec
00405cd1  64 a1 18 00 00 00        mov eax, dword ptr fs:[0x18]
00405cd7  89 45 08                 mov dword ptr [ebp + 8], eax
00405cda  8b 45 08                 mov eax, dword ptr [ebp + 8]
00405cdd  8b 48 08                 mov ecx, dword ptr [eax + 8]
00405ce0  3b d9                    cmp ebx, ecx
00405ce2  89 4d fc                 mov dword ptr [ebp - 4], ecx
00405ce5  72 0c                    jb 0x405cf3
00405ce7  3b 58 04                 cmp ebx, dword ptr [eax + 4]
00405cea  73 07                    jae 0x405cf3
00405cec  33 c0                    xor eax, eax
00405cee  e9 f0 01 00 00           jmp 0x405ee3
00405cf3  57                       push edi
00405cf4  8b 7e 0c                 mov edi, dword ptr [esi + 0xc]
00405cf7  83 ff ff                 cmp edi, -1
00405cfa  75 08                    jne 0x405d04
00405cfc  33 c0                    xor eax, eax
00405cfe  40                       inc eax
00405cff  e9 de 01 00 00           jmp 0x405ee2
00405d04  33 d2                    xor edx, edx
00405d06  89 55 08                 mov dword ptr [ebp + 8], edx
00405d09  8b c3                    mov eax, ebx
00405d0b  8b 08                    mov ecx, dword ptr [eax]
00405d0d  83 f9 ff                 cmp ecx, -1
00405d10  74 08                    je 0x405d1a
00405d12  3b ca                    cmp ecx, edx
00405d14  0f 83 45 01 00 00        jae 0x405e5f
00405d1a  83 78 04 00              cmp dword ptr [eax + 4], 0
00405d1e  74 03                    je 0x405d23
00405d20  ff 45 08                 inc dword ptr [ebp + 8]
00405d23  42                       inc edx
00405d24  83 c0 0c                 add eax, 0xc
00405d27  3b d7                    cmp edx, edi
00405d29  76 e0                    jbe 0x405d0b
00405d2b  83 7d 08 00              cmp dword ptr [ebp + 8], 0
00405d2f  74 14                    je 0x405d45
00405d31  8b 46 f8                 mov eax, dword ptr [esi - 8]
00405d34  3b 45 fc                 cmp eax, dword ptr [ebp - 4]
00405d37  0f 82 22 01 00 00        jb 0x405e5f
00405d3d  3b c6                    cmp eax, esi
00405d3f  0f 83 1a 01 00 00        jae 0x405e5f
00405d45  a1 80 98 40 00           mov eax, dword ptr [0x409880]
00405d4a  8b fb                    mov edi, ebx
00405d4c  81 e7 00 f0 ff ff        and edi, 0xfffff000
00405d52  33 f6                    xor esi, esi
00405d54  85 c0                    test eax, eax
00405d56  7e 12                    jle 0x405d6a
00405d58  39 3c b5 88 98 40 00     cmp dword ptr [esi*4 + 0x409888], edi
00405d5f  0f 84 fe 00 00 00        je 0x405e63
00405d65  46                       inc esi
00405d66  3b f0                    cmp esi, eax
00405d68  7c ee                    jl 0x405d58
00405d6a  6a 1c                    push 0x1c
00405d6c  8d 45 e0                 lea eax, [ebp - 0x20]
00405d6f  50                       push eax
00405d70  53                       push ebx
00405d71  ff 15 c4 70 40 00        call dword ptr [0x4070c4]
00405d77  85 c0                    test eax, eax
00405d79  0f 84 60 01 00 00        je 0x405edf
00405d7f  81 7d f8 00 00 00 01     cmp dword ptr [ebp - 8], 0x1000000
00405d86  0f 85 53 01 00 00        jne 0x405edf
00405d8c  f6 45 f4 cc              test byte ptr [ebp - 0xc], 0xcc
00405d90  74 56                    je 0x405de8
00405d92  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
00405d95  66 81 39 4d 5a           cmp word ptr [ecx], 0x5a4d
00405d9a  0f 85 3f 01 00 00        jne 0x405edf
00405da0  8b 41 3c                 mov eax, dword ptr [ecx + 0x3c]
00405da3  03 c1                    add eax, ecx
00405da5  81 38 50 45 00 00        cmp dword ptr [eax], 0x4550
00405dab  0f 85 2e 01 00 00        jne 0x405edf
00405db1  66 81 78 18 0b 01        cmp word ptr [eax + 0x18], 0x10b
00405db7  0f 85 22 01 00 00        jne 0x405edf
00405dbd  2b d9                    sub ebx, ecx
00405dbf  66 83 78 06 00           cmp word ptr [eax + 6], 0
00405dc4  0f b7 48 14              movzx ecx, word ptr [eax + 0x14]
00405dc8  8d 4c 01 18              lea ecx, [ecx + eax + 0x18]
00405dcc  0f 86 0d 01 00 00        jbe 0x405edf
00405dd2  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00405dd5  3b d8                    cmp ebx, eax
00405dd7  72 0f                    jb 0x405de8
00405dd9  8b 51 08                 mov edx, dword ptr [ecx + 8]
00405ddc  03 d0                    add edx, eax
00405dde  3b da                    cmp ebx, edx
00405de0  73 06                    jae 0x405de8
00405de2  f6 41 27 80              test byte ptr [ecx + 0x27], 0x80
00405de6  75 77                    jne 0x405e5f
00405de8  6a 01                    push 1
00405dea  68 c8 98 40 00           push 0x4098c8
00405def  ff 15 c0 70 40 00        call dword ptr [0x4070c0]
00405df5  85 c0                    test eax, eax
00405df7  0f 85 ff fe ff ff        jne 0x405cfc
00405dfd  8b 0d 80 98 40 00        mov ecx, dword ptr [0x409880]
00405e03  85 c9                    test ecx, ecx
00405e05  8b d1                    mov edx, ecx
00405e07  7e 13                    jle 0x405e1c
00405e09  8d 04 8d 84 98 40 00     lea eax, [ecx*4 + 0x409884]
00405e10  39 38                    cmp dword ptr [eax], edi
00405e12  74 08                    je 0x405e1c
00405e14  4a                       dec edx
00405e15  83 e8 04                 sub eax, 4
00405e18  85 d2                    test edx, edx
00405e1a  7f f4                    jg 0x405e10
00405e1c  85 d2                    test edx, edx
00405e1e  75 2d                    jne 0x405e4d
00405e20  6a 0f                    push 0xf
00405e22  5b                       pop ebx
00405e23  3b cb                    cmp ecx, ebx
00405e25  7f 02                    jg 0x405e29
00405e27  8b d9                    mov ebx, ecx
00405e29  33 d2                    xor edx, edx
00405e2b  85 db                    test ebx, ebx
00405e2d  7c 12                    jl 0x405e41
00405e2f  8d 04 95 88 98 40 00     lea eax, [edx*4 + 0x409888]
00405e36  8b 30                    mov esi, dword ptr [eax]
00405e38  42                       inc edx
00405e39  3b d3                    cmp edx, ebx
00405e3b  89 38                    mov dword ptr [eax], edi
00405e3d  8b fe                    mov edi, esi
00405e3f  7e ee                    jle 0x405e2f
00405e41  83 f9 10                 cmp ecx, 0x10
00405e44  7d 07                    jge 0x405e4d
00405e46  41                       inc ecx
00405e47  89 0d 80 98 40 00        mov dword ptr [0x409880], ecx
00405e4d  6a 00                    push 0
00405e4f  68 c8 98 40 00           push 0x4098c8
00405e54  ff 15 c0 70 40 00        call dword ptr [0x4070c0]
00405e5a  e9 9d fe ff ff           jmp 0x405cfc
00405e5f  33 c0                    xor eax, eax
00405e61  eb 7f                    jmp 0x405ee2
00405e63  85 f6                    test esi, esi
00405e65  0f 8e 91 fe ff ff        jle 0x405cfc
00405e6b  8b 1d c0 70 40 00        mov ebx, dword ptr [0x4070c0]
00405e71  6a 01                    push 1
00405e73  68 c8 98 40 00           push 0x4098c8
00405e78  ff d3                    call ebx
00405e7a  85 c0                    test eax, eax
00405e7c  0f 85 7a fe ff ff        jne 0x405cfc
00405e82  39 3c b5 88 98 40 00     cmp dword ptr [esi*4 + 0x409888], edi
00405e89  74 2e                    je 0x405eb9
00405e8b  a1 80 98 40 00           mov eax, dword ptr [0x409880]
00405e90  8d 70 ff                 lea esi, [eax - 1]
00405e93  85 f6                    test esi, esi
00405e95  7c 10                    jl 0x405ea7
00405e97  39 3c b5 88 98 40 00     cmp dword ptr [esi*4 + 0x409888], edi
00405e9e  74 03                    je 0x405ea3
00405ea0  4e                       dec esi
00405ea1  79 f4                    jns 0x405e97
00405ea3  85 f6                    test esi, esi
00405ea5  7d 10                    jge 0x405eb7
00405ea7  83 f8 10                 cmp eax, 0x10
00405eaa  7d 06                    jge 0x405eb2
00405eac  40                       inc eax
00405ead  a3 80 98 40 00           mov dword ptr [0x409880], eax
00405eb2  8d 70 ff                 lea esi, [eax - 1]
00405eb5  eb 02                    jmp 0x405eb9
00405eb7  74 18                    je 0x405ed1
00405eb9  33 c9                    xor ecx, ecx
00405ebb  85 f6                    test esi, esi
00405ebd  7c 12                    jl 0x405ed1
00405ebf  8d 04 8d 88 98 40 00     lea eax, [ecx*4 + 0x409888]
00405ec6  8b 10                    mov edx, dword ptr [eax]
00405ec8  41                       inc ecx
00405ec9  3b ce                    cmp ecx, esi
00405ecb  89 38                    mov dword ptr [eax], edi
00405ecd  8b fa                    mov edi, edx
00405ecf  7e ee                    jle 0x405ebf
00405ed1  6a 00                    push 0
00405ed3  68 c8 98 40 00           push 0x4098c8
00405ed8  ff d3                    call ebx
00405eda  e9 1d fe ff ff           jmp 0x405cfc
00405edf  83 c8 ff                 or eax, 0xffffffff
00405ee2  5f                       pop edi
00405ee3  5e                       pop esi
00405ee4  5b                       pop ebx
00405ee5  c9                       leave
00405ee6  c3                       ret
