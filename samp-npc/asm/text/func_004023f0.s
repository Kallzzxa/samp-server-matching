; FUN_004023f0 @ 0x004023f0, 18 bytes
004023f0  8b 44 24 04              mov eax, dword ptr [esp + 4]
004023f4  50                       push eax
004023f5  e8 d6 03 00 00           call 0x4027d0
004023fa  84 c0                    test al, al
004023fc  0f 95 c0                 setne al
004023ff  c2 04 00                 ret 4
