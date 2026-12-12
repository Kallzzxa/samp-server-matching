; FUN_0040fd50 @ 0x0040fd50, 417 bytes
0040fd50  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040fd54  83 ec 08                 sub esp, 8
0040fd57  83 f8 0a                 cmp eax, 0xa
0040fd5a  53                       push ebx
0040fd5b  56                       push esi
0040fd5c  57                       push edi
0040fd5d  8b d9                    mov ebx, ecx
0040fd5f  7f 04                    jg 0x40fd65
0040fd61  85 c0                    test eax, eax
0040fd63  7d 08                    jge 0x40fd6d
0040fd65  c7 44 24 24 08 00 00 00  mov dword ptr [esp + 0x24], 8
0040fd6d  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0040fd71  83 f8 04                 cmp eax, 4
0040fd74  7f 04                    jg 0x40fd7a
0040fd76  85 c0                    test eax, eax
0040fd78  7d 08                    jge 0x40fd82
0040fd7a  c7 44 24 20 01 00 00 00  mov dword ptr [esp + 0x20], 1
0040fd82  80 7c 24 28 20           cmp byte ptr [esp + 0x28], 0x20
0040fd87  72 05                    jb 0x40fd8e
0040fd89  c6 44 24 28 00           mov byte ptr [esp + 0x28], 0
0040fd8e  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0040fd92  8d 7e 07                 lea edi, [esi + 7]
0040fd95  c1 ff 03                 sar edi, 3
0040fd98  85 f6                    test esi, esi
0040fd9a  89 7c 24 0c              mov dword ptr [esp + 0xc], edi
0040fd9e  75 0b                    jne 0x40fdab
0040fda0  5f                       pop edi
0040fda1  5e                       pop esi
0040fda2  32 c0                    xor al, al
0040fda4  5b                       pop ebx
0040fda5  83 c4 08                 add esp, 8
0040fda8  c2 24 00                 ret 0x24
0040fdab  55                       push ebp
0040fdac  8d 8b f2 06 00 00        lea ecx, [ebx + 0x6f2]
0040fdb2  e8 39 ea ff ff           call 0x40e7f0
0040fdb7  8b 4c 24 3c              mov ecx, dword ptr [esp + 0x3c]
0040fdbb  8b e8                    mov ebp, eax
0040fdbd  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
0040fdc1  89 45 1b                 mov dword ptr [ebp + 0x1b], eax
0040fdc4  8a 44 24 30              mov al, byte ptr [esp + 0x30]
0040fdc8  84 c0                    test al, al
0040fdca  89 6c 24 14              mov dword ptr [esp + 0x14], ebp
0040fdce  89 4d 1f                 mov dword ptr [ebp + 0x1f], ecx
0040fdd1  74 2c                    je 0x40fdff
0040fdd3  57                       push edi
0040fdd4  e8 4e 4a 01 00           call 0x424827
0040fdd9  8b 74 24 20              mov esi, dword ptr [esp + 0x20]
0040fddd  8b cf                    mov ecx, edi
0040fddf  8b d1                    mov edx, ecx
0040fde1  c1 e9 02                 shr ecx, 2
0040fde4  89 45 2f                 mov dword ptr [ebp + 0x2f], eax
0040fde7  8b f8                    mov edi, eax
0040fde9  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040fdeb  8b ca                    mov ecx, edx
0040fded  83 c4 04                 add esp, 4
0040fdf0  83 e1 03                 and ecx, 3
0040fdf3  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040fdf5  8b 74 24 20              mov esi, dword ptr [esp + 0x20]
0040fdf9  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0040fdfd  eb 07                    jmp 0x40fe06
0040fdff  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0040fe03  89 45 2f                 mov dword ptr [ebp + 0x2f], eax
0040fe06  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
0040fe0a  89 75 2b                 mov dword ptr [ebp + 0x2b], esi
0040fe0d  33 c0                    xor eax, eax
0040fe0f  89 45 23                 mov dword ptr [ebp + 0x23], eax
0040fe12  89 45 27                 mov dword ptr [ebp + 0x27], eax
0040fe15  66 8b 8b b0 00 00 00     mov cx, word ptr [ebx + 0xb0]
0040fe1c  66 89 4d 00              mov word ptr [ebp], cx
0040fe20  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0040fe24  89 55 06                 mov dword ptr [ebp + 6], edx
0040fe27  89 4d 0a                 mov dword ptr [ebp + 0xa], ecx
0040fe2a  55                       push ebp
0040fe2b  8b cb                    mov ecx, ebx
0040fe2d  89 45 17                 mov dword ptr [ebp + 0x17], eax
0040fe30  e8 db dd ff ff           call 0x40dc10
0040fe35  8b 74 24 34              mov esi, dword ptr [esp + 0x34]
0040fe39  83 c0 07                 add eax, 7
0040fe3c  c1 f8 03                 sar eax, 3
0040fe3f  2b f0                    sub esi, eax
0040fe41  8d 8b 63 04 00 00        lea ecx, [ebx + 0x463]
0040fe47  83 ee 1c                 sub esi, 0x1c
0040fe4a  e8 f1 a4 00 00           call 0x41a340
0040fe4f  84 c0                    test al, al
0040fe51  74 03                    je 0x40fe56
0040fe53  83 ee 08                 sub esi, 8
0040fe56  3b fe                    cmp edi, esi
0040fe58  0f 9f c1                 setg cl
0040fe5b  84 c9                    test cl, cl
0040fe5d  74 08                    je 0x40fe67
0040fe5f  ff 83 7f 03 00 00        inc dword ptr [ebx + 0x37f]
0040fe65  eb 06                    jmp 0x40fe6d
0040fe67  ff 83 7b 03 00 00        inc dword ptr [ebx + 0x37b]
0040fe6d  66 ff 83 b0 00 00 00     inc word ptr [ebx + 0xb0]
0040fe74  8b 45 0a                 mov eax, dword ptr [ebp + 0xa]
0040fe77  83 f8 0a                 cmp eax, 0xa
0040fe7a  74 1d                    je 0x40fe99
0040fe7c  83 f8 07                 cmp eax, 7
0040fe7f  74 18                    je 0x40fe99
0040fe81  83 f8 09                 cmp eax, 9
0040fe84  75 2e                    jne 0x40feb4
0040fe86  8a 44 24 2c              mov al, byte ptr [esp + 0x2c]
0040fe8a  0f b6 d0                 movzx edx, al
0040fe8d  88 45 0e                 mov byte ptr [ebp + 0xe], al
0040fe90  8d 84 53 cb 01 00 00     lea eax, [ebx + edx*2 + 0x1cb]
0040fe97  eb 11                    jmp 0x40feaa
0040fe99  8a 44 24 2c              mov al, byte ptr [esp + 0x2c]
0040fe9d  88 45 0e                 mov byte ptr [ebp + 0xe], al
0040fea0  0f b6 c0                 movzx eax, al
0040fea3  8d 84 43 0b 02 00 00     lea eax, [ebx + eax*2 + 0x20b]
0040feaa  66 8b 10                 mov dx, word ptr [eax]
0040fead  66 89 55 0f              mov word ptr [ebp + 0xf], dx
0040feb1  66 ff 00                 inc word ptr [eax]
0040feb4  84 c9                    test cl, cl
0040feb6  74 19                    je 0x40fed1
0040feb8  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0040febc  50                       push eax
0040febd  55                       push ebp
0040febe  8b cb                    mov ecx, ebx
0040fec0  e8 2b ed ff ff           call 0x40ebf0
0040fec5  5d                       pop ebp
0040fec6  5f                       pop edi
0040fec7  5e                       pop esi
0040fec8  b0 01                    mov al, 1
0040feca  5b                       pop ebx
0040fecb  83 c4 08                 add esp, 8
0040fece  c2 24 00                 ret 0x24
0040fed1  8b 55 06                 mov edx, dword ptr [ebp + 6]
0040fed4  8d 4c 24 14              lea ecx, [esp + 0x14]
0040fed8  c1 e2 04                 shl edx, 4
0040fedb  51                       push ecx
0040fedc  8d 4c 1a 64              lea ecx, [edx + ebx + 0x64]
0040fee0  e8 bb e6 ff ff           call 0x40e5a0
0040fee5  5d                       pop ebp
0040fee6  5f                       pop edi
0040fee7  5e                       pop esi
0040fee8  b0 01                    mov al, 1
0040feea  5b                       pop ebx
0040feeb  83 c4 08                 add esp, 8
0040feee  c2 24 00                 ret 0x24
