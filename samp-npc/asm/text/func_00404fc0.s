; FUN_00404fc0 @ 0x00404fc0, 88 bytes
00404fc0  55                       push ebp
00404fc1  8b ec                    mov ebp, esp
00404fc3  51                       push ecx
00404fc4  56                       push esi
00404fc5  57                       push edi
00404fc6  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
00404fcd  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00404fd0  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00404fd3  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00404fd6  8b 06                    mov eax, dword ptr [esi]
00404fd8  33 d2                    xor edx, edx
00404fda  01 07                    add dword ptr [edi], eax
00404fdc  8b 46 04                 mov eax, dword ptr [esi + 4]
00404fdf  11 47 04                 adc dword ptr [edi + 4], eax
00404fe2  8b 46 08                 mov eax, dword ptr [esi + 8]
00404fe5  11 47 08                 adc dword ptr [edi + 8], eax
00404fe8  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00404feb  11 47 0c                 adc dword ptr [edi + 0xc], eax
00404fee  e3 22                    jecxz 0x405012
00404ff0  42                       inc edx
00404ff1  42                       inc edx
00404ff2  8b 04 d6                 mov eax, dword ptr [esi + edx*8]
00404ff5  11 04 d7                 adc dword ptr [edi + edx*8], eax
00404ff8  8b 44 d6 04              mov eax, dword ptr [esi + edx*8 + 4]
00404ffc  11 44 d7 04              adc dword ptr [edi + edx*8 + 4], eax
00405000  8b 44 d6 08              mov eax, dword ptr [esi + edx*8 + 8]
00405004  11 44 d7 08              adc dword ptr [edi + edx*8 + 8], eax
00405008  8b 44 d6 0c              mov eax, dword ptr [esi + edx*8 + 0xc]
0040500c  11 44 d7 0c              adc dword ptr [edi + edx*8 + 0xc], eax
00405010  e2 de                    loop 0x404ff0
00405012  5f                       pop edi
00405013  5e                       pop esi
00405014  8b e5                    mov esp, ebp
00405016  5d                       pop ebp
00405017  c3                       ret
