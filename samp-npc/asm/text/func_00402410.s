; FUN_00402410 @ 0x00402410, 18 bytes
00402410  8b 44 24 04              mov eax, dword ptr [esp + 4]
00402414  50                       push eax
00402415  e8 16 04 00 00           call 0x402830
0040241a  84 c0                    test al, al
0040241c  0f 95 c0                 setne al
0040241f  c2 04 00                 ret 4
