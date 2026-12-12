; FUN_00402610 @ 0x00402610, 79 bytes
00402610  6a ff                    push -1
00402612  68 58 43 43 00           push 0x434358
00402617  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040261d  50                       push eax
0040261e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00402625  51                       push ecx
00402626  56                       push esi
00402627  8b f1                    mov esi, ecx
00402629  89 74 24 04              mov dword ptr [esp + 4], esi
0040262d  c7 06 18 52 43 00        mov dword ptr [esi], 0x435218
00402633  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0040263b  e8 30 ff ff ff           call 0x402570
00402640  8b ce                    mov ecx, esi
00402642  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
0040264a  e8 b1 ff ff ff           call 0x402600
0040264f  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00402653  5e                       pop esi
00402654  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040265b  83 c4 10                 add esp, 0x10
0040265e  c3                       ret
