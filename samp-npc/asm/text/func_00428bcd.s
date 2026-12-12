; FUN_00428bcd @ 0x00428bcd, 2042 bytes
00428bcd  55                       push ebp
00428bce  8d ac 24 2c fe ff ff     lea ebp, [esp - 0x1d4]
00428bd5  81 ec 54 02 00 00        sub esp, 0x254
00428bdb  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00428be0  89 85 d0 01 00 00        mov dword ptr [ebp + 0x1d0], eax
00428be6  33 c0                    xor eax, eax
00428be8  89 45 b8                 mov dword ptr [ebp - 0x48], eax
00428beb  89 45 b4                 mov dword ptr [ebp - 0x4c], eax
00428bee  89 45 a0                 mov dword ptr [ebp - 0x60], eax
00428bf1  8b 85 e0 01 00 00        mov eax, dword ptr [ebp + 0x1e0]
00428bf7  53                       push ebx
00428bf8  8a 18                    mov bl, byte ptr [eax]
00428bfa  33 c9                    xor ecx, ecx
00428bfc  84 db                    test bl, bl
00428bfe  0f 84 8c 07 00 00        je 0x429390
00428c04  56                       push esi
00428c05  57                       push edi
00428c06  8b f8                    mov edi, eax
00428c08  eb 03                    jmp 0x428c0d
00428c0a  8b 4d 90                 mov ecx, dword ptr [ebp - 0x70]
00428c0d  47                       inc edi
00428c0e  83 7d b4 00              cmp dword ptr [ebp - 0x4c], 0
00428c12  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
00428c18  0f 8c 70 07 00 00        jl 0x42938e
00428c1e  80 fb 20                 cmp bl, 0x20
00428c21  7c 14                    jl 0x428c37
00428c23  80 fb 78                 cmp bl, 0x78
00428c26  7f 0f                    jg 0x428c37
00428c28  0f be c3                 movsx eax, bl
00428c2b  0f be 80 28 6b 43 00     movsx eax, byte ptr [eax + 0x436b28]
00428c32  83 e0 0f                 and eax, 0xf
00428c35  eb 02                    jmp 0x428c39
00428c37  33 c0                    xor eax, eax
00428c39  0f be 84 c1 48 6b 43 00  movsx eax, byte ptr [ecx + eax*8 + 0x436b48]
00428c41  6a 07                    push 7
00428c43  c1 f8 04                 sar eax, 4
00428c46  59                       pop ecx
00428c47  3b c1                    cmp eax, ecx
00428c49  89 45 90                 mov dword ptr [ebp - 0x70], eax
00428c4c  0f 87 2c 07 00 00        ja 0x42937e
00428c52  ff 24 85 a7 93 42 00     jmp dword ptr [eax*4 + 0x4293a7]
00428c59  33 c0                    xor eax, eax
00428c5b  83 4d c0 ff              or dword ptr [ebp - 0x40], 0xffffffff
00428c5f  89 45 94                 mov dword ptr [ebp - 0x6c], eax
00428c62  89 45 9c                 mov dword ptr [ebp - 0x64], eax
00428c65  89 45 a8                 mov dword ptr [ebp - 0x58], eax
00428c68  89 45 ac                 mov dword ptr [ebp - 0x54], eax
00428c6b  89 45 c4                 mov dword ptr [ebp - 0x3c], eax
00428c6e  89 45 a4                 mov dword ptr [ebp - 0x5c], eax
00428c71  e9 08 07 00 00           jmp 0x42937e
00428c76  0f be c3                 movsx eax, bl
00428c79  83 e8 20                 sub eax, 0x20
00428c7c  74 3b                    je 0x428cb9
00428c7e  83 e8 03                 sub eax, 3
00428c81  74 2d                    je 0x428cb0
00428c83  83 e8 08                 sub eax, 8
00428c86  74 1f                    je 0x428ca7
00428c88  48                       dec eax
00428c89  48                       dec eax
00428c8a  74 12                    je 0x428c9e
00428c8c  83 e8 03                 sub eax, 3
00428c8f  0f 85 e9 06 00 00        jne 0x42937e
00428c95  83 4d c4 08              or dword ptr [ebp - 0x3c], 8
00428c99  e9 e0 06 00 00           jmp 0x42937e
00428c9e  83 4d c4 04              or dword ptr [ebp - 0x3c], 4
00428ca2  e9 d7 06 00 00           jmp 0x42937e
00428ca7  83 4d c4 01              or dword ptr [ebp - 0x3c], 1
00428cab  e9 ce 06 00 00           jmp 0x42937e
00428cb0  80 4d c4 80              or byte ptr [ebp - 0x3c], 0x80
00428cb4  e9 c5 06 00 00           jmp 0x42937e
00428cb9  83 4d c4 02              or dword ptr [ebp - 0x3c], 2
00428cbd  e9 bc 06 00 00           jmp 0x42937e
00428cc2  80 fb 2a                 cmp bl, 0x2a
00428cc5  75 27                    jne 0x428cee
00428cc7  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
00428cce  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00428cd4  8b 40 fc                 mov eax, dword ptr [eax - 4]
00428cd7  85 c0                    test eax, eax
00428cd9  89 45 a8                 mov dword ptr [ebp - 0x58], eax
00428cdc  0f 8d 9c 06 00 00        jge 0x42937e
00428ce2  83 4d c4 04              or dword ptr [ebp - 0x3c], 4
00428ce6  f7 5d a8                 neg dword ptr [ebp - 0x58]
00428ce9  e9 90 06 00 00           jmp 0x42937e
00428cee  8b 45 a8                 mov eax, dword ptr [ebp - 0x58]
00428cf1  0f be cb                 movsx ecx, bl
00428cf4  8d 04 80                 lea eax, [eax + eax*4]
00428cf7  8d 44 41 d0              lea eax, [ecx + eax*2 - 0x30]
00428cfb  89 45 a8                 mov dword ptr [ebp - 0x58], eax
00428cfe  e9 7b 06 00 00           jmp 0x42937e
00428d03  83 65 c0 00              and dword ptr [ebp - 0x40], 0
00428d07  e9 72 06 00 00           jmp 0x42937e
00428d0c  80 fb 2a                 cmp bl, 0x2a
00428d0f  75 24                    jne 0x428d35
00428d11  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
00428d18  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00428d1e  8b 40 fc                 mov eax, dword ptr [eax - 4]
00428d21  85 c0                    test eax, eax
00428d23  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00428d26  0f 8d 52 06 00 00        jge 0x42937e
00428d2c  83 4d c0 ff              or dword ptr [ebp - 0x40], 0xffffffff
00428d30  e9 49 06 00 00           jmp 0x42937e
00428d35  8b 45 c0                 mov eax, dword ptr [ebp - 0x40]
00428d38  0f be cb                 movsx ecx, bl
00428d3b  8d 04 80                 lea eax, [eax + eax*4]
00428d3e  8d 44 41 d0              lea eax, [ecx + eax*2 - 0x30]
00428d42  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00428d45  e9 34 06 00 00           jmp 0x42937e
00428d4a  80 fb 49                 cmp bl, 0x49
00428d4d  74 2e                    je 0x428d7d
00428d4f  80 fb 68                 cmp bl, 0x68
00428d52  74 20                    je 0x428d74
00428d54  80 fb 6c                 cmp bl, 0x6c
00428d57  74 12                    je 0x428d6b
00428d59  80 fb 77                 cmp bl, 0x77
00428d5c  0f 85 1c 06 00 00        jne 0x42937e
00428d62  80 4d c5 08              or byte ptr [ebp - 0x3b], 8
00428d66  e9 13 06 00 00           jmp 0x42937e
00428d6b  83 4d c4 10              or dword ptr [ebp - 0x3c], 0x10
00428d6f  e9 0a 06 00 00           jmp 0x42937e
00428d74  83 4d c4 20              or dword ptr [ebp - 0x3c], 0x20
00428d78  e9 01 06 00 00           jmp 0x42937e
00428d7d  8a 07                    mov al, byte ptr [edi]
00428d7f  3c 36                    cmp al, 0x36
00428d81  75 17                    jne 0x428d9a
00428d83  80 7f 01 34              cmp byte ptr [edi + 1], 0x34
00428d87  75 11                    jne 0x428d9a
00428d89  47                       inc edi
00428d8a  47                       inc edi
00428d8b  80 4d c5 80              or byte ptr [ebp - 0x3b], 0x80
00428d8f  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
00428d95  e9 e4 05 00 00           jmp 0x42937e
00428d9a  3c 33                    cmp al, 0x33
00428d9c  75 17                    jne 0x428db5
00428d9e  80 7f 01 32              cmp byte ptr [edi + 1], 0x32
00428da2  75 11                    jne 0x428db5
00428da4  47                       inc edi
00428da5  47                       inc edi
00428da6  80 65 c5 7f              and byte ptr [ebp - 0x3b], 0x7f
00428daa  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
00428db0  e9 c9 05 00 00           jmp 0x42937e
00428db5  3c 64                    cmp al, 0x64
00428db7  0f 84 c1 05 00 00        je 0x42937e
00428dbd  3c 69                    cmp al, 0x69
00428dbf  0f 84 b9 05 00 00        je 0x42937e
00428dc5  3c 6f                    cmp al, 0x6f
00428dc7  0f 84 b1 05 00 00        je 0x42937e
00428dcd  3c 75                    cmp al, 0x75
00428dcf  0f 84 a9 05 00 00        je 0x42937e
00428dd5  3c 78                    cmp al, 0x78
00428dd7  0f 84 a1 05 00 00        je 0x42937e
00428ddd  3c 58                    cmp al, 0x58
00428ddf  0f 84 99 05 00 00        je 0x42937e
00428de5  83 65 90 00              and dword ptr [ebp - 0x70], 0
00428de9  8b 0d 20 2d 44 00        mov ecx, dword ptr [0x442d20]
00428def  83 65 a4 00              and dword ptr [ebp - 0x5c], 0
00428df3  0f b6 c3                 movzx eax, bl
00428df6  f6 44 41 01 80           test byte ptr [ecx + eax*2 + 1], 0x80
00428dfb  74 19                    je 0x428e16
00428dfd  8b 8d dc 01 00 00        mov ecx, dword ptr [ebp + 0x1dc]
00428e03  8d 75 b4                 lea esi, [ebp - 0x4c]
00428e06  8a c3                    mov al, bl
00428e08  e8 32 fd ff ff           call 0x428b3f
00428e0d  8a 1f                    mov bl, byte ptr [edi]
00428e0f  47                       inc edi
00428e10  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
00428e16  8b 8d dc 01 00 00        mov ecx, dword ptr [ebp + 0x1dc]
00428e1c  8d 75 b4                 lea esi, [ebp - 0x4c]
00428e1f  8a c3                    mov al, bl
00428e21  e8 19 fd ff ff           call 0x428b3f
00428e26  e9 53 05 00 00           jmp 0x42937e
00428e2b  0f be c3                 movsx eax, bl
00428e2e  83 f8 67                 cmp eax, 0x67
00428e31  0f 8f 58 02 00 00        jg 0x42908f
00428e37  83 f8 65                 cmp eax, 0x65
00428e3a  0f 8d 86 00 00 00        jge 0x428ec6
00428e40  83 f8 58                 cmp eax, 0x58
00428e43  0f 8f de 00 00 00        jg 0x428f27
00428e49  0f 84 c1 02 00 00        je 0x429110
00428e4f  83 e8 43                 sub eax, 0x43
00428e52  0f 84 8e 00 00 00        je 0x428ee6
00428e58  48                       dec eax
00428e59  48                       dec eax
00428e5a  74 60                    je 0x428ebc
00428e5c  48                       dec eax
00428e5d  48                       dec eax
00428e5e  74 5c                    je 0x428ebc
00428e60  83 e8 0c                 sub eax, 0xc
00428e63  0f 85 01 04 00 00        jne 0x42926a
00428e69  66 f7 45 c4 30 08        test word ptr [ebp - 0x3c], 0x830
00428e6f  75 04                    jne 0x428e75
00428e71  80 4d c5 08              or byte ptr [ebp - 0x3b], 8
00428e75  8b 4d c0                 mov ecx, dword ptr [ebp - 0x40]
00428e78  83 f9 ff                 cmp ecx, -1
00428e7b  75 05                    jne 0x428e82
00428e7d  b9 ff ff ff 7f           mov ecx, 0x7fffffff
00428e82  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
00428e89  66 f7 45 c4 10 08        test word ptr [ebp - 0x3c], 0x810
00428e8f  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00428e95  8b 40 fc                 mov eax, dword ptr [eax - 4]
00428e98  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00428e9b  0f 84 44 02 00 00        je 0x4290e5
00428ea1  85 c0                    test eax, eax
00428ea3  75 08                    jne 0x428ead
00428ea5  a1 04 26 44 00           mov eax, dword ptr [0x442604]
00428eaa  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00428ead  8b 45 bc                 mov eax, dword ptr [ebp - 0x44]
00428eb0  c7 45 a4 01 00 00 00     mov dword ptr [ebp - 0x5c], 1
00428eb7  e9 1b 02 00 00           jmp 0x4290d7
00428ebc  c7 45 94 01 00 00 00     mov dword ptr [ebp - 0x6c], 1
00428ec3  80 c3 20                 add bl, 0x20
00428ec6  83 4d c4 40              or dword ptr [ebp - 0x3c], 0x40
00428eca  83 7d c0 00              cmp dword ptr [ebp - 0x40], 0
00428ece  8d 75 c8                 lea esi, [ebp - 0x38]
00428ed1  89 75 bc                 mov dword ptr [ebp - 0x44], esi
00428ed4  0f 8d f9 00 00 00        jge 0x428fd3
00428eda  c7 45 c0 06 00 00 00     mov dword ptr [ebp - 0x40], 6
00428ee1  e9 34 01 00 00           jmp 0x42901a
00428ee6  66 f7 45 c4 30 08        test word ptr [ebp - 0x3c], 0x830
00428eec  75 04                    jne 0x428ef2
00428eee  80 4d c5 08              or byte ptr [ebp - 0x3b], 8
00428ef2  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
00428ef9  66 f7 45 c4 10 08        test word ptr [ebp - 0x3c], 0x810
00428eff  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00428f05  74 65                    je 0x428f6c
00428f07  0f bf 40 fc              movsx eax, word ptr [eax - 4]
00428f0b  50                       push eax
00428f0c  8d 45 c8                 lea eax, [ebp - 0x38]
00428f0f  50                       push eax
00428f10  e8 58 6b 00 00           call 0x42fa6d
00428f15  85 c0                    test eax, eax
00428f17  59                       pop ecx
00428f18  59                       pop ecx
00428f19  89 45 b8                 mov dword ptr [ebp - 0x48], eax
00428f1c  7d 5b                    jge 0x428f79
00428f1e  c7 45 9c 01 00 00 00     mov dword ptr [ebp - 0x64], 1
00428f25  eb 52                    jmp 0x428f79
00428f27  83 e8 5a                 sub eax, 0x5a
00428f2a  74 58                    je 0x428f84
00428f2c  83 e8 09                 sub eax, 9
00428f2f  74 c1                    je 0x428ef2
00428f31  48                       dec eax
00428f32  0f 85 32 03 00 00        jne 0x42926a
00428f38  83 4d c4 40              or dword ptr [ebp - 0x3c], 0x40
00428f3c  c7 45 b8 0a 00 00 00     mov dword ptr [ebp - 0x48], 0xa
00428f43  8b 5d c4                 mov ebx, dword ptr [ebp - 0x3c]
00428f46  be 00 80 00 00           mov esi, 0x8000
00428f4b  85 de                    test esi, ebx
00428f4d  0f 84 33 02 00 00        je 0x429186
00428f53  8b 8d e4 01 00 00        mov ecx, dword ptr [ebp + 0x1e4]
00428f59  8b 01                    mov eax, dword ptr [ecx]
00428f5b  8b 51 04                 mov edx, dword ptr [ecx + 4]
00428f5e  83 c1 08                 add ecx, 8
00428f61  89 8d e4 01 00 00        mov dword ptr [ebp + 0x1e4], ecx
00428f67  e9 48 02 00 00           jmp 0x4291b4
00428f6c  8a 40 fc                 mov al, byte ptr [eax - 4]
00428f6f  88 45 c8                 mov byte ptr [ebp - 0x38], al
00428f72  c7 45 b8 01 00 00 00     mov dword ptr [ebp - 0x48], 1
00428f79  8d 45 c8                 lea eax, [ebp - 0x38]
00428f7c  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00428f7f  e9 e6 02 00 00           jmp 0x42926a
00428f84  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
00428f8b  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00428f91  8b 40 fc                 mov eax, dword ptr [eax - 4]
00428f94  85 c0                    test eax, eax
00428f96  74 2d                    je 0x428fc5
00428f98  8b 48 04                 mov ecx, dword ptr [eax + 4]
00428f9b  85 c9                    test ecx, ecx
00428f9d  74 26                    je 0x428fc5
00428f9f  f6 45 c5 08              test byte ptr [ebp - 0x3b], 8
00428fa3  0f bf 00                 movsx eax, word ptr [eax]
00428fa6  89 4d bc                 mov dword ptr [ebp - 0x44], ecx
00428fa9  74 11                    je 0x428fbc
00428fab  99                       cdq
00428fac  2b c2                    sub eax, edx
00428fae  d1 f8                    sar eax, 1
00428fb0  c7 45 a4 01 00 00 00     mov dword ptr [ebp - 0x5c], 1
00428fb7  e9 ab 02 00 00           jmp 0x429267
00428fbc  83 65 a4 00              and dword ptr [ebp - 0x5c], 0
00428fc0  e9 a2 02 00 00           jmp 0x429267
00428fc5  a1 00 26 44 00           mov eax, dword ptr [0x442600]
00428fca  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00428fcd  50                       push eax
00428fce  e9 b1 00 00 00           jmp 0x429084
00428fd3  75 0e                    jne 0x428fe3
00428fd5  80 fb 67                 cmp bl, 0x67
00428fd8  75 40                    jne 0x42901a
00428fda  c7 45 c0 01 00 00 00     mov dword ptr [ebp - 0x40], 1
00428fe1  eb 37                    jmp 0x42901a
00428fe3  b8 00 02 00 00           mov eax, 0x200
00428fe8  39 45 c0                 cmp dword ptr [ebp - 0x40], eax
00428feb  7e 03                    jle 0x428ff0
00428fed  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00428ff0  bf a3 00 00 00           mov edi, 0xa3
00428ff5  39 7d c0                 cmp dword ptr [ebp - 0x40], edi
00428ff8  7e 20                    jle 0x42901a
00428ffa  8b 45 c0                 mov eax, dword ptr [ebp - 0x40]
00428ffd  05 5d 01 00 00           add eax, 0x15d
00429002  50                       push eax
00429003  e8 73 b5 ff ff           call 0x42457b
00429008  85 c0                    test eax, eax
0042900a  59                       pop ecx
0042900b  89 45 a0                 mov dword ptr [ebp - 0x60], eax
0042900e  74 07                    je 0x429017
00429010  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00429013  8b f0                    mov esi, eax
00429015  eb 03                    jmp 0x42901a
00429017  89 7d c0                 mov dword ptr [ebp - 0x40], edi
0042901a  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00429020  8b 08                    mov ecx, dword ptr [eax]
00429022  ff 75 94                 push dword ptr [ebp - 0x6c]
00429025  83 c0 08                 add eax, 8
00429028  ff 75 c0                 push dword ptr [ebp - 0x40]
0042902b  89 85 e4 01 00 00        mov dword ptr [ebp + 0x1e4], eax
00429031  8b 40 fc                 mov eax, dword ptr [eax - 4]
00429034  89 45 84                 mov dword ptr [ebp - 0x7c], eax
00429037  0f be c3                 movsx eax, bl
0042903a  50                       push eax
0042903b  8d 45 80                 lea eax, [ebp - 0x80]
0042903e  56                       push esi
0042903f  50                       push eax
00429040  89 4d 80                 mov dword ptr [ebp - 0x80], ecx
00429043  ff 15 54 29 44 00        call dword ptr [0x442954]
00429049  8b 7d c4                 mov edi, dword ptr [ebp - 0x3c]
0042904c  83 c4 14                 add esp, 0x14
0042904f  81 e7 80 00 00 00        and edi, 0x80
00429055  74 0e                    je 0x429065
00429057  83 7d c0 00              cmp dword ptr [ebp - 0x40], 0
0042905b  75 08                    jne 0x429065
0042905d  56                       push esi
0042905e  ff 15 60 29 44 00        call dword ptr [0x442960]
00429064  59                       pop ecx
00429065  80 fb 67                 cmp bl, 0x67
00429068  75 0c                    jne 0x429076
0042906a  85 ff                    test edi, edi
0042906c  75 08                    jne 0x429076
0042906e  56                       push esi
0042906f  ff 15 58 29 44 00        call dword ptr [0x442958]
00429075  59                       pop ecx
00429076  80 3e 2d                 cmp byte ptr [esi], 0x2d
00429079  75 08                    jne 0x429083
0042907b  80 4d c5 01              or byte ptr [ebp - 0x3b], 1
0042907f  46                       inc esi
00429080  89 75 bc                 mov dword ptr [ebp - 0x44], esi
00429083  56                       push esi
00429084  e8 f7 28 00 00           call 0x42b980
00429089  59                       pop ecx
0042908a  e9 d8 01 00 00           jmp 0x429267
0042908f  83 e8 69                 sub eax, 0x69
00429092  0f 84 a0 fe ff ff        je 0x428f38
00429098  83 e8 05                 sub eax, 5
0042909b  0f 84 b5 00 00 00        je 0x429156
004290a1  48                       dec eax
004290a2  0f 84 94 00 00 00        je 0x42913c
004290a8  48                       dec eax
004290a9  74 5e                    je 0x429109
004290ab  83 e8 03                 sub eax, 3
004290ae  0f 84 c1 fd ff ff        je 0x428e75
004290b4  48                       dec eax
004290b5  48                       dec eax
004290b6  0f 84 80 fe ff ff        je 0x428f3c
004290bc  83 e8 03                 sub eax, 3
004290bf  0f 85 a5 01 00 00        jne 0x42926a
004290c5  c7 45 98 27 00 00 00     mov dword ptr [ebp - 0x68], 0x27
004290cc  eb 45                    jmp 0x429113
004290ce  49                       dec ecx
004290cf  66 83 38 00              cmp word ptr [eax], 0
004290d3  74 06                    je 0x4290db
004290d5  40                       inc eax
004290d6  40                       inc eax
004290d7  85 c9                    test ecx, ecx
004290d9  75 f3                    jne 0x4290ce
004290db  2b 45 bc                 sub eax, dword ptr [ebp - 0x44]
004290de  d1 f8                    sar eax, 1
004290e0  e9 82 01 00 00           jmp 0x429267
004290e5  85 c0                    test eax, eax
004290e7  75 08                    jne 0x4290f1
004290e9  a1 00 26 44 00           mov eax, dword ptr [0x442600]
004290ee  89 45 bc                 mov dword ptr [ebp - 0x44], eax
004290f1  8b 45 bc                 mov eax, dword ptr [ebp - 0x44]
004290f4  eb 07                    jmp 0x4290fd
004290f6  49                       dec ecx
004290f7  80 38 00                 cmp byte ptr [eax], 0
004290fa  74 05                    je 0x429101
004290fc  40                       inc eax
004290fd  85 c9                    test ecx, ecx
004290ff  75 f5                    jne 0x4290f6
00429101  2b 45 bc                 sub eax, dword ptr [ebp - 0x44]
00429104  e9 5e 01 00 00           jmp 0x429267
00429109  c7 45 c0 08 00 00 00     mov dword ptr [ebp - 0x40], 8
00429110  89 4d 98                 mov dword ptr [ebp - 0x68], ecx
00429113  f6 45 c4 80              test byte ptr [ebp - 0x3c], 0x80
00429117  c7 45 b8 10 00 00 00     mov dword ptr [ebp - 0x48], 0x10
0042911e  0f 84 1f fe ff ff        je 0x428f43
00429124  8a 45 98                 mov al, byte ptr [ebp - 0x68]
00429127  04 51                    add al, 0x51
00429129  c6 45 b0 30              mov byte ptr [ebp - 0x50], 0x30
0042912d  88 45 b1                 mov byte ptr [ebp - 0x4f], al
00429130  c7 45 ac 02 00 00 00     mov dword ptr [ebp - 0x54], 2
00429137  e9 07 fe ff ff           jmp 0x428f43
0042913c  f6 45 c4 80              test byte ptr [ebp - 0x3c], 0x80
00429140  c7 45 b8 08 00 00 00     mov dword ptr [ebp - 0x48], 8
00429147  0f 84 f6 fd ff ff        je 0x428f43
0042914d  80 4d c5 02              or byte ptr [ebp - 0x3b], 2
00429151  e9 ed fd ff ff           jmp 0x428f43
00429156  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
0042915d  f6 45 c4 20              test byte ptr [ebp - 0x3c], 0x20
00429161  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00429167  8b 40 fc                 mov eax, dword ptr [eax - 4]
0042916a  74 09                    je 0x429175
0042916c  66 8b 4d b4              mov cx, word ptr [ebp - 0x4c]
00429170  66 89 08                 mov word ptr [eax], cx
00429173  eb 05                    jmp 0x42917a
00429175  8b 4d b4                 mov ecx, dword ptr [ebp - 0x4c]
00429178  89 08                    mov dword ptr [eax], ecx
0042917a  c7 45 9c 01 00 00 00     mov dword ptr [ebp - 0x64], 1
00429181  e9 e5 01 00 00           jmp 0x42936b
00429186  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
0042918d  f6 c3 20                 test bl, 0x20
00429190  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00429196  74 12                    je 0x4291aa
00429198  f6 c3 40                 test bl, 0x40
0042919b  74 07                    je 0x4291a4
0042919d  0f bf 40 fc              movsx eax, word ptr [eax - 4]
004291a1  99                       cdq
004291a2  eb 10                    jmp 0x4291b4
004291a4  0f b7 40 fc              movzx eax, word ptr [eax - 4]
004291a8  eb f7                    jmp 0x4291a1
004291aa  f6 c3 40                 test bl, 0x40
004291ad  8b 40 fc                 mov eax, dword ptr [eax - 4]
004291b0  75 ef                    jne 0x4291a1
004291b2  33 d2                    xor edx, edx
004291b4  f6 c3 40                 test bl, 0x40
004291b7  74 15                    je 0x4291ce
004291b9  85 d2                    test edx, edx
004291bb  7f 11                    jg 0x4291ce
004291bd  7c 04                    jl 0x4291c3
004291bf  85 c0                    test eax, eax
004291c1  73 0b                    jae 0x4291ce
004291c3  f7 d8                    neg eax
004291c5  83 d2 00                 adc edx, 0
004291c8  f7 da                    neg edx
004291ca  80 4d c5 01              or byte ptr [ebp - 0x3b], 1
004291ce  85 75 c4                 test dword ptr [ebp - 0x3c], esi
004291d1  8b d8                    mov ebx, eax
004291d3  8b fa                    mov edi, edx
004291d5  75 02                    jne 0x4291d9
004291d7  33 ff                    xor edi, edi
004291d9  83 7d c0 00              cmp dword ptr [ebp - 0x40], 0
004291dd  7d 09                    jge 0x4291e8
004291df  c7 45 c0 01 00 00 00     mov dword ptr [ebp - 0x40], 1
004291e6  eb 11                    jmp 0x4291f9
004291e8  83 65 c4 f7              and dword ptr [ebp - 0x3c], 0xfffffff7
004291ec  b8 00 02 00 00           mov eax, 0x200
004291f1  39 45 c0                 cmp dword ptr [ebp - 0x40], eax
004291f4  7e 03                    jle 0x4291f9
004291f6  89 45 c0                 mov dword ptr [ebp - 0x40], eax
004291f9  8b c3                    mov eax, ebx
004291fb  0b c7                    or eax, edi
004291fd  75 04                    jne 0x429203
004291ff  83 65 ac 00              and dword ptr [ebp - 0x54], 0
00429203  8d b5 c7 01 00 00        lea esi, [ebp + 0x1c7]
00429209  8b 45 c0                 mov eax, dword ptr [ebp - 0x40]
0042920c  ff 4d c0                 dec dword ptr [ebp - 0x40]
0042920f  85 c0                    test eax, eax
00429211  7f 06                    jg 0x429219
00429213  8b c3                    mov eax, ebx
00429215  0b c7                    or eax, edi
00429217  74 24                    je 0x42923d
00429219  8b 45 b8                 mov eax, dword ptr [ebp - 0x48]
0042921c  99                       cdq
0042921d  52                       push edx
0042921e  50                       push eax
0042921f  57                       push edi
00429220  53                       push ebx
00429221  e8 ba 26 00 00           call 0x42b8e0
00429226  83 c1 30                 add ecx, 0x30
00429229  83 f9 39                 cmp ecx, 0x39
0042922c  89 5d 8c                 mov dword ptr [ebp - 0x74], ebx
0042922f  8b d8                    mov ebx, eax
00429231  8b fa                    mov edi, edx
00429233  7e 03                    jle 0x429238
00429235  03 4d 98                 add ecx, dword ptr [ebp - 0x68]
00429238  88 0e                    mov byte ptr [esi], cl
0042923a  4e                       dec esi
0042923b  eb cc                    jmp 0x429209
0042923d  8d 85 c7 01 00 00        lea eax, [ebp + 0x1c7]
00429243  2b c6                    sub eax, esi
00429245  46                       inc esi
00429246  f6 45 c5 02              test byte ptr [ebp - 0x3b], 2
0042924a  89 45 b8                 mov dword ptr [ebp - 0x48], eax
0042924d  89 75 bc                 mov dword ptr [ebp - 0x44], esi
00429250  74 18                    je 0x42926a
00429252  8b ce                    mov ecx, esi
00429254  80 39 30                 cmp byte ptr [ecx], 0x30
00429257  75 04                    jne 0x42925d
00429259  85 c0                    test eax, eax
0042925b  75 0d                    jne 0x42926a
0042925d  ff 4d bc                 dec dword ptr [ebp - 0x44]
00429260  8b 4d bc                 mov ecx, dword ptr [ebp - 0x44]
00429263  c6 01 30                 mov byte ptr [ecx], 0x30
00429266  40                       inc eax
00429267  89 45 b8                 mov dword ptr [ebp - 0x48], eax
0042926a  83 7d 9c 00              cmp dword ptr [ebp - 0x64], 0
0042926e  0f 85 f7 00 00 00        jne 0x42936b
00429274  8b 5d c4                 mov ebx, dword ptr [ebp - 0x3c]
00429277  f6 c3 40                 test bl, 0x40
0042927a  74 26                    je 0x4292a2
0042927c  f6 c7 01                 test bh, 1
0042927f  74 06                    je 0x429287
00429281  c6 45 b0 2d              mov byte ptr [ebp - 0x50], 0x2d
00429285  eb 14                    jmp 0x42929b
00429287  f6 c3 01                 test bl, 1
0042928a  74 06                    je 0x429292
0042928c  c6 45 b0 2b              mov byte ptr [ebp - 0x50], 0x2b
00429290  eb 09                    jmp 0x42929b
00429292  f6 c3 02                 test bl, 2
00429295  74 0b                    je 0x4292a2
00429297  c6 45 b0 20              mov byte ptr [ebp - 0x50], 0x20
0042929b  c7 45 ac 01 00 00 00     mov dword ptr [ebp - 0x54], 1
004292a2  8b 75 a8                 mov esi, dword ptr [ebp - 0x58]
004292a5  2b 75 ac                 sub esi, dword ptr [ebp - 0x54]
004292a8  2b 75 b8                 sub esi, dword ptr [ebp - 0x48]
004292ab  f6 c3 0c                 test bl, 0xc
004292ae  75 14                    jne 0x4292c4
004292b0  ff b5 dc 01 00 00        push dword ptr [ebp + 0x1dc]
004292b6  8d 45 b4                 lea eax, [ebp - 0x4c]
004292b9  56                       push esi
004292ba  6a 20                    push 0x20
004292bc  e8 b1 f8 ff ff           call 0x428b72
004292c1  83 c4 0c                 add esp, 0xc
004292c4  ff 75 ac                 push dword ptr [ebp - 0x54]
004292c7  8b bd dc 01 00 00        mov edi, dword ptr [ebp + 0x1dc]
004292cd  8d 45 b4                 lea eax, [ebp - 0x4c]
004292d0  8d 4d b0                 lea ecx, [ebp - 0x50]
004292d3  e8 be f8 ff ff           call 0x428b96
004292d8  f6 c3 08                 test bl, 8
004292db  59                       pop ecx
004292dc  74 14                    je 0x4292f2
004292de  f6 c3 04                 test bl, 4
004292e1  75 0f                    jne 0x4292f2
004292e3  57                       push edi
004292e4  56                       push esi
004292e5  6a 30                    push 0x30
004292e7  8d 45 b4                 lea eax, [ebp - 0x4c]
004292ea  e8 83 f8 ff ff           call 0x428b72
004292ef  83 c4 0c                 add esp, 0xc
004292f2  83 7d a4 00              cmp dword ptr [ebp - 0x5c], 0
004292f6  74 4a                    je 0x429342
004292f8  83 7d b8 00              cmp dword ptr [ebp - 0x48], 0
004292fc  7e 44                    jle 0x429342
004292fe  8b 45 b8                 mov eax, dword ptr [ebp - 0x48]
00429301  8b 5d bc                 mov ebx, dword ptr [ebp - 0x44]
00429304  89 45 8c                 mov dword ptr [ebp - 0x74], eax
00429307  ff 4d 8c                 dec dword ptr [ebp - 0x74]
0042930a  33 c0                    xor eax, eax
0042930c  66 8b 03                 mov ax, word ptr [ebx]
0042930f  50                       push eax
00429310  8d 85 c8 01 00 00        lea eax, [ebp + 0x1c8]
00429316  50                       push eax
00429317  e8 51 67 00 00           call 0x42fa6d
0042931c  43                       inc ebx
0042931d  59                       pop ecx
0042931e  43                       inc ebx
0042931f  85 c0                    test eax, eax
00429321  59                       pop ecx
00429322  7e 2d                    jle 0x429351
00429324  8b bd dc 01 00 00        mov edi, dword ptr [ebp + 0x1dc]
0042932a  50                       push eax
0042932b  8d 45 b4                 lea eax, [ebp - 0x4c]
0042932e  8d 8d c8 01 00 00        lea ecx, [ebp + 0x1c8]
00429334  e8 5d f8 ff ff           call 0x428b96
00429339  83 7d 8c 00              cmp dword ptr [ebp - 0x74], 0
0042933d  59                       pop ecx
0042933e  75 c7                    jne 0x429307
00429340  eb 0f                    jmp 0x429351
00429342  ff 75 b8                 push dword ptr [ebp - 0x48]
00429345  8b 4d bc                 mov ecx, dword ptr [ebp - 0x44]
00429348  8d 45 b4                 lea eax, [ebp - 0x4c]
0042934b  e8 46 f8 ff ff           call 0x428b96
00429350  59                       pop ecx
00429351  f6 45 c4 04              test byte ptr [ebp - 0x3c], 4
00429355  74 14                    je 0x42936b
00429357  ff b5 dc 01 00 00        push dword ptr [ebp + 0x1dc]
0042935d  8d 45 b4                 lea eax, [ebp - 0x4c]
00429360  56                       push esi
00429361  6a 20                    push 0x20
00429363  e8 0a f8 ff ff           call 0x428b72
00429368  83 c4 0c                 add esp, 0xc
0042936b  83 7d a0 00              cmp dword ptr [ebp - 0x60], 0
0042936f  74 0d                    je 0x42937e
00429371  ff 75 a0                 push dword ptr [ebp - 0x60]
00429374  e8 14 b2 ff ff           call 0x42458d
00429379  83 65 a0 00              and dword ptr [ebp - 0x60], 0
0042937d  59                       pop ecx
0042937e  8b bd e0 01 00 00        mov edi, dword ptr [ebp + 0x1e0]
00429384  8a 1f                    mov bl, byte ptr [edi]
00429386  84 db                    test bl, bl
00429388  0f 85 7c f8 ff ff        jne 0x428c0a
0042938e  5f                       pop edi
0042938f  5e                       pop esi
00429390  8b 8d d0 01 00 00        mov ecx, dword ptr [ebp + 0x1d0]
00429396  8b 45 b4                 mov eax, dword ptr [ebp - 0x4c]
00429399  5b                       pop ebx
0042939a  e8 fa 12 00 00           call 0x42a699
0042939f  81 c5 d4 01 00 00        add ebp, 0x1d4
004293a5  c9                       leave
004293a6  c3                       ret
004293a7  e9 8d 42 00              dd 0x00428de9
004293ab  59 8c 42 00              dd 0x00428c59
004293af  76 8c 42 00              dd 0x00428c76
004293b3  c2 8c 42 00              dd 0x00428cc2
004293b7  03 8d 42 00              dd 0x00428d03
004293bb  0c 8d 42 00              dd 0x00428d0c
004293bf  4a 8d 42 00              dd 0x00428d4a
004293c3  2b 8e 42 00              dd 0x00428e2b
