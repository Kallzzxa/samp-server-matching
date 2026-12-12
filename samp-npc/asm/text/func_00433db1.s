; ___crtsetenv @ 0x00433db1, 469 bytes
00433db1  55                       push ebp
00433db2  8b ec                    mov ebp, esp
00433db4  83 ec 10                 sub esp, 0x10
00433db7  8b 45 08                 mov eax, dword ptr [ebp + 8]
00433dba  53                       push ebx
00433dbb  33 db                    xor ebx, ebx
00433dbd  3b c3                    cmp eax, ebx
00433dbf  57                       push edi
00433dc0  89 5d f0                 mov dword ptr [ebp - 0x10], ebx
00433dc3  75 05                    jne 0x433dca
00433dc5  83 c8 ff                 or eax, 0xffffffff
00433dc8  eb 61                    jmp 0x433e2b
00433dca  56                       push esi
00433dcb  8b 30                    mov esi, dword ptr [eax]
00433dcd  3b f3                    cmp esi, ebx
00433dcf  89 75 fc                 mov dword ptr [ebp - 4], esi
00433dd2  74 53                    je 0x433e27
00433dd4  6a 3d                    push 0x3d
00433dd6  56                       push esi
00433dd7  e8 aa 01 00 00           call 0x433f86
00433ddc  3b c3                    cmp eax, ebx
00433dde  59                       pop ecx
00433ddf  59                       pop ecx
00433de0  89 45 f4                 mov dword ptr [ebp - 0xc], eax
00433de3  74 42                    je 0x433e27
00433de5  3b f0                    cmp esi, eax
00433de7  74 3e                    je 0x433e27
00433de9  33 c9                    xor ecx, ecx
00433deb  38 58 01                 cmp byte ptr [eax + 1], bl
00433dee  a1 e8 6c 47 00           mov eax, dword ptr [0x476ce8]
00433df3  0f 94 c1                 sete cl
00433df6  3b 05 ec 6c 47 00        cmp eax, dword ptr [0x476cec]
00433dfc  89 4d f8                 mov dword ptr [ebp - 8], ecx
00433dff  75 0c                    jne 0x433e0d
00433e01  8b f8                    mov edi, eax
00433e03  e8 48 ff ff ff           call 0x433d50
00433e08  a3 e8 6c 47 00           mov dword ptr [0x476ce8], eax
00433e0d  3b c3                    cmp eax, ebx
00433e0f  75 55                    jne 0x433e66
00433e11  39 5d 0c                 cmp dword ptr [ebp + 0xc], ebx
00433e14  74 19                    je 0x433e2f
00433e16  39 1d f0 6c 47 00        cmp dword ptr [0x476cf0], ebx
00433e1c  74 11                    je 0x433e2f
00433e1e  e8 b0 fa ff ff           call 0x4338d3
00433e23  85 c0                    test eax, eax
00433e25  74 3f                    je 0x433e66
00433e27  83 c8 ff                 or eax, 0xffffffff
00433e2a  5e                       pop esi
00433e2b  5f                       pop edi
00433e2c  5b                       pop ebx
00433e2d  c9                       leave
00433e2e  c3                       ret
00433e2f  39 5d f8                 cmp dword ptr [ebp - 8], ebx
00433e32  74 04                    je 0x433e38
00433e34  33 c0                    xor eax, eax
00433e36  eb f2                    jmp 0x433e2a
00433e38  6a 04                    push 4
00433e3a  e8 3c 07 ff ff           call 0x42457b
00433e3f  3b c3                    cmp eax, ebx
00433e41  59                       pop ecx
00433e42  a3 e8 6c 47 00           mov dword ptr [0x476ce8], eax
00433e47  74 de                    je 0x433e27
00433e49  89 18                    mov dword ptr [eax], ebx
00433e4b  39 1d f0 6c 47 00        cmp dword ptr [0x476cf0], ebx
00433e51  75 13                    jne 0x433e66
00433e53  6a 04                    push 4
00433e55  e8 21 07 ff ff           call 0x42457b
00433e5a  3b c3                    cmp eax, ebx
00433e5c  59                       pop ecx
00433e5d  a3 f0 6c 47 00           mov dword ptr [0x476cf0], eax
00433e62  74 c3                    je 0x433e27
00433e64  89 18                    mov dword ptr [eax], ebx
00433e66  8b 7d f4                 mov edi, dword ptr [ebp - 0xc]
00433e69  2b 7d fc                 sub edi, dword ptr [ebp - 4]
00433e6c  ff 75 fc                 push dword ptr [ebp - 4]
00433e6f  8b 35 e8 6c 47 00        mov esi, dword ptr [0x476ce8]
00433e75  e8 89 fe ff ff           call 0x433d03
00433e7a  8b f8                    mov edi, eax
00433e7c  3b fb                    cmp edi, ebx
00433e7e  59                       pop ecx
00433e7f  7c 46                    jl 0x433ec7
00433e81  39 1e                    cmp dword ptr [esi], ebx
00433e83  74 42                    je 0x433ec7
00433e85  8d 34 be                 lea esi, [esi + edi*4]
00433e88  ff 36                    push dword ptr [esi]
00433e8a  e8 fe 06 ff ff           call 0x42458d
00433e8f  39 5d f8                 cmp dword ptr [ebp - 8], ebx
00433e92  59                       pop ecx
00433e93  75 15                    jne 0x433eaa
00433e95  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00433e98  89 06                    mov dword ptr [esi], eax
00433e9a  8b 45 08                 mov eax, dword ptr [ebp + 8]
00433e9d  89 18                    mov dword ptr [eax], ebx
00433e9f  eb 67                    jmp 0x433f08
00433ea1  8b 46 04                 mov eax, dword ptr [esi + 4]
00433ea4  89 06                    mov dword ptr [esi], eax
00433ea6  47                       inc edi
00433ea7  83 c6 04                 add esi, 4
00433eaa  39 1e                    cmp dword ptr [esi], ebx
00433eac  75 f3                    jne 0x433ea1
00433eae  8b c7                    mov eax, edi
00433eb0  c1 e0 02                 shl eax, 2
00433eb3  50                       push eax
00433eb4  ff 35 e8 6c 47 00        push dword ptr [0x476ce8]
00433eba  e8 3f 07 ff ff           call 0x4245fe
00433ebf  3b c3                    cmp eax, ebx
00433ec1  59                       pop ecx
00433ec2  59                       pop ecx
00433ec3  74 43                    je 0x433f08
00433ec5  eb 3c                    jmp 0x433f03
00433ec7  39 5d f8                 cmp dword ptr [ebp - 8], ebx
00433eca  0f 85 a3 00 00 00        jne 0x433f73
00433ed0  3b fb                    cmp edi, ebx
00433ed2  7d 02                    jge 0x433ed6
00433ed4  f7 df                    neg edi
00433ed6  8d 04 bd 08 00 00 00     lea eax, [edi*4 + 8]
00433edd  50                       push eax
00433ede  ff 35 e8 6c 47 00        push dword ptr [0x476ce8]
00433ee4  e8 15 07 ff ff           call 0x4245fe
00433ee9  3b c3                    cmp eax, ebx
00433eeb  59                       pop ecx
00433eec  59                       pop ecx
00433eed  0f 84 34 ff ff ff        je 0x433e27
00433ef3  8b 55 fc                 mov edx, dword ptr [ebp - 4]
00433ef6  8d 0c b8                 lea ecx, [eax + edi*4]
00433ef9  89 11                    mov dword ptr [ecx], edx
00433efb  89 59 04                 mov dword ptr [ecx + 4], ebx
00433efe  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00433f01  89 19                    mov dword ptr [ecx], ebx
00433f03  a3 e8 6c 47 00           mov dword ptr [0x476ce8], eax
00433f08  39 5d 0c                 cmp dword ptr [ebp + 0xc], ebx
00433f0b  74 50                    je 0x433f5d
00433f0d  ff 75 fc                 push dword ptr [ebp - 4]
00433f10  e8 6b 7a ff ff           call 0x42b980
00433f15  40                       inc eax
00433f16  40                       inc eax
00433f17  50                       push eax
00433f18  e8 5e 06 ff ff           call 0x42457b
00433f1d  8b f0                    mov esi, eax
00433f1f  3b f3                    cmp esi, ebx
00433f21  59                       pop ecx
00433f22  59                       pop ecx
00433f23  74 38                    je 0x433f5d
00433f25  ff 75 fc                 push dword ptr [ebp - 4]
00433f28  56                       push esi
00433f29  e8 42 66 ff ff           call 0x42a570
00433f2e  8b c6                    mov eax, esi
00433f30  2b 45 fc                 sub eax, dword ptr [ebp - 4]
00433f33  59                       pop ecx
00433f34  03 45 f4                 add eax, dword ptr [ebp - 0xc]
00433f37  59                       pop ecx
00433f38  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00433f3b  88 18                    mov byte ptr [eax], bl
00433f3d  40                       inc eax
00433f3e  f7 d9                    neg ecx
00433f40  1b c9                    sbb ecx, ecx
00433f42  f7 d1                    not ecx
00433f44  23 c8                    and ecx, eax
00433f46  51                       push ecx
00433f47  56                       push esi
00433f48  ff 15 74 50 43 00        call dword ptr [0x435074]
00433f4e  85 c0                    test eax, eax
00433f50  75 04                    jne 0x433f56
00433f52  83 4d f0 ff              or dword ptr [ebp - 0x10], 0xffffffff
00433f56  56                       push esi
00433f57  e8 31 06 ff ff           call 0x42458d
00433f5c  59                       pop ecx
00433f5d  39 5d f8                 cmp dword ptr [ebp - 8], ebx
00433f60  74 09                    je 0x433f6b
00433f62  ff 75 fc                 push dword ptr [ebp - 4]
00433f65  e8 23 06 ff ff           call 0x42458d
00433f6a  59                       pop ecx
00433f6b  8b 45 f0                 mov eax, dword ptr [ebp - 0x10]
00433f6e  e9 b7 fe ff ff           jmp 0x433e2a
00433f73  ff 75 fc                 push dword ptr [ebp - 4]
00433f76  e8 12 06 ff ff           call 0x42458d
00433f7b  8b 45 08                 mov eax, dword ptr [ebp + 8]
00433f7e  59                       pop ecx
00433f7f  89 18                    mov dword ptr [eax], ebx
00433f81  e9 ae fe ff ff           jmp 0x433e34
