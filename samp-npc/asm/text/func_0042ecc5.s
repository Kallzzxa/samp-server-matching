; __handle_exc @ 0x0042ecc5, 548 bytes
0042ecc5  55                       push ebp
0042ecc6  8b ec                    mov ebp, esp
0042ecc8  83 ec 10                 sub esp, 0x10
0042eccb  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042ecce  53                       push ebx
0042eccf  56                       push esi
0042ecd0  33 db                    xor ebx, ebx
0042ecd2  8b f0                    mov esi, eax
0042ecd4  83 e6 1f                 and esi, 0x1f
0042ecd7  43                       inc ebx
0042ecd8  a8 08                    test al, 8
0042ecda  89 75 fc                 mov dword ptr [ebp - 4], esi
0042ecdd  74 14                    je 0x42ecf3
0042ecdf  84 5d 10                 test byte ptr [ebp + 0x10], bl
0042ece2  74 0f                    je 0x42ecf3
0042ece4  53                       push ebx
0042ece5  e8 38 04 00 00           call 0x42f122
0042ecea  59                       pop ecx
0042eceb  83 e6 f7                 and esi, 0xfffffff7
0042ecee  e9 d4 01 00 00           jmp 0x42eec7
0042ecf3  a8 04                    test al, 4
0042ecf5  74 16                    je 0x42ed0d
0042ecf7  f6 45 10 04              test byte ptr [ebp + 0x10], 4
0042ecfb  74 10                    je 0x42ed0d
0042ecfd  6a 04                    push 4
0042ecff  e8 1e 04 00 00           call 0x42f122
0042ed04  59                       pop ecx
0042ed05  83 e6 fb                 and esi, 0xfffffffb
0042ed08  e9 ba 01 00 00           jmp 0x42eec7
0042ed0d  84 c3                    test bl, al
0042ed0f  0f 84 d8 00 00 00        je 0x42eded
0042ed15  f6 45 10 08              test byte ptr [ebp + 0x10], 8
0042ed19  0f 84 ce 00 00 00        je 0x42eded
0042ed1f  6a 08                    push 8
0042ed21  e8 fc 03 00 00           call 0x42f122
0042ed26  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042ed29  59                       pop ecx
0042ed2a  b9 00 0c 00 00           mov ecx, 0xc00
0042ed2f  23 c1                    and eax, ecx
0042ed31  0f 84 8c 00 00 00        je 0x42edc3
0042ed37  3d 00 04 00 00           cmp eax, 0x400
0042ed3c  74 5b                    je 0x42ed99
0042ed3e  3d 00 08 00 00           cmp eax, 0x800
0042ed43  74 2a                    je 0x42ed6f
0042ed45  3b c1                    cmp eax, ecx
0042ed47  0f 85 98 00 00 00        jne 0x42ede5
0042ed4d  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042ed50  dd 01                    fld qword ptr [ecx]
0042ed52  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042ed58  dd 05 70 2b 44 00        fld qword ptr [0x442b70]
0042ed5e  df e0                    fnstsw ax
0042ed60  f6 c4 41                 test ah, 0x41
0042ed63  74 02                    je 0x42ed67
0042ed65  d9 e0                    fchs
0042ed67  dd 5d f0                 fstp qword ptr [ebp - 0x10]
0042ed6a  dd 45 f0                 fld qword ptr [ebp - 0x10]
0042ed6d  eb 74                    jmp 0x42ede3
0042ed6f  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042ed72  dd 01                    fld qword ptr [ecx]
0042ed74  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042ed7a  df e0                    fnstsw ax
0042ed7c  f6 c4 41                 test ah, 0x41
0042ed7f  75 08                    jne 0x42ed89
0042ed81  dd 05 60 2b 44 00        fld qword ptr [0x442b60]
0042ed87  eb 08                    jmp 0x42ed91
0042ed89  dd 05 70 2b 44 00        fld qword ptr [0x442b70]
0042ed8f  d9 e0                    fchs
0042ed91  dd 5d f0                 fstp qword ptr [ebp - 0x10]
0042ed94  dd 45 f0                 fld qword ptr [ebp - 0x10]
0042ed97  eb 4a                    jmp 0x42ede3
0042ed99  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042ed9c  dd 01                    fld qword ptr [ecx]
0042ed9e  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042eda4  df e0                    fnstsw ax
0042eda6  f6 c4 41                 test ah, 0x41
0042eda9  75 08                    jne 0x42edb3
0042edab  dd 05 70 2b 44 00        fld qword ptr [0x442b70]
0042edb1  eb 08                    jmp 0x42edbb
0042edb3  dd 05 60 2b 44 00        fld qword ptr [0x442b60]
0042edb9  d9 e0                    fchs
0042edbb  dd 5d f0                 fstp qword ptr [ebp - 0x10]
0042edbe  dd 45 f0                 fld qword ptr [ebp - 0x10]
0042edc1  eb 20                    jmp 0x42ede3
0042edc3  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042edc6  dd 01                    fld qword ptr [ecx]
0042edc8  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042edce  dd 05 60 2b 44 00        fld qword ptr [0x442b60]
0042edd4  df e0                    fnstsw ax
0042edd6  f6 c4 41                 test ah, 0x41
0042edd9  74 02                    je 0x42eddd
0042eddb  d9 e0                    fchs
0042eddd  dd 5d f0                 fstp qword ptr [ebp - 0x10]
0042ede0  dd 45 f0                 fld qword ptr [ebp - 0x10]
0042ede3  dd 19                    fstp qword ptr [ecx]
0042ede5  83 e6 fe                 and esi, 0xfffffffe
0042ede8  e9 da 00 00 00           jmp 0x42eec7
0042eded  a8 02                    test al, 2
0042edef  0f 84 d2 00 00 00        je 0x42eec7
0042edf5  f6 45 10 10              test byte ptr [ebp + 0x10], 0x10
0042edf9  0f 84 c8 00 00 00        je 0x42eec7
0042edff  33 f6                    xor esi, esi
0042ee01  a8 10                    test al, 0x10
0042ee03  74 02                    je 0x42ee07
0042ee05  8b f3                    mov esi, ebx
0042ee07  dd 05 28 58 43 00        fld qword ptr [0x435828]
0042ee0d  57                       push edi
0042ee0e  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
0042ee11  dd 07                    fld qword ptr [edi]
0042ee13  da e9                    fucompp
0042ee15  df e0                    fnstsw ax
0042ee17  f6 c4 44                 test ah, 0x44
0042ee1a  0f 8b 91 00 00 00        jnp 0x42eeb1
0042ee20  dd 07                    fld qword ptr [edi]
0042ee22  8d 45 f8                 lea eax, [ebp - 8]
0042ee25  50                       push eax
0042ee26  51                       push ecx
0042ee27  51                       push ecx
0042ee28  dd 1c 24                 fstp qword ptr [esp]
0042ee2b  e8 34 fb ff ff           call 0x42e964
0042ee30  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
0042ee33  dd 5d f0                 fstp qword ptr [ebp - 0x10]
0042ee36  dd 45 f0                 fld qword ptr [ebp - 0x10]
0042ee39  81 c1 00 fa ff ff        add ecx, 0xfffffa00
0042ee3f  83 c4 0c                 add esp, 0xc
0042ee42  81 f9 ce fb ff ff        cmp ecx, 0xfffffbce
0042ee48  7d 0a                    jge 0x42ee54
0042ee4a  dc 0d 28 58 43 00        fmul qword ptr [0x435828]
0042ee50  8b f3                    mov esi, ebx
0042ee52  eb 53                    jmp 0x42eea7
0042ee54  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042ee5a  df e0                    fnstsw ax
0042ee5c  f6 c4 05                 test ah, 5
0042ee5f  7a 04                    jp 0x42ee65
0042ee61  8b d3                    mov edx, ebx
0042ee63  eb 02                    jmp 0x42ee67
0042ee65  33 d2                    xor edx, edx
0042ee67  33 c0                    xor eax, eax
0042ee69  8a 45 f6                 mov al, byte ptr [ebp - 0xa]
0042ee6c  83 e0 0f                 and eax, 0xf
0042ee6f  83 c8 10                 or eax, 0x10
0042ee72  66 89 45 f6              mov word ptr [ebp - 0xa], ax
0042ee76  b8 03 fc ff ff           mov eax, 0xfffffc03
0042ee7b  3b c8                    cmp ecx, eax
0042ee7d  7d 1f                    jge 0x42ee9e
0042ee7f  2b c1                    sub eax, ecx
0042ee81  84 5d f0                 test byte ptr [ebp - 0x10], bl
0042ee84  74 06                    je 0x42ee8c
0042ee86  85 f6                    test esi, esi
0042ee88  75 02                    jne 0x42ee8c
0042ee8a  8b f3                    mov esi, ebx
0042ee8c  d1 6d f0                 shr dword ptr [ebp - 0x10], 1
0042ee8f  84 5d f4                 test byte ptr [ebp - 0xc], bl
0042ee92  74 04                    je 0x42ee98
0042ee94  80 4d f3 80              or byte ptr [ebp - 0xd], 0x80
0042ee98  d1 6d f4                 shr dword ptr [ebp - 0xc], 1
0042ee9b  48                       dec eax
0042ee9c  75 e3                    jne 0x42ee81
0042ee9e  85 d2                    test edx, edx
0042eea0  74 08                    je 0x42eeaa
0042eea2  dd 45 f0                 fld qword ptr [ebp - 0x10]
0042eea5  d9 e0                    fchs
0042eea7  dd 5d f0                 fstp qword ptr [ebp - 0x10]
0042eeaa  dd 45 f0                 fld qword ptr [ebp - 0x10]
0042eead  dd 1f                    fstp qword ptr [edi]
0042eeaf  eb 02                    jmp 0x42eeb3
0042eeb1  8b f3                    mov esi, ebx
0042eeb3  85 f6                    test esi, esi
0042eeb5  5f                       pop edi
0042eeb6  74 08                    je 0x42eec0
0042eeb8  6a 10                    push 0x10
0042eeba  e8 63 02 00 00           call 0x42f122
0042eebf  59                       pop ecx
0042eec0  83 65 fc fd              and dword ptr [ebp - 4], 0xfffffffd
0042eec4  8b 75 fc                 mov esi, dword ptr [ebp - 4]
0042eec7  f6 45 08 10              test byte ptr [ebp + 8], 0x10
0042eecb  74 11                    je 0x42eede
0042eecd  f6 45 10 20              test byte ptr [ebp + 0x10], 0x20
0042eed1  74 0b                    je 0x42eede
0042eed3  6a 20                    push 0x20
0042eed5  e8 48 02 00 00           call 0x42f122
0042eeda  59                       pop ecx
0042eedb  83 e6 ef                 and esi, 0xffffffef
0042eede  33 c0                    xor eax, eax
0042eee0  85 f6                    test esi, esi
0042eee2  5e                       pop esi
0042eee3  0f 94 c0                 sete al
0042eee6  5b                       pop ebx
0042eee7  c9                       leave
0042eee8  c3                       ret
