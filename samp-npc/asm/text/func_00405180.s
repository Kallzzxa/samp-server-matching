; FUN_00405180 @ 0x00405180, 88 bytes
00405180  55                       push ebp
00405181  8b ec                    mov ebp, esp
00405183  51                       push ecx
00405184  56                       push esi
00405185  57                       push edi
00405186  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
0040518d  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00405190  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00405193  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00405196  8b 06                    mov eax, dword ptr [esi]
00405198  33 d2                    xor edx, edx
0040519a  29 07                    sub dword ptr [edi], eax
0040519c  8b 46 04                 mov eax, dword ptr [esi + 4]
0040519f  19 47 04                 sbb dword ptr [edi + 4], eax
004051a2  8b 46 08                 mov eax, dword ptr [esi + 8]
004051a5  19 47 08                 sbb dword ptr [edi + 8], eax
004051a8  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004051ab  19 47 0c                 sbb dword ptr [edi + 0xc], eax
004051ae  e3 22                    jecxz 0x4051d2
004051b0  42                       inc edx
004051b1  42                       inc edx
004051b2  8b 04 d6                 mov eax, dword ptr [esi + edx*8]
004051b5  19 04 d7                 sbb dword ptr [edi + edx*8], eax
004051b8  8b 44 d6 04              mov eax, dword ptr [esi + edx*8 + 4]
004051bc  19 44 d7 04              sbb dword ptr [edi + edx*8 + 4], eax
004051c0  8b 44 d6 08              mov eax, dword ptr [esi + edx*8 + 8]
004051c4  19 44 d7 08              sbb dword ptr [edi + edx*8 + 8], eax
004051c8  8b 44 d6 0c              mov eax, dword ptr [esi + edx*8 + 0xc]
004051cc  19 44 d7 0c              sbb dword ptr [edi + edx*8 + 0xc], eax
004051d0  e2 de                    loop 0x4051b0
004051d2  5f                       pop edi
004051d3  5e                       pop esi
004051d4  8b e5                    mov esp, ebp
004051d6  5d                       pop ebp
004051d7  c3                       ret
