; FUN_0041cf20 @ 0x0041cf20, 25 bytes
0041cf20  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041cf24  56                       push esi
0041cf25  50                       push eax
0041cf26  8b f1                    mov esi, ecx
0041cf28  e8 83 ff ff ff           call 0x41ceb0
0041cf2d  c7 06 20 b8 43 00        mov dword ptr [esi], 0x43b820
0041cf33  8b c6                    mov eax, esi
0041cf35  5e                       pop esi
0041cf36  c2 04 00                 ret 4
