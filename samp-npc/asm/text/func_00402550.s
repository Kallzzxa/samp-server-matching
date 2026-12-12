; FUN_00402550 @ 0x00402550, 23 bytes
00402550  8b 44 24 04              mov eax, dword ptr [esp + 4]
00402554  68 5c 34 44 00           push 0x44345c
00402559  50                       push eax
0040255a  e8 f1 fe ff ff           call 0x402450
0040255f  b8 5c 34 44 00           mov eax, 0x44345c
00402564  c2 04 00                 ret 4
