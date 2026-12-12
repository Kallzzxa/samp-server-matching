; FUN_00432b8c @ 0x00432b8c, 249 bytes
00432b8c  55                       push ebp
00432b8d  8b ec                    mov ebp, esp
00432b8f  83 ec 10                 sub esp, 0x10
00432b92  53                       push ebx
00432b93  33 db                    xor ebx, ebx
00432b95  39 1d 8c 71 47 00        cmp dword ptr [0x47718c], ebx
00432b9b  56                       push esi
00432b9c  57                       push edi
00432b9d  75 6d                    jne 0x432c0c
00432b9f  68 a8 b7 43 00           push 0x43b7a8
00432ba4  ff 15 2c 50 43 00        call dword ptr [0x43502c]
00432baa  8b f8                    mov edi, eax
00432bac  3b fb                    cmp edi, ebx
00432bae  0f 84 93 00 00 00        je 0x432c47
00432bb4  8b 35 28 50 43 00        mov esi, dword ptr [0x435028]
00432bba  68 9c b7 43 00           push 0x43b79c
00432bbf  57                       push edi
00432bc0  ff d6                    call esi
00432bc2  85 c0                    test eax, eax
00432bc4  a3 8c 71 47 00           mov dword ptr [0x47718c], eax
00432bc9  74 7c                    je 0x432c47
00432bcb  68 8c b7 43 00           push 0x43b78c
00432bd0  57                       push edi
00432bd1  ff d6                    call esi
00432bd3  68 78 b7 43 00           push 0x43b778
00432bd8  57                       push edi
00432bd9  a3 90 71 47 00           mov dword ptr [0x477190], eax
00432bde  ff d6                    call esi
00432be0  83 3d c8 6c 47 00 02     cmp dword ptr [0x476cc8], 2
00432be7  a3 94 71 47 00           mov dword ptr [0x477194], eax
00432bec  75 1e                    jne 0x432c0c
00432bee  68 5c b7 43 00           push 0x43b75c
00432bf3  57                       push edi
00432bf4  ff d6                    call esi
00432bf6  85 c0                    test eax, eax
00432bf8  a3 9c 71 47 00           mov dword ptr [0x47719c], eax
00432bfd  74 0d                    je 0x432c0c
00432bff  68 44 b7 43 00           push 0x43b744
00432c04  57                       push edi
00432c05  ff d6                    call esi
00432c07  a3 98 71 47 00           mov dword ptr [0x477198], eax
00432c0c  a1 98 71 47 00           mov eax, dword ptr [0x477198]
00432c11  85 c0                    test eax, eax
00432c13  74 3c                    je 0x432c51
00432c15  ff d0                    call eax
00432c17  85 c0                    test eax, eax
00432c19  74 1d                    je 0x432c38
00432c1b  8d 4d fc                 lea ecx, [ebp - 4]
00432c1e  51                       push ecx
00432c1f  6a 0c                    push 0xc
00432c21  8d 4d f0                 lea ecx, [ebp - 0x10]
00432c24  51                       push ecx
00432c25  6a 01                    push 1
00432c27  50                       push eax
00432c28  ff 15 9c 71 47 00        call dword ptr [0x47719c]
00432c2e  85 c0                    test eax, eax
00432c30  74 06                    je 0x432c38
00432c32  f6 45 f8 01              test byte ptr [ebp - 8], 1
00432c36  75 19                    jne 0x432c51
00432c38  83 3d d4 6c 47 00 04     cmp dword ptr [0x476cd4], 4
00432c3f  72 0a                    jb 0x432c4b
00432c41  80 4d 12 20              or byte ptr [ebp + 0x12], 0x20
00432c45  eb 29                    jmp 0x432c70
00432c47  33 c0                    xor eax, eax
00432c49  eb 35                    jmp 0x432c80
00432c4b  80 4d 12 04              or byte ptr [ebp + 0x12], 4
00432c4f  eb 1f                    jmp 0x432c70
00432c51  a1 90 71 47 00           mov eax, dword ptr [0x477190]
00432c56  85 c0                    test eax, eax
00432c58  74 16                    je 0x432c70
00432c5a  ff d0                    call eax
00432c5c  8b d8                    mov ebx, eax
00432c5e  85 db                    test ebx, ebx
00432c60  74 0e                    je 0x432c70
00432c62  a1 94 71 47 00           mov eax, dword ptr [0x477194]
00432c67  85 c0                    test eax, eax
00432c69  74 05                    je 0x432c70
00432c6b  53                       push ebx
00432c6c  ff d0                    call eax
00432c6e  8b d8                    mov ebx, eax
00432c70  ff 75 10                 push dword ptr [ebp + 0x10]
00432c73  ff 75 0c                 push dword ptr [ebp + 0xc]
00432c76  ff 75 08                 push dword ptr [ebp + 8]
00432c79  53                       push ebx
00432c7a  ff 15 8c 71 47 00        call dword ptr [0x47718c]
00432c80  5f                       pop edi
00432c81  5e                       pop esi
00432c82  5b                       pop ebx
00432c83  c9                       leave
00432c84  c3                       ret
