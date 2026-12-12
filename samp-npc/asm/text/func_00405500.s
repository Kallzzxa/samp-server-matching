; FUN_00405500 @ 0x00405500, 88 bytes
00405500  55                       push ebp
00405501  8b ec                    mov ebp, esp
00405503  51                       push ecx
00405504  56                       push esi
00405505  57                       push edi
00405506  c7 45 fc 03 00 00 00     mov dword ptr [ebp - 4], 3
0040550d  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00405510  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00405513  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00405516  8b 06                    mov eax, dword ptr [esi]
00405518  33 d2                    xor edx, edx
0040551a  01 07                    add dword ptr [edi], eax
0040551c  8b 46 04                 mov eax, dword ptr [esi + 4]
0040551f  11 47 04                 adc dword ptr [edi + 4], eax
00405522  8b 46 08                 mov eax, dword ptr [esi + 8]
00405525  11 47 08                 adc dword ptr [edi + 8], eax
00405528  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040552b  11 47 0c                 adc dword ptr [edi + 0xc], eax
0040552e  e3 22                    jecxz 0x405552
00405530  42                       inc edx
00405531  42                       inc edx
00405532  8b 04 d6                 mov eax, dword ptr [esi + edx*8]
00405535  11 04 d7                 adc dword ptr [edi + edx*8], eax
00405538  8b 44 d6 04              mov eax, dword ptr [esi + edx*8 + 4]
0040553c  11 44 d7 04              adc dword ptr [edi + edx*8 + 4], eax
00405540  8b 44 d6 08              mov eax, dword ptr [esi + edx*8 + 8]
00405544  11 44 d7 08              adc dword ptr [edi + edx*8 + 8], eax
00405548  8b 44 d6 0c              mov eax, dword ptr [esi + edx*8 + 0xc]
0040554c  11 44 d7 0c              adc dword ptr [edi + edx*8 + 0xc], eax
00405550  e2 de                    loop 0x405530
00405552  5f                       pop edi
00405553  5e                       pop esi
00405554  8b e5                    mov esp, ebp
00405556  5d                       pop ebp
00405557  c3                       ret
