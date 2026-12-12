; FUN_004023d0 @ 0x004023d0, 18 bytes
004023d0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004023d4  50                       push eax
004023d5  e8 a6 03 00 00           call 0x402780
004023da  84 c0                    test al, al
004023dc  0f 95 c0                 setne al
004023df  c2 04 00                 ret 4
