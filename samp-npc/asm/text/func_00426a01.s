; FUN_00426a01 @ 0x00426a01, 57 bytes
00426a01  55                       push ebp
00426a02  8b ec                    mov ebp, esp
00426a04  51                       push ecx
00426a05  51                       push ecx
00426a06  8d 45 f8                 lea eax, [ebp - 8]
00426a09  50                       push eax
00426a0a  ff 15 f4 50 43 00        call dword ptr [0x4350f4]
00426a10  8b 45 f8                 mov eax, dword ptr [ebp - 8]
00426a13  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00426a16  6a 00                    push 0
00426a18  05 00 80 c1 2a           add eax, 0x2ac18000
00426a1d  68 80 96 98 00           push 0x989680
00426a22  81 d1 21 4e 62 fe        adc ecx, 0xfe624e21
00426a28  51                       push ecx
00426a29  50                       push eax
00426a2a  e8 d1 58 00 00           call 0x42c300
00426a2f  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00426a32  85 c9                    test ecx, ecx
00426a34  74 02                    je 0x426a38
00426a36  89 01                    mov dword ptr [ecx], eax
00426a38  c9                       leave
00426a39  c3                       ret
