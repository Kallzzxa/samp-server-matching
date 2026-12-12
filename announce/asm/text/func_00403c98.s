; ___sbh_free_block @ 0x00403c98, 792 bytes
00403c98  55                       push ebp
00403c99  8b ec                    mov ebp, esp
00403c9b  83 ec 10                 sub esp, 0x10
00403c9e  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00403ca1  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
00403ca4  56                       push esi
00403ca5  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00403ca8  57                       push edi
00403ca9  8b fe                    mov edi, esi
00403cab  2b 79 0c                 sub edi, dword ptr [ecx + 0xc]
00403cae  83 c6 fc                 add esi, -4
00403cb1  c1 ef 0f                 shr edi, 0xf
00403cb4  8b cf                    mov ecx, edi
00403cb6  69 c9 04 02 00 00        imul ecx, ecx, 0x204
00403cbc  8d 8c 01 44 01 00 00     lea ecx, [ecx + eax + 0x144]
00403cc3  89 4d f0                 mov dword ptr [ebp - 0x10], ecx
00403cc6  8b 0e                    mov ecx, dword ptr [esi]
00403cc8  49                       dec ecx
00403cc9  f6 c1 01                 test cl, 1
00403ccc  89 4d fc                 mov dword ptr [ebp - 4], ecx
00403ccf  0f 85 d7 02 00 00        jne 0x403fac
00403cd5  53                       push ebx
00403cd6  8d 1c 31                 lea ebx, [ecx + esi]
00403cd9  8b 13                    mov edx, dword ptr [ebx]
00403cdb  89 55 f4                 mov dword ptr [ebp - 0xc], edx
00403cde  8b 56 fc                 mov edx, dword ptr [esi - 4]
00403ce1  89 55 f8                 mov dword ptr [ebp - 8], edx
00403ce4  8b 55 f4                 mov edx, dword ptr [ebp - 0xc]
00403ce7  f6 c2 01                 test dl, 1
00403cea  89 5d 0c                 mov dword ptr [ebp + 0xc], ebx
00403ced  75 74                    jne 0x403d63
00403cef  c1 fa 04                 sar edx, 4
00403cf2  4a                       dec edx
00403cf3  83 fa 3f                 cmp edx, 0x3f
00403cf6  76 03                    jbe 0x403cfb
00403cf8  6a 3f                    push 0x3f
00403cfa  5a                       pop edx
00403cfb  8b 4b 04                 mov ecx, dword ptr [ebx + 4]
00403cfe  3b 4b 08                 cmp ecx, dword ptr [ebx + 8]
00403d01  75 42                    jne 0x403d45
00403d03  83 fa 20                 cmp edx, 0x20
00403d06  bb 00 00 00 80           mov ebx, 0x80000000
00403d0b  73 19                    jae 0x403d26
00403d0d  8b ca                    mov ecx, edx
00403d0f  d3 eb                    shr ebx, cl
00403d11  8d 4c 02 04              lea ecx, [edx + eax + 4]
00403d15  f7 d3                    not ebx
00403d17  21 5c b8 44              and dword ptr [eax + edi*4 + 0x44], ebx
00403d1b  fe 09                    dec byte ptr [ecx]
00403d1d  75 23                    jne 0x403d42
00403d1f  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00403d22  21 19                    and dword ptr [ecx], ebx
00403d24  eb 1c                    jmp 0x403d42
00403d26  8d 4a e0                 lea ecx, [edx - 0x20]
00403d29  d3 eb                    shr ebx, cl
00403d2b  8d 4c 02 04              lea ecx, [edx + eax + 4]
00403d2f  f7 d3                    not ebx
00403d31  21 9c b8 c4 00 00 00     and dword ptr [eax + edi*4 + 0xc4], ebx
00403d38  fe 09                    dec byte ptr [ecx]
00403d3a  75 06                    jne 0x403d42
00403d3c  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00403d3f  21 59 04                 and dword ptr [ecx + 4], ebx
00403d42  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00403d45  8b 53 08                 mov edx, dword ptr [ebx + 8]
00403d48  8b 5b 04                 mov ebx, dword ptr [ebx + 4]
00403d4b  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00403d4e  03 4d f4                 add ecx, dword ptr [ebp - 0xc]
00403d51  89 5a 04                 mov dword ptr [edx + 4], ebx
00403d54  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00403d57  8b 5a 04                 mov ebx, dword ptr [edx + 4]
00403d5a  8b 52 08                 mov edx, dword ptr [edx + 8]
00403d5d  89 53 08                 mov dword ptr [ebx + 8], edx
00403d60  89 4d fc                 mov dword ptr [ebp - 4], ecx
00403d63  8b d1                    mov edx, ecx
00403d65  c1 fa 04                 sar edx, 4
00403d68  4a                       dec edx
00403d69  83 fa 3f                 cmp edx, 0x3f
00403d6c  76 03                    jbe 0x403d71
00403d6e  6a 3f                    push 0x3f
00403d70  5a                       pop edx
00403d71  8b 5d f8                 mov ebx, dword ptr [ebp - 8]
00403d74  83 e3 01                 and ebx, 1
00403d77  89 5d f4                 mov dword ptr [ebp - 0xc], ebx
00403d7a  0f 85 8f 00 00 00        jne 0x403e0f
00403d80  2b 75 f8                 sub esi, dword ptr [ebp - 8]
00403d83  8b 5d f8                 mov ebx, dword ptr [ebp - 8]
00403d86  c1 fb 04                 sar ebx, 4
00403d89  6a 3f                    push 0x3f
00403d8b  89 75 0c                 mov dword ptr [ebp + 0xc], esi
00403d8e  4b                       dec ebx
00403d8f  5e                       pop esi
00403d90  3b de                    cmp ebx, esi
00403d92  76 02                    jbe 0x403d96
00403d94  8b de                    mov ebx, esi
00403d96  03 4d f8                 add ecx, dword ptr [ebp - 8]
00403d99  8b d1                    mov edx, ecx
00403d9b  c1 fa 04                 sar edx, 4
00403d9e  4a                       dec edx
00403d9f  3b d6                    cmp edx, esi
00403da1  89 4d fc                 mov dword ptr [ebp - 4], ecx
00403da4  76 02                    jbe 0x403da8
00403da6  8b d6                    mov edx, esi
00403da8  3b da                    cmp ebx, edx
00403daa  74 5e                    je 0x403e0a
00403dac  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00403daf  8b 71 04                 mov esi, dword ptr [ecx + 4]
00403db2  3b 71 08                 cmp esi, dword ptr [ecx + 8]
00403db5  75 3b                    jne 0x403df2
00403db7  83 fb 20                 cmp ebx, 0x20
00403dba  be 00 00 00 80           mov esi, 0x80000000
00403dbf  73 17                    jae 0x403dd8
00403dc1  8b cb                    mov ecx, ebx
00403dc3  d3 ee                    shr esi, cl
00403dc5  f7 d6                    not esi
00403dc7  21 74 b8 44              and dword ptr [eax + edi*4 + 0x44], esi
00403dcb  fe 4c 03 04              dec byte ptr [ebx + eax + 4]
00403dcf  75 21                    jne 0x403df2
00403dd1  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00403dd4  21 31                    and dword ptr [ecx], esi
00403dd6  eb 1a                    jmp 0x403df2
00403dd8  8d 4b e0                 lea ecx, [ebx - 0x20]
00403ddb  d3 ee                    shr esi, cl
00403ddd  f7 d6                    not esi
00403ddf  21 b4 b8 c4 00 00 00     and dword ptr [eax + edi*4 + 0xc4], esi
00403de6  fe 4c 03 04              dec byte ptr [ebx + eax + 4]
00403dea  75 06                    jne 0x403df2
00403dec  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00403def  21 71 04                 and dword ptr [ecx + 4], esi
00403df2  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00403df5  8b 71 08                 mov esi, dword ptr [ecx + 8]
00403df8  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00403dfb  89 4e 04                 mov dword ptr [esi + 4], ecx
00403dfe  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00403e01  8b 71 04                 mov esi, dword ptr [ecx + 4]
00403e04  8b 49 08                 mov ecx, dword ptr [ecx + 8]
00403e07  89 4e 08                 mov dword ptr [esi + 8], ecx
00403e0a  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00403e0d  eb 03                    jmp 0x403e12
00403e0f  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00403e12  83 7d f4 00              cmp dword ptr [ebp - 0xc], 0
00403e16  75 08                    jne 0x403e20
00403e18  3b da                    cmp ebx, edx
00403e1a  0f 84 80 00 00 00        je 0x403ea0
00403e20  8b 4d f0                 mov ecx, dword ptr [ebp - 0x10]
00403e23  8d 0c d1                 lea ecx, [ecx + edx*8]
00403e26  8b 59 04                 mov ebx, dword ptr [ecx + 4]
00403e29  89 4e 08                 mov dword ptr [esi + 8], ecx
00403e2c  89 5e 04                 mov dword ptr [esi + 4], ebx
00403e2f  89 71 04                 mov dword ptr [ecx + 4], esi
00403e32  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00403e35  89 71 08                 mov dword ptr [ecx + 8], esi
00403e38  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00403e3b  3b 4e 08                 cmp ecx, dword ptr [esi + 8]
00403e3e  75 60                    jne 0x403ea0
00403e40  8a 4c 02 04              mov cl, byte ptr [edx + eax + 4]
00403e44  88 4d 0f                 mov byte ptr [ebp + 0xf], cl
00403e47  fe c1                    inc cl
00403e49  83 fa 20                 cmp edx, 0x20
00403e4c  88 4c 02 04              mov byte ptr [edx + eax + 4], cl
00403e50  73 25                    jae 0x403e77
00403e52  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
00403e56  75 0e                    jne 0x403e66
00403e58  8b ca                    mov ecx, edx
00403e5a  bb 00 00 00 80           mov ebx, 0x80000000
00403e5f  d3 eb                    shr ebx, cl
00403e61  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00403e64  09 19                    or dword ptr [ecx], ebx
00403e66  bb 00 00 00 80           mov ebx, 0x80000000
00403e6b  8b ca                    mov ecx, edx
00403e6d  d3 eb                    shr ebx, cl
00403e6f  8d 44 b8 44              lea eax, [eax + edi*4 + 0x44]
00403e73  09 18                    or dword ptr [eax], ebx
00403e75  eb 29                    jmp 0x403ea0
00403e77  80 7d 0f 00              cmp byte ptr [ebp + 0xf], 0
00403e7b  75 10                    jne 0x403e8d
00403e7d  8d 4a e0                 lea ecx, [edx - 0x20]
00403e80  bb 00 00 00 80           mov ebx, 0x80000000
00403e85  d3 eb                    shr ebx, cl
00403e87  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00403e8a  09 59 04                 or dword ptr [ecx + 4], ebx
00403e8d  8d 4a e0                 lea ecx, [edx - 0x20]
00403e90  ba 00 00 00 80           mov edx, 0x80000000
00403e95  d3 ea                    shr edx, cl
00403e97  8d 84 b8 c4 00 00 00     lea eax, [eax + edi*4 + 0xc4]
00403e9e  09 10                    or dword ptr [eax], edx
00403ea0  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00403ea3  89 06                    mov dword ptr [esi], eax
00403ea5  89 44 30 fc              mov dword ptr [eax + esi - 4], eax
00403ea9  8b 45 f0                 mov eax, dword ptr [ebp - 0x10]
00403eac  ff 08                    dec dword ptr [eax]
00403eae  0f 85 f7 00 00 00        jne 0x403fab
00403eb4  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403eb9  85 c0                    test eax, eax
00403ebb  0f 84 dc 00 00 00        je 0x403f9d
00403ec1  8b 0d 5c ab 40 00        mov ecx, dword ptr [0x40ab5c]
00403ec7  8b 35 88 70 40 00        mov esi, dword ptr [0x407088]
00403ecd  68 00 40 00 00           push 0x4000
00403ed2  c1 e1 0f                 shl ecx, 0xf
00403ed5  03 48 0c                 add ecx, dword ptr [eax + 0xc]
00403ed8  bb 00 80 00 00           mov ebx, 0x8000
00403edd  53                       push ebx
00403ede  51                       push ecx
00403edf  ff d6                    call esi
00403ee1  8b 0d 5c ab 40 00        mov ecx, dword ptr [0x40ab5c]
00403ee7  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403eec  ba 00 00 00 80           mov edx, 0x80000000
00403ef1  d3 ea                    shr edx, cl
00403ef3  09 50 08                 or dword ptr [eax + 8], edx
00403ef6  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403efb  8b 40 10                 mov eax, dword ptr [eax + 0x10]
00403efe  8b 0d 5c ab 40 00        mov ecx, dword ptr [0x40ab5c]
00403f04  83 a4 88 c4 00 00 00 00  and dword ptr [eax + ecx*4 + 0xc4], 0
00403f0c  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403f11  8b 40 10                 mov eax, dword ptr [eax + 0x10]
00403f14  fe 48 43                 dec byte ptr [eax + 0x43]
00403f17  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403f1c  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
00403f1f  80 79 43 00              cmp byte ptr [ecx + 0x43], 0
00403f23  75 09                    jne 0x403f2e
00403f25  83 60 04 fe              and dword ptr [eax + 4], 0xfffffffe
00403f29  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403f2e  83 78 08 ff              cmp dword ptr [eax + 8], -1
00403f32  75 69                    jne 0x403f9d
00403f34  53                       push ebx
00403f35  6a 00                    push 0
00403f37  ff 70 0c                 push dword ptr [eax + 0xc]
00403f3a  ff d6                    call esi
00403f3c  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403f41  ff 70 10                 push dword ptr [eax + 0x10]
00403f44  6a 00                    push 0
00403f46  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00403f4c  ff 15 38 70 40 00        call dword ptr [0x407038]
00403f52  a1 48 ab 40 00           mov eax, dword ptr [0x40ab48]
00403f57  8b 15 4c ab 40 00        mov edx, dword ptr [0x40ab4c]
00403f5d  8d 04 80                 lea eax, [eax + eax*4]
00403f60  c1 e0 02                 shl eax, 2
00403f63  8b c8                    mov ecx, eax
00403f65  a1 44 ab 40 00           mov eax, dword ptr [0x40ab44]
00403f6a  2b c8                    sub ecx, eax
00403f6c  8d 4c 11 ec              lea ecx, [ecx + edx - 0x14]
00403f70  51                       push ecx
00403f71  8d 48 14                 lea ecx, [eax + 0x14]
00403f74  51                       push ecx
00403f75  50                       push eax
00403f76  e8 35 dc ff ff           call 0x401bb0
00403f7b  8b 45 08                 mov eax, dword ptr [ebp + 8]
00403f7e  83 c4 0c                 add esp, 0xc
00403f81  ff 0d 48 ab 40 00        dec dword ptr [0x40ab48]
00403f87  3b 05 44 ab 40 00        cmp eax, dword ptr [0x40ab44]
00403f8d  76 04                    jbe 0x403f93
00403f8f  83 6d 08 14              sub dword ptr [ebp + 8], 0x14
00403f93  a1 4c ab 40 00           mov eax, dword ptr [0x40ab4c]
00403f98  a3 54 ab 40 00           mov dword ptr [0x40ab54], eax
00403f9d  8b 45 08                 mov eax, dword ptr [ebp + 8]
00403fa0  a3 44 ab 40 00           mov dword ptr [0x40ab44], eax
00403fa5  89 3d 5c ab 40 00        mov dword ptr [0x40ab5c], edi
00403fab  5b                       pop ebx
00403fac  5f                       pop edi
00403fad  5e                       pop esi
00403fae  c9                       leave
00403faf  c3                       ret
