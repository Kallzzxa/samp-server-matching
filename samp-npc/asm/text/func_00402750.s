; FUN_00402750 @ 0x00402750, 40 bytes
00402750  8b 01                    mov eax, dword ptr [ecx]
00402752  56                       push esi
00402753  8b 74 24 08              mov esi, dword ptr [esp + 8]
00402757  8b 16                    mov edx, dword ptr [esi]
00402759  3b c2                    cmp eax, edx
0040275b  72 12                    jb 0x40276f
0040275d  75 0a                    jne 0x402769
0040275f  66 8b 41 04              mov ax, word ptr [ecx + 4]
00402763  66 3b 46 04              cmp ax, word ptr [esi + 4]
00402767  72 06                    jb 0x40276f
00402769  33 c0                    xor eax, eax
0040276b  5e                       pop esi
0040276c  c2 04 00                 ret 4
0040276f  b8 01 00 00 00           mov eax, 1
00402774  5e                       pop esi
00402775  c2 04 00                 ret 4
