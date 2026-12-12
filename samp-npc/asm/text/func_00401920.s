; FUN_00401920 @ 0x00401920, 39 bytes
00401920  56                       push esi
00401921  57                       push edi
00401922  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00401926  33 f6                    xor esi, esi
00401928  85 ff                    test edi, edi
0040192a  76 16                    jbe 0x401942
0040192c  53                       push ebx
0040192d  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
00401931  33 c0                    xor eax, eax
00401933  8a 04 1e                 mov al, byte ptr [esi + ebx]
00401936  50                       push eax
00401937  e8 a4 ff ff ff           call 0x4018e0
0040193c  46                       inc esi
0040193d  3b f7                    cmp esi, edi
0040193f  72 f0                    jb 0x401931
00401941  5b                       pop ebx
00401942  5f                       pop edi
00401943  5e                       pop esi
00401944  c2 08 00                 ret 8
