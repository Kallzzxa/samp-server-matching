; __ValidateEH3RN @ 0x0042f7ba, 553 bytes
0042f7ba  55                       push ebp
0042f7bb  8b ec                    mov ebp, esp
0042f7bd  83 ec 20                 sub esp, 0x20
0042f7c0  53                       push ebx
0042f7c1  56                       push esi
0042f7c2  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042f7c5  8b 5e 08                 mov ebx, dword ptr [esi + 8]
0042f7c8  f6 c3 03                 test bl, 3
0042f7cb  75 1b                    jne 0x42f7e8
0042f7cd  64 a1 18 00 00 00        mov eax, dword ptr fs:[0x18]
0042f7d3  89 45 08                 mov dword ptr [ebp + 8], eax
0042f7d6  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042f7d9  8b 48 08                 mov ecx, dword ptr [eax + 8]
0042f7dc  3b d9                    cmp ebx, ecx
0042f7de  89 4d fc                 mov dword ptr [ebp - 4], ecx
0042f7e1  72 0c                    jb 0x42f7ef
0042f7e3  3b 58 04                 cmp ebx, dword ptr [eax + 4]
0042f7e6  73 07                    jae 0x42f7ef
0042f7e8  33 c0                    xor eax, eax
0042f7ea  e9 f0 01 00 00           jmp 0x42f9df
0042f7ef  57                       push edi
0042f7f0  8b 7e 0c                 mov edi, dword ptr [esi + 0xc]
0042f7f3  83 ff ff                 cmp edi, -1
0042f7f6  75 08                    jne 0x42f800
0042f7f8  33 c0                    xor eax, eax
0042f7fa  40                       inc eax
0042f7fb  e9 de 01 00 00           jmp 0x42f9de
0042f800  33 d2                    xor edx, edx
0042f802  89 55 08                 mov dword ptr [ebp + 8], edx
0042f805  8b c3                    mov eax, ebx
0042f807  8b 08                    mov ecx, dword ptr [eax]
0042f809  83 f9 ff                 cmp ecx, -1
0042f80c  74 08                    je 0x42f816
0042f80e  3b ca                    cmp ecx, edx
0042f810  0f 83 45 01 00 00        jae 0x42f95b
0042f816  83 78 04 00              cmp dword ptr [eax + 4], 0
0042f81a  74 03                    je 0x42f81f
0042f81c  ff 45 08                 inc dword ptr [ebp + 8]
0042f81f  42                       inc edx
0042f820  83 c0 0c                 add eax, 0xc
0042f823  3b d7                    cmp edx, edi
0042f825  76 e0                    jbe 0x42f807
0042f827  83 7d 08 00              cmp dword ptr [ebp + 8], 0
0042f82b  74 14                    je 0x42f841
0042f82d  8b 46 f8                 mov eax, dword ptr [esi - 8]
0042f830  3b 45 fc                 cmp eax, dword ptr [ebp - 4]
0042f833  0f 82 22 01 00 00        jb 0x42f95b
0042f839  3b c6                    cmp eax, esi
0042f83b  0f 83 1a 01 00 00        jae 0x42f95b
0042f841  a1 b8 70 47 00           mov eax, dword ptr [0x4770b8]
0042f846  8b fb                    mov edi, ebx
0042f848  81 e7 00 f0 ff ff        and edi, 0xfffff000
0042f84e  33 f6                    xor esi, esi
0042f850  85 c0                    test eax, eax
0042f852  7e 12                    jle 0x42f866
0042f854  39 3c b5 c0 70 47 00     cmp dword ptr [esi*4 + 0x4770c0], edi
0042f85b  0f 84 fe 00 00 00        je 0x42f95f
0042f861  46                       inc esi
0042f862  3b f0                    cmp esi, eax
0042f864  7c ee                    jl 0x42f854
0042f866  6a 1c                    push 0x1c
0042f868  8d 45 e0                 lea eax, [ebp - 0x20]
0042f86b  50                       push eax
0042f86c  53                       push ebx
0042f86d  ff 15 bc 50 43 00        call dword ptr [0x4350bc]
0042f873  85 c0                    test eax, eax
0042f875  0f 84 60 01 00 00        je 0x42f9db
0042f87b  81 7d f8 00 00 00 01     cmp dword ptr [ebp - 8], 0x1000000
0042f882  0f 85 53 01 00 00        jne 0x42f9db
0042f888  f6 45 f4 cc              test byte ptr [ebp - 0xc], 0xcc
0042f88c  74 56                    je 0x42f8e4
0042f88e  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
0042f891  66 81 39 4d 5a           cmp word ptr [ecx], 0x5a4d
0042f896  0f 85 3f 01 00 00        jne 0x42f9db
0042f89c  8b 41 3c                 mov eax, dword ptr [ecx + 0x3c]
0042f89f  03 c1                    add eax, ecx
0042f8a1  81 38 50 45 00 00        cmp dword ptr [eax], 0x4550
0042f8a7  0f 85 2e 01 00 00        jne 0x42f9db
0042f8ad  66 81 78 18 0b 01        cmp word ptr [eax + 0x18], 0x10b
0042f8b3  0f 85 22 01 00 00        jne 0x42f9db
0042f8b9  2b d9                    sub ebx, ecx
0042f8bb  66 83 78 06 00           cmp word ptr [eax + 6], 0
0042f8c0  0f b7 48 14              movzx ecx, word ptr [eax + 0x14]
0042f8c4  8d 4c 01 18              lea ecx, [ecx + eax + 0x18]
0042f8c8  0f 86 0d 01 00 00        jbe 0x42f9db
0042f8ce  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
0042f8d1  3b d8                    cmp ebx, eax
0042f8d3  72 0f                    jb 0x42f8e4
0042f8d5  8b 51 08                 mov edx, dword ptr [ecx + 8]
0042f8d8  03 d0                    add edx, eax
0042f8da  3b da                    cmp ebx, edx
0042f8dc  73 06                    jae 0x42f8e4
0042f8de  f6 41 27 80              test byte ptr [ecx + 0x27], 0x80
0042f8e2  75 77                    jne 0x42f95b
0042f8e4  6a 01                    push 1
0042f8e6  68 00 71 47 00           push 0x477100
0042f8eb  ff 15 78 51 43 00        call dword ptr [0x435178]
0042f8f1  85 c0                    test eax, eax
0042f8f3  0f 85 ff fe ff ff        jne 0x42f7f8
0042f8f9  8b 0d b8 70 47 00        mov ecx, dword ptr [0x4770b8]
0042f8ff  85 c9                    test ecx, ecx
0042f901  8b d1                    mov edx, ecx
0042f903  7e 13                    jle 0x42f918
0042f905  8d 04 8d bc 70 47 00     lea eax, [ecx*4 + 0x4770bc]
0042f90c  39 38                    cmp dword ptr [eax], edi
0042f90e  74 08                    je 0x42f918
0042f910  4a                       dec edx
0042f911  83 e8 04                 sub eax, 4
0042f914  85 d2                    test edx, edx
0042f916  7f f4                    jg 0x42f90c
0042f918  85 d2                    test edx, edx
0042f91a  75 2d                    jne 0x42f949
0042f91c  6a 0f                    push 0xf
0042f91e  5b                       pop ebx
0042f91f  3b cb                    cmp ecx, ebx
0042f921  7f 02                    jg 0x42f925
0042f923  8b d9                    mov ebx, ecx
0042f925  33 d2                    xor edx, edx
0042f927  85 db                    test ebx, ebx
0042f929  7c 12                    jl 0x42f93d
0042f92b  8d 04 95 c0 70 47 00     lea eax, [edx*4 + 0x4770c0]
0042f932  8b 30                    mov esi, dword ptr [eax]
0042f934  42                       inc edx
0042f935  3b d3                    cmp edx, ebx
0042f937  89 38                    mov dword ptr [eax], edi
0042f939  8b fe                    mov edi, esi
0042f93b  7e ee                    jle 0x42f92b
0042f93d  83 f9 10                 cmp ecx, 0x10
0042f940  7d 07                    jge 0x42f949
0042f942  41                       inc ecx
0042f943  89 0d b8 70 47 00        mov dword ptr [0x4770b8], ecx
0042f949  6a 00                    push 0
0042f94b  68 00 71 47 00           push 0x477100
0042f950  ff 15 78 51 43 00        call dword ptr [0x435178]
0042f956  e9 9d fe ff ff           jmp 0x42f7f8
0042f95b  33 c0                    xor eax, eax
0042f95d  eb 7f                    jmp 0x42f9de
0042f95f  85 f6                    test esi, esi
0042f961  0f 8e 91 fe ff ff        jle 0x42f7f8
0042f967  8b 1d 78 51 43 00        mov ebx, dword ptr [0x435178]
0042f96d  6a 01                    push 1
0042f96f  68 00 71 47 00           push 0x477100
0042f974  ff d3                    call ebx
0042f976  85 c0                    test eax, eax
0042f978  0f 85 7a fe ff ff        jne 0x42f7f8
0042f97e  39 3c b5 c0 70 47 00     cmp dword ptr [esi*4 + 0x4770c0], edi
0042f985  74 2e                    je 0x42f9b5
0042f987  a1 b8 70 47 00           mov eax, dword ptr [0x4770b8]
0042f98c  8d 70 ff                 lea esi, [eax - 1]
0042f98f  85 f6                    test esi, esi
0042f991  7c 10                    jl 0x42f9a3
0042f993  39 3c b5 c0 70 47 00     cmp dword ptr [esi*4 + 0x4770c0], edi
0042f99a  74 03                    je 0x42f99f
0042f99c  4e                       dec esi
0042f99d  79 f4                    jns 0x42f993
0042f99f  85 f6                    test esi, esi
0042f9a1  7d 10                    jge 0x42f9b3
0042f9a3  83 f8 10                 cmp eax, 0x10
0042f9a6  7d 06                    jge 0x42f9ae
0042f9a8  40                       inc eax
0042f9a9  a3 b8 70 47 00           mov dword ptr [0x4770b8], eax
0042f9ae  8d 70 ff                 lea esi, [eax - 1]
0042f9b1  eb 02                    jmp 0x42f9b5
0042f9b3  74 18                    je 0x42f9cd
0042f9b5  33 c9                    xor ecx, ecx
0042f9b7  85 f6                    test esi, esi
0042f9b9  7c 12                    jl 0x42f9cd
0042f9bb  8d 04 8d c0 70 47 00     lea eax, [ecx*4 + 0x4770c0]
0042f9c2  8b 10                    mov edx, dword ptr [eax]
0042f9c4  41                       inc ecx
0042f9c5  3b ce                    cmp ecx, esi
0042f9c7  89 38                    mov dword ptr [eax], edi
0042f9c9  8b fa                    mov edi, edx
0042f9cb  7e ee                    jle 0x42f9bb
0042f9cd  6a 00                    push 0
0042f9cf  68 00 71 47 00           push 0x477100
0042f9d4  ff d3                    call ebx
0042f9d6  e9 1d fe ff ff           jmp 0x42f7f8
0042f9db  83 c8 ff                 or eax, 0xffffffff
0042f9de  5f                       pop edi
0042f9df  5e                       pop esi
0042f9e0  5b                       pop ebx
0042f9e1  c9                       leave
0042f9e2  c3                       ret
