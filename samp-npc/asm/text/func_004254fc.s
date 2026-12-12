; FUN_004254fc @ 0x004254fc, 70 bytes
004254fc  6a 0c                    push 0xc
004254fe  68 e0 68 43 00           push 0x4368e0
00425503  e8 d4 30 00 00           call 0x4285dc
00425508  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
0042550c  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042550f  f6 46 0c 40              test byte ptr [esi + 0xc], 0x40
00425513  74 0d                    je 0x425522
00425515  83 66 0c 00              and dword ptr [esi + 0xc], 0
00425519  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042551c  e8 f6 30 00 00           call 0x428617
00425521  c3                       ret
00425522  56                       push esi
00425523  e8 35 14 00 00           call 0x42695d
00425528  59                       pop ecx
00425529  83 65 fc 00              and dword ptr [ebp - 4], 0
0042552d  56                       push esi
0042552e  e8 7d ff ff ff           call 0x4254b0
00425533  59                       pop ecx
00425534  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425537  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042553b  e8 05 00 00 00           call 0x425545
00425540  eb d7                    jmp 0x425519
