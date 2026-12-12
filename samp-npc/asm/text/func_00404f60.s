; FUN_00404f60 @ 0x00404f60, 88 bytes
00404f60  55                       push ebp
00404f61  8b ec                    mov ebp, esp
00404f63  51                       push ecx
00404f64  56                       push esi
00404f65  57                       push edi
00404f66  c7 45 fc 00 00 00 00     mov dword ptr [ebp - 4], 0
00404f6d  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00404f70  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00404f73  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00404f76  8b 06                    mov eax, dword ptr [esi]
00404f78  33 d2                    xor edx, edx
00404f7a  01 07                    add dword ptr [edi], eax
00404f7c  8b 46 04                 mov eax, dword ptr [esi + 4]
00404f7f  11 47 04                 adc dword ptr [edi + 4], eax
00404f82  8b 46 08                 mov eax, dword ptr [esi + 8]
00404f85  11 47 08                 adc dword ptr [edi + 8], eax
00404f88  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404f8b  11 47 0c                 adc dword ptr [edi + 0xc], eax
00404f8e  e3 22                    jecxz 0x404fb2
00404f90  42                       inc edx
00404f91  42                       inc edx
00404f92  8b 04 d6                 mov eax, dword ptr [esi + edx*8]
00404f95  11 04 d7                 adc dword ptr [edi + edx*8], eax
00404f98  8b 44 d6 04              mov eax, dword ptr [esi + edx*8 + 4]
00404f9c  11 44 d7 04              adc dword ptr [edi + edx*8 + 4], eax
00404fa0  8b 44 d6 08              mov eax, dword ptr [esi + edx*8 + 8]
00404fa4  11 44 d7 08              adc dword ptr [edi + edx*8 + 8], eax
00404fa8  8b 44 d6 0c              mov eax, dword ptr [esi + edx*8 + 0xc]
00404fac  11 44 d7 0c              adc dword ptr [edi + edx*8 + 0xc], eax
00404fb0  e2 de                    loop 0x404f90
00404fb2  5f                       pop edi
00404fb3  5e                       pop esi
00404fb4  8b e5                    mov esp, ebp
00404fb6  5d                       pop ebp
00404fb7  c3                       ret
