; FUN_00404f00 @ 0x00404f00, 88 bytes
00404f00  55                       push ebp
00404f01  8b ec                    mov ebp, esp
00404f03  51                       push ecx
00404f04  56                       push esi
00404f05  57                       push edi
00404f06  c7 45 fc 00 00 00 00     mov dword ptr [ebp - 4], 0
00404f0d  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00404f10  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00404f13  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00404f16  8b 06                    mov eax, dword ptr [esi]
00404f18  33 d2                    xor edx, edx
00404f1a  29 07                    sub dword ptr [edi], eax
00404f1c  8b 46 04                 mov eax, dword ptr [esi + 4]
00404f1f  19 47 04                 sbb dword ptr [edi + 4], eax
00404f22  8b 46 08                 mov eax, dword ptr [esi + 8]
00404f25  19 47 08                 sbb dword ptr [edi + 8], eax
00404f28  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404f2b  19 47 0c                 sbb dword ptr [edi + 0xc], eax
00404f2e  e3 22                    jecxz 0x404f52
00404f30  42                       inc edx
00404f31  42                       inc edx
00404f32  8b 04 d6                 mov eax, dword ptr [esi + edx*8]
00404f35  19 04 d7                 sbb dword ptr [edi + edx*8], eax
00404f38  8b 44 d6 04              mov eax, dword ptr [esi + edx*8 + 4]
00404f3c  19 44 d7 04              sbb dword ptr [edi + edx*8 + 4], eax
00404f40  8b 44 d6 08              mov eax, dword ptr [esi + edx*8 + 8]
00404f44  19 44 d7 08              sbb dword ptr [edi + edx*8 + 8], eax
00404f48  8b 44 d6 0c              mov eax, dword ptr [esi + edx*8 + 0xc]
00404f4c  19 44 d7 0c              sbb dword ptr [edi + edx*8 + 0xc], eax
00404f50  e2 de                    loop 0x404f30
00404f52  5f                       pop edi
00404f53  5e                       pop esi
00404f54  8b e5                    mov esp, ebp
00404f56  5d                       pop ebp
00404f57  c3                       ret
