; FUN_0041d2c0 @ 0x0041d2c0, 25 bytes
0041d2c0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041d2c4  56                       push esi
0041d2c5  50                       push eax
0041d2c6  8b f1                    mov esi, ecx
0041d2c8  e8 e3 fb ff ff           call 0x41ceb0
0041d2cd  c7 06 2c b8 43 00        mov dword ptr [esi], 0x43b82c
0041d2d3  8b c6                    mov eax, esi
0041d2d5  5e                       pop esi
0041d2d6  c2 04 00                 ret 4
