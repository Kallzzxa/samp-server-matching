; FUN_00405310 @ 0x00405310, 88 bytes
00405310  55                       push ebp
00405311  8b ec                    mov ebp, esp
00405313  51                       push ecx
00405314  56                       push esi
00405315  57                       push edi
00405316  c7 45 fc 03 00 00 00     mov dword ptr [ebp - 4], 3
0040531d  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00405320  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00405323  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00405326  8b 06                    mov eax, dword ptr [esi]
00405328  33 d2                    xor edx, edx
0040532a  29 07                    sub dword ptr [edi], eax
0040532c  8b 46 04                 mov eax, dword ptr [esi + 4]
0040532f  19 47 04                 sbb dword ptr [edi + 4], eax
00405332  8b 46 08                 mov eax, dword ptr [esi + 8]
00405335  19 47 08                 sbb dword ptr [edi + 8], eax
00405338  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0040533b  19 47 0c                 sbb dword ptr [edi + 0xc], eax
0040533e  e3 22                    jecxz 0x405362
00405340  42                       inc edx
00405341  42                       inc edx
00405342  8b 04 d6                 mov eax, dword ptr [esi + edx*8]
00405345  19 04 d7                 sbb dword ptr [edi + edx*8], eax
00405348  8b 44 d6 04              mov eax, dword ptr [esi + edx*8 + 4]
0040534c  19 44 d7 04              sbb dword ptr [edi + edx*8 + 4], eax
00405350  8b 44 d6 08              mov eax, dword ptr [esi + edx*8 + 8]
00405354  19 44 d7 08              sbb dword ptr [edi + edx*8 + 8], eax
00405358  8b 44 d6 0c              mov eax, dword ptr [esi + edx*8 + 0xc]
0040535c  19 44 d7 0c              sbb dword ptr [edi + edx*8 + 0xc], eax
00405360  e2 de                    loop 0x405340
00405362  5f                       pop edi
00405363  5e                       pop esi
00405364  8b e5                    mov esp, ebp
00405366  5d                       pop ebp
00405367  c3                       ret
