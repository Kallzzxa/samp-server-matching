; ___sbh_alloc_new_group @ 0x00427ef8, 262 bytes
00427ef8  55                       push ebp
00427ef9  8b ec                    mov ebp, esp
00427efb  51                       push ecx
00427efc  51                       push ecx
00427efd  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00427f00  8b 41 08                 mov eax, dword ptr [ecx + 8]
00427f03  53                       push ebx
00427f04  56                       push esi
00427f05  8b 71 10                 mov esi, dword ptr [ecx + 0x10]
00427f08  57                       push edi
00427f09  33 db                    xor ebx, ebx
00427f0b  eb 03                    jmp 0x427f10
00427f0d  d1 e0                    shl eax, 1
00427f0f  43                       inc ebx
00427f10  85 c0                    test eax, eax
00427f12  7d f9                    jge 0x427f0d
00427f14  8b c3                    mov eax, ebx
00427f16  69 c0 04 02 00 00        imul eax, eax, 0x204
00427f1c  8d 84 30 44 01 00 00     lea eax, [eax + esi + 0x144]
00427f23  6a 3f                    push 0x3f
00427f25  89 45 f8                 mov dword ptr [ebp - 8], eax
00427f28  5a                       pop edx
00427f29  89 40 08                 mov dword ptr [eax + 8], eax
00427f2c  89 40 04                 mov dword ptr [eax + 4], eax
00427f2f  83 c0 08                 add eax, 8
00427f32  4a                       dec edx
00427f33  75 f4                    jne 0x427f29
00427f35  6a 04                    push 4
00427f37  8b fb                    mov edi, ebx
00427f39  68 00 10 00 00           push 0x1000
00427f3e  c1 e7 0f                 shl edi, 0xf
00427f41  03 79 0c                 add edi, dword ptr [ecx + 0xc]
00427f44  68 00 80 00 00           push 0x8000
00427f49  57                       push edi
00427f4a  ff 15 0c 51 43 00        call dword ptr [0x43510c]
00427f50  85 c0                    test eax, eax
00427f52  75 08                    jne 0x427f5c
00427f54  83 c8 ff                 or eax, 0xffffffff
00427f57  e9 9d 00 00 00           jmp 0x427ff9
00427f5c  8d 97 00 70 00 00        lea edx, [edi + 0x7000]
00427f62  3b fa                    cmp edi, edx
00427f64  89 55 fc                 mov dword ptr [ebp - 4], edx
00427f67  77 43                    ja 0x427fac
00427f69  8b ca                    mov ecx, edx
00427f6b  2b cf                    sub ecx, edi
00427f6d  c1 e9 0c                 shr ecx, 0xc
00427f70  8d 47 10                 lea eax, [edi + 0x10]
00427f73  41                       inc ecx
00427f74  83 48 f8 ff              or dword ptr [eax - 8], 0xffffffff
00427f78  83 88 ec 0f 00 00 ff     or dword ptr [eax + 0xfec], 0xffffffff
00427f7f  8d 90 fc 0f 00 00        lea edx, [eax + 0xffc]
00427f85  89 10                    mov dword ptr [eax], edx
00427f87  8d 90 fc ef ff ff        lea edx, [eax - 0x1004]
00427f8d  c7 40 fc f0 0f 00 00     mov dword ptr [eax - 4], 0xff0
00427f94  89 50 04                 mov dword ptr [eax + 4], edx
00427f97  c7 80 e8 0f 00 00 f0 0f 00 00 mov dword ptr [eax + 0xfe8], 0xff0
00427fa1  05 00 10 00 00           add eax, 0x1000
00427fa6  49                       dec ecx
00427fa7  75 cb                    jne 0x427f74
00427fa9  8b 55 fc                 mov edx, dword ptr [ebp - 4]
00427fac  8b 45 f8                 mov eax, dword ptr [ebp - 8]
00427faf  05 f8 01 00 00           add eax, 0x1f8
00427fb4  8d 4f 0c                 lea ecx, [edi + 0xc]
00427fb7  89 48 04                 mov dword ptr [eax + 4], ecx
00427fba  89 41 08                 mov dword ptr [ecx + 8], eax
00427fbd  8d 4a 0c                 lea ecx, [edx + 0xc]
00427fc0  89 48 08                 mov dword ptr [eax + 8], ecx
00427fc3  89 41 04                 mov dword ptr [ecx + 4], eax
00427fc6  83 64 9e 44 00           and dword ptr [esi + ebx*4 + 0x44], 0
00427fcb  33 ff                    xor edi, edi
00427fcd  47                       inc edi
00427fce  89 bc 9e c4 00 00 00     mov dword ptr [esi + ebx*4 + 0xc4], edi
00427fd5  8a 46 43                 mov al, byte ptr [esi + 0x43]
00427fd8  8a c8                    mov cl, al
00427fda  fe c1                    inc cl
00427fdc  84 c0                    test al, al
00427fde  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427fe1  88 4e 43                 mov byte ptr [esi + 0x43], cl
00427fe4  75 03                    jne 0x427fe9
00427fe6  09 78 04                 or dword ptr [eax + 4], edi
00427fe9  ba 00 00 00 80           mov edx, 0x80000000
00427fee  8b cb                    mov ecx, ebx
00427ff0  d3 ea                    shr edx, cl
00427ff2  f7 d2                    not edx
00427ff4  21 50 08                 and dword ptr [eax + 8], edx
00427ff7  8b c3                    mov eax, ebx
00427ff9  5f                       pop edi
00427ffa  5e                       pop esi
00427ffb  5b                       pop ebx
00427ffc  c9                       leave
00427ffd  c3                       ret
