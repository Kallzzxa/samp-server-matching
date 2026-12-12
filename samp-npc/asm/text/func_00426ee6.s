; FUN_00426ee6 @ 0x00426ee6, 80 bytes
00426ee6  83 fb ff                 cmp ebx, -1
00426ee9  74 39                    je 0x426f24
00426eeb  57                       push edi
00426eec  e8 a5 5a 00 00           call 0x42c996
00426ef1  59                       pop ecx
00426ef2  89 46 1c                 mov dword ptr [esi + 0x1c], eax
00426ef5  33 c9                    xor ecx, ecx
00426ef7  3b c1                    cmp eax, ecx
00426ef9  75 09                    jne 0x426f04
00426efb  53                       push ebx
00426efc  e8 29 38 00 00           call 0x42a72a
00426f01  59                       pop ecx
00426f02  eb 20                    jmp 0x426f24
00426f04  89 4e 04                 mov dword ptr [esi + 4], ecx
00426f07  89 0e                    mov dword ptr [esi], ecx
00426f09  89 4e 08                 mov dword ptr [esi + 8], ecx
00426f0c  a1 c4 6e 47 00           mov eax, dword ptr [0x476ec4]
00426f11  0d 80 00 00 00           or eax, 0x80
00426f16  89 46 0c                 mov dword ptr [esi + 0xc], eax
00426f19  89 5e 10                 mov dword ptr [esi + 0x10], ebx
00426f1c  89 75 dc                 mov dword ptr [ebp - 0x24], esi
00426f1f  eb 03                    jmp 0x426f24
00426f21  8b 75 e4                 mov esi, dword ptr [ebp - 0x1c]
00426f24  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00426f28  e8 0c 00 00 00           call 0x426f39
00426f2d  8b 45 dc                 mov eax, dword ptr [ebp - 0x24]
00426f30  e8 e2 16 00 00           call 0x428617
00426f35  c3                       ret
