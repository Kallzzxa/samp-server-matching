; FUN_00421910 @ 0x00421910, 557 bytes
00421910  83 ec 10                 sub esp, 0x10
00421913  55                       push ebp
00421914  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
00421918  85 ed                    test ebp, ebp
0042191a  77 07                    ja 0x421923
0042191c  33 c0                    xor eax, eax
0042191e  5d                       pop ebp
0042191f  83 c4 10                 add esp, 0x10
00421922  c3                       ret
00421923  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00421927  53                       push ebx
00421928  56                       push esi
00421929  8d 44 24 14              lea eax, [esp + 0x14]
0042192d  50                       push eax
0042192e  51                       push ecx
0042192f  e8 63 53 00 00           call 0x426c97
00421934  33 c0                    xor eax, eax
00421936  83 c4 08                 add esp, 8
00421939  33 f6                    xor esi, esi
0042193b  33 db                    xor ebx, ebx
0042193d  4d                       dec ebp
0042193e  3b e8                    cmp ebp, eax
00421940  89 44 24 24              mov dword ptr [esp + 0x24], eax
00421944  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00421948  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
0042194c  0f 84 db 01 00 00        je 0x421b2d
00421952  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
00421956  55                       push ebp
00421957  e8 eb 52 00 00           call 0x426c47
0042195c  83 c4 04                 add esp, 4
0042195f  83 f8 ff                 cmp eax, -1
00421962  75 29                    jne 0x42198d
00421964  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
00421968  85 c0                    test eax, eax
0042196a  0f 84 bd 01 00 00        je 0x421b2d
00421970  85 db                    test ebx, ebx
00421972  0f 84 b5 01 00 00        je 0x421b2d
00421978  8d 54 24 14              lea edx, [esp + 0x14]
0042197c  52                       push edx
0042197d  55                       push ebp
0042197e  33 f6                    xor esi, esi
00421980  e8 aa 52 00 00           call 0x426c2f
00421985  83 c4 08                 add esp, 8
00421988  e9 78 01 00 00           jmp 0x421b05
0042198d  33 ed                    xor ebp, ebp
0042198f  3b c5                    cmp eax, ebp
00421991  7d 02                    jge 0x421995
00421993  f7 d8                    neg eax
00421995  39 6c 24 28              cmp dword ptr [esp + 0x28], ebp
00421999  0f 84 49 01 00 00        je 0x421ae8
0042199f  3b dd                    cmp ebx, ebp
004219a1  7e 4d                    jle 0x4219f0
004219a3  8b c8                    mov ecx, eax
004219a5  81 e1 c0 00 00 00        and ecx, 0xc0
004219ab  80 f9 80                 cmp cl, 0x80
004219ae  75 3e                    jne 0x4219ee
004219b0  8b 14 b7                 mov edx, dword ptr [edi + esi*4]
004219b3  83 e0 3f                 and eax, 0x3f
004219b6  c1 e2 06                 shl edx, 6
004219b9  0b c2                    or eax, edx
004219bb  4b                       dec ebx
004219bc  89 04 b7                 mov dword ptr [edi + esi*4], eax
004219bf  75 63                    jne 0x421a24
004219c1  3b 44 24 24              cmp eax, dword ptr [esp + 0x24]
004219c5  7d 04                    jge 0x4219cb
004219c7  89 6c 24 28              mov dword ptr [esp + 0x28], ebp
004219cb  3d 00 d8 00 00           cmp eax, 0xd800
004219d0  7c 07                    jl 0x4219d9
004219d2  3d ff df 00 00           cmp eax, 0xdfff
004219d7  7e 0e                    jle 0x4219e7
004219d9  3d fe ff 00 00           cmp eax, 0xfffe
004219de  74 07                    je 0x4219e7
004219e0  3d ff ff 00 00           cmp eax, 0xffff
004219e5  75 04                    jne 0x4219eb
004219e7  89 6c 24 28              mov dword ptr [esp + 0x28], ebp
004219eb  46                       inc esi
004219ec  eb 36                    jmp 0x421a24
004219ee  3b dd                    cmp ebx, ebp
004219f0  0f 85 e9 00 00 00        jne 0x421adf
004219f6  8b c8                    mov ecx, eax
004219f8  81 e1 80 00 00 00        and ecx, 0x80
004219fe  0f 84 c7 00 00 00        je 0x421acb
00421a04  8b c8                    mov ecx, eax
00421a06  81 e1 e0 00 00 00        and ecx, 0xe0
00421a0c  80 f9 c0                 cmp cl, 0xc0
00421a0f  75 38                    jne 0x421a49
00421a11  bb 01 00 00 00           mov ebx, 1
00421a16  c7 44 24 24 80 00 00 00  mov dword ptr [esp + 0x24], 0x80
00421a1e  83 e0 1f                 and eax, 0x1f
00421a21  89 04 b7                 mov dword ptr [edi + esi*4], eax
00421a24  39 6c 24 28              cmp dword ptr [esp + 0x28], ebp
00421a28  0f 85 d7 00 00 00        jne 0x421b05
00421a2e  33 ed                    xor ebp, ebp
00421a30  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00421a34  8d 54 24 14              lea edx, [esp + 0x14]
00421a38  52                       push edx
00421a39  50                       push eax
00421a3a  33 f6                    xor esi, esi
00421a3c  e8 ee 51 00 00           call 0x426c2f
00421a41  83 c4 08                 add esp, 8
00421a44  e9 bc 00 00 00           jmp 0x421b05
00421a49  8b d0                    mov edx, eax
00421a4b  81 e2 f0 00 00 00        and edx, 0xf0
00421a51  80 fa e0                 cmp dl, 0xe0
00421a54  75 12                    jne 0x421a68
00421a56  bb 02 00 00 00           mov ebx, 2
00421a5b  c7 44 24 24 00 08 00 00  mov dword ptr [esp + 0x24], 0x800
00421a63  83 e0 0f                 and eax, 0xf
00421a66  eb b9                    jmp 0x421a21
00421a68  8b c8                    mov ecx, eax
00421a6a  81 e1 f8 00 00 00        and ecx, 0xf8
00421a70  80 f9 f0                 cmp cl, 0xf0
00421a73  75 12                    jne 0x421a87
00421a75  bb 03 00 00 00           mov ebx, 3
00421a7a  c7 44 24 24 00 00 01 00  mov dword ptr [esp + 0x24], 0x10000
00421a82  83 e0 07                 and eax, 7
00421a85  eb 9a                    jmp 0x421a21
00421a87  8b d0                    mov edx, eax
00421a89  81 e2 fc 00 00 00        and edx, 0xfc
00421a8f  80 fa f8                 cmp dl, 0xf8
00421a92  75 15                    jne 0x421aa9
00421a94  bb 04 00 00 00           mov ebx, 4
00421a99  c7 44 24 24 00 00 20 00  mov dword ptr [esp + 0x24], 0x200000
00421aa1  83 e0 03                 and eax, 3
00421aa4  e9 78 ff ff ff           jmp 0x421a21
00421aa9  8b c8                    mov ecx, eax
00421aab  81 e1 fe 00 00 00        and ecx, 0xfe
00421ab1  80 f9 fc                 cmp cl, 0xfc
00421ab4  75 29                    jne 0x421adf
00421ab6  bb 05 00 00 00           mov ebx, 5
00421abb  c7 44 24 24 00 00 00 04  mov dword ptr [esp + 0x24], 0x4000000
00421ac3  83 e0 01                 and eax, 1
00421ac6  e9 56 ff ff ff           jmp 0x421a21
00421acb  3b cd                    cmp ecx, ebp
00421acd  75 10                    jne 0x421adf
00421acf  89 04 b7                 mov dword ptr [edi + esi*4], eax
00421ad2  46                       inc esi
00421ad3  83 f8 0a                 cmp eax, 0xa
00421ad6  74 55                    je 0x421b2d
00421ad8  33 ed                    xor ebp, ebp
00421ada  e9 45 ff ff ff           jmp 0x421a24
00421adf  89 6c 24 28              mov dword ptr [esp + 0x28], ebp
00421ae3  e9 48 ff ff ff           jmp 0x421a30
00421ae8  89 04 b7                 mov dword ptr [edi + esi*4], eax
00421aeb  46                       inc esi
00421aec  83 f8 0a                 cmp eax, 0xa
00421aef  74 3c                    je 0x421b2d
00421af1  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00421af5  85 c9                    test ecx, ecx
00421af7  75 26                    jne 0x421b1f
00421af9  33 c9                    xor ecx, ecx
00421afb  83 f8 0d                 cmp eax, 0xd
00421afe  0f 94 c1                 sete cl
00421b01  89 4c 24 0c              mov dword ptr [esp + 0xc], ecx
00421b05  3b 74 24 10              cmp esi, dword ptr [esp + 0x10]
00421b09  0f 85 43 fe ff ff        jne 0x421952
00421b0f  c7 04 b7 00 00 00 00     mov dword ptr [edi + esi*4], 0
00421b16  8b c6                    mov eax, esi
00421b18  5e                       pop esi
00421b19  5b                       pop ebx
00421b1a  5d                       pop ebp
00421b1b  83 c4 10                 add esp, 0x10
00421b1e  c3                       ret
00421b1f  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00421b23  52                       push edx
00421b24  50                       push eax
00421b25  e8 c0 50 00 00           call 0x426bea
00421b2a  83 c4 08                 add esp, 8
00421b2d  c7 04 b7 00 00 00 00     mov dword ptr [edi + esi*4], 0
00421b34  8b c6                    mov eax, esi
00421b36  5e                       pop esi
00421b37  5b                       pop ebx
00421b38  5d                       pop ebp
00421b39  83 c4 10                 add esp, 0x10
00421b3c  c3                       ret
