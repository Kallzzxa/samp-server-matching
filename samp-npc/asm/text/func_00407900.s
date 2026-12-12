; FUN_00407900 @ 0x00407900, 772 bytes
00407900  55                       push ebp
00407901  8b ec                    mov ebp, esp
00407903  6a ff                    push -1
00407905  68 db 44 43 00           push 0x4344db
0040790a  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00407910  50                       push eax
00407911  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00407918  81 ec 24 01 00 00        sub esp, 0x124
0040791e  8a 45 24                 mov al, byte ptr [ebp + 0x24]
00407921  53                       push ebx
00407922  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00407925  83 c3 07                 add ebx, 7
00407928  56                       push esi
00407929  c1 fb 03                 sar ebx, 3
0040792c  84 c0                    test al, al
0040792e  57                       push edi
0040792f  8b f1                    mov esi, ecx
00407931  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
00407934  c6 45 f3 00              mov byte ptr [ebp - 0xd], 0
00407938  c7 45 ec 00 00 00 00     mov dword ptr [ebp - 0x14], 0
0040793f  0f 85 57 01 00 00        jne 0x407a9c
00407945  b8 04 00 00 00           mov eax, 4
0040794a  e8 21 e0 01 00           call 0x425970
0040794f  8b 4d 1c                 mov ecx, dword ptr [ebp + 0x1c]
00407952  66 8b 55 20              mov dx, word ptr [ebp + 0x20]
00407956  8b fc                    mov edi, esp
00407958  6a 01                    push 1
0040795a  83 ec 08                 sub esp, 8
0040795d  8b c4                    mov eax, esp
0040795f  89 08                    mov dword ptr [eax], ecx
00407961  8b ce                    mov ecx, esi
00407963  89 7d 24                 mov dword ptr [ebp + 0x24], edi
00407966  66 89 50 04              mov word ptr [eax + 4], dx
0040796a  e8 71 fd ff ff           call 0x4076e0
0040796f  83 f8 ff                 cmp eax, -1
00407972  0f 84 b1 01 00 00        je 0x407b29
00407978  8b 96 34 03 00 00        mov edx, dword ptr [esi + 0x334]
0040797e  8b c8                    mov ecx, eax
00407980  69 c9 69 0c 00 00        imul ecx, ecx, 0xc69
00407986  8b 8c 11 62 0c 00 00     mov ecx, dword ptr [ecx + edx + 0xc62]
0040798d  83 f9 01                 cmp ecx, 1
00407990  0f 84 93 01 00 00        je 0x407b29
00407996  83 f9 02                 cmp ecx, 2
00407999  0f 84 8a 01 00 00        je 0x407b29
0040799f  83 f9 03                 cmp ecx, 3
004079a2  0f 84 81 01 00 00        je 0x407b29
004079a8  89 07                    mov dword ptr [edi], eax
004079aa  c7 45 ec 01 00 00 00     mov dword ptr [ebp - 0x14], 1
004079b1  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
004079b4  33 ff                    xor edi, edi
004079b6  85 c0                    test eax, eax
004079b8  0f 86 2a 02 00 00        jbe 0x407be8
004079be  8b ff                    mov edi, edi
004079c0  8a 86 05 0c 00 00        mov al, byte ptr [esi + 0xc05]
004079c6  84 c0                    test al, al
004079c8  74 29                    je 0x4079f3
004079ca  33 c0                    xor eax, eax
004079cc  85 db                    test ebx, ebx
004079ce  76 1d                    jbe 0x4079ed
004079d0  8b 55 08                 mov edx, dword ptr [ebp + 8]
004079d3  0f b6 0c 10              movzx ecx, byte ptr [eax + edx]
004079d7  8b 94 8e d1 03 00 00     mov edx, dword ptr [esi + ecx*4 + 0x3d1]
004079de  8d 8c 8e d1 03 00 00     lea ecx, [esi + ecx*4 + 0x3d1]
004079e5  42                       inc edx
004079e6  40                       inc eax
004079e7  3b c3                    cmp eax, ebx
004079e9  89 11                    mov dword ptr [ecx], edx
004079eb  72 e3                    jb 0x4079d0
004079ed  01 9e d9 07 00 00        add dword ptr [esi + 0x7d9], ebx
004079f3  8b 86 d5 07 00 00        mov eax, dword ptr [esi + 0x7d5]
004079f9  85 c0                    test eax, eax
004079fb  0f 84 2f 01 00 00        je 0x407b30
00407a01  53                       push ebx
00407a02  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
00407a08  e8 83 96 ff ff           call 0x401090
00407a0d  8b 45 08                 mov eax, dword ptr [ebp + 8]
00407a10  8b 8e d5 07 00 00        mov ecx, dword ptr [esi + 0x7d5]
00407a16  8d 95 d0 fe ff ff        lea edx, [ebp - 0x130]
00407a1c  52                       push edx
00407a1d  53                       push ebx
00407a1e  50                       push eax
00407a1f  c7 45 fc 00 00 00 00     mov dword ptr [ebp - 4], 0
00407a26  e8 15 a3 ff ff           call 0x401d40
00407a2b  8b 85 d0 fe ff ff        mov eax, dword ptr [ebp - 0x130]
00407a31  8b 96 e1 07 00 00        mov edx, dword ptr [esi + 0x7e1]
00407a37  8d 48 07                 lea ecx, [eax + 7]
00407a3a  c1 f9 03                 sar ecx, 3
00407a3d  03 d1                    add edx, ecx
00407a3f  8b 4d 2c                 mov ecx, dword ptr [ebp + 0x2c]
00407a42  89 96 e1 07 00 00        mov dword ptr [esi + 0x7e1], edx
00407a48  8b 55 30                 mov edx, dword ptr [ebp + 0x30]
00407a4b  52                       push edx
00407a4c  8b 96 01 0c 00 00        mov edx, dword ptr [esi + 0xc01]
00407a52  51                       push ecx
00407a53  8b 4d 18                 mov ecx, dword ptr [ebp + 0x18]
00407a56  52                       push edx
00407a57  8b 55 14                 mov edx, dword ptr [ebp + 0x14]
00407a5a  6a 01                    push 1
00407a5c  51                       push ecx
00407a5d  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00407a60  52                       push edx
00407a61  8b 95 dc fe ff ff        mov edx, dword ptr [ebp - 0x124]
00407a67  51                       push ecx
00407a68  50                       push eax
00407a69  8b 45 24                 mov eax, dword ptr [ebp + 0x24]
00407a6c  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
00407a6f  69 c9 69 0c 00 00        imul ecx, ecx, 0xc69
00407a75  52                       push edx
00407a76  8b 96 34 03 00 00        mov edx, dword ptr [esi + 0x334]
00407a7c  8d 4c 11 0d              lea ecx, [ecx + edx + 0xd]
00407a80  e8 cb 82 00 00           call 0x40fd50
00407a85  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
00407a8b  c7 45 fc ff ff ff ff     mov dword ptr [ebp - 4], 0xffffffff
00407a92  e8 d9 96 ff ff           call 0x401170
00407a97  e9 01 01 00 00           jmp 0x407b9d
00407a9c  0f b7 7e 07              movzx edi, word ptr [esi + 7]
00407aa0  8d 04 bd 00 00 00 00     lea eax, [edi*4]
00407aa7  83 c0 03                 add eax, 3
00407aaa  83 e0 fc                 and eax, 0xfffffffc
00407aad  e8 be de 01 00           call 0x425970
00407ab2  85 ff                    test edi, edi
00407ab4  89 65 24                 mov dword ptr [ebp + 0x24], esp
00407ab7  c7 45 e8 00 00 00 00     mov dword ptr [ebp - 0x18], 0
00407abe  76 69                    jbe 0x407b29
00407ac0  33 ff                    xor edi, edi
00407ac2  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00407ac8  8a 0c 38                 mov cl, byte ptr [eax + edi]
00407acb  03 c7                    add eax, edi
00407acd  84 c9                    test cl, cl
00407acf  74 38                    je 0x407b09
00407ad1  8d 4d 1c                 lea ecx, [ebp + 0x1c]
00407ad4  51                       push ecx
00407ad5  8d 48 01                 lea ecx, [eax + 1]
00407ad8  e8 13 ac ff ff           call 0x4026f0
00407add  84 c0                    test al, al
00407adf  74 28                    je 0x407b09
00407ae1  8b 96 34 03 00 00        mov edx, dword ptr [esi + 0x334]
00407ae7  68 44 e2 43 00           push 0x43e244
00407aec  8d 4c 17 01              lea ecx, [edi + edx + 1]
00407af0  e8 fb ab ff ff           call 0x4026f0
00407af5  84 c0                    test al, al
00407af7  74 10                    je 0x407b09
00407af9  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
00407afc  8b 4d e8                 mov ecx, dword ptr [ebp - 0x18]
00407aff  8b 55 24                 mov edx, dword ptr [ebp + 0x24]
00407b02  89 0c 82                 mov dword ptr [edx + eax*4], ecx
00407b05  40                       inc eax
00407b06  89 45 ec                 mov dword ptr [ebp - 0x14], eax
00407b09  8b 45 e8                 mov eax, dword ptr [ebp - 0x18]
00407b0c  0f b7 4e 07              movzx ecx, word ptr [esi + 7]
00407b10  40                       inc eax
00407b11  81 c7 69 0c 00 00        add edi, 0xc69
00407b17  3b c1                    cmp eax, ecx
00407b19  89 45 e8                 mov dword ptr [ebp - 0x18], eax
00407b1c  72 a4                    jb 0x407ac2
00407b1e  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
00407b21  85 c0                    test eax, eax
00407b23  0f 85 88 fe ff ff        jne 0x4079b1
00407b29  32 c0                    xor al, al
00407b2b  e9 bb 00 00 00           jmp 0x407beb
00407b30  8a 45 28                 mov al, byte ptr [ebp + 0x28]
00407b33  84 c0                    test al, al
00407b35  74 15                    je 0x407b4c
00407b37  8a 45 f3                 mov al, byte ptr [ebp - 0xd]
00407b3a  84 c0                    test al, al
00407b3c  75 0e                    jne 0x407b4c
00407b3e  8b 4d ec                 mov ecx, dword ptr [ebp - 0x14]
00407b41  8d 47 01                 lea eax, [edi + 1]
00407b44  3b c1                    cmp eax, ecx
00407b46  75 04                    jne 0x407b4c
00407b48  b3 01                    mov bl, 1
00407b4a  eb 02                    jmp 0x407b4e
00407b4c  32 db                    xor bl, bl
00407b4e  8b 4d 30                 mov ecx, dword ptr [ebp + 0x30]
00407b51  8b 55 2c                 mov edx, dword ptr [ebp + 0x2c]
00407b54  8b 86 01 0c 00 00        mov eax, dword ptr [esi + 0xc01]
00407b5a  51                       push ecx
00407b5b  52                       push edx
00407b5c  8b 55 18                 mov edx, dword ptr [ebp + 0x18]
00407b5f  50                       push eax
00407b60  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
00407b63  84 db                    test bl, bl
00407b65  0f 94 c1                 sete cl
00407b68  51                       push ecx
00407b69  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00407b6c  52                       push edx
00407b6d  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00407b70  50                       push eax
00407b71  8b 45 08                 mov eax, dword ptr [ebp + 8]
00407b74  51                       push ecx
00407b75  8b 4d 24                 mov ecx, dword ptr [ebp + 0x24]
00407b78  52                       push edx
00407b79  8b 14 b9                 mov edx, dword ptr [ecx + edi*4]
00407b7c  69 d2 69 0c 00 00        imul edx, edx, 0xc69
00407b82  50                       push eax
00407b83  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00407b89  8d 4c 02 0d              lea ecx, [edx + eax + 0xd]
00407b8d  e8 be 81 00 00           call 0x40fd50
00407b92  84 db                    test bl, bl
00407b94  8b 5d e4                 mov ebx, dword ptr [ebp - 0x1c]
00407b97  74 04                    je 0x407b9d
00407b99  c6 45 f3 01              mov byte ptr [ebp - 0xd], 1
00407b9d  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
00407ba0  83 f8 08                 cmp eax, 8
00407ba3  74 0a                    je 0x407baf
00407ba5  83 f8 09                 cmp eax, 9
00407ba8  74 05                    je 0x407baf
00407baa  83 f8 0a                 cmp eax, 0xa
00407bad  75 2d                    jne 0x407bdc
00407baf  8b 4d 30                 mov ecx, dword ptr [ebp + 0x30]
00407bb2  8b 55 2c                 mov edx, dword ptr [ebp + 0x2c]
00407bb5  6a 00                    push 0
00407bb7  68 e8 03 00 00           push 0x3e8
00407bbc  51                       push ecx
00407bbd  52                       push edx
00407bbe  e8 3d df 01 00           call 0x425b00
00407bc3  8b 4d 24                 mov ecx, dword ptr [ebp + 0x24]
00407bc6  8b 14 b9                 mov edx, dword ptr [ecx + edi*4]
00407bc9  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
00407bcf  69 d2 69 0c 00 00        imul edx, edx, 0xc69
00407bd5  89 84 0a 38 07 00 00     mov dword ptr [edx + ecx + 0x738], eax
00407bdc  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
00407bdf  47                       inc edi
00407be0  3b f8                    cmp edi, eax
00407be2  0f 82 d8 fd ff ff        jb 0x4079c0
00407be8  8a 45 f3                 mov al, byte ptr [ebp - 0xd]
00407beb  8d a5 c4 fe ff ff        lea esp, [ebp - 0x13c]
00407bf1  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
00407bf4  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00407bfb  5f                       pop edi
00407bfc  5e                       pop esi
00407bfd  5b                       pop ebx
00407bfe  8b e5                    mov esp, ebp
00407c00  5d                       pop ebp
00407c01  c2 2c 00                 ret 0x2c
