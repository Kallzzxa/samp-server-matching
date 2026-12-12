; FUN_004266d1 @ 0x004266d1, 22 bytes
004266d1  8b 44 24 04              mov eax, dword ptr [esp + 4]
004266d5  66 8b 08                 mov cx, word ptr [eax]
004266d8  40                       inc eax
004266d9  40                       inc eax
004266da  66 85 c9                 test cx, cx
004266dd  75 f6                    jne 0x4266d5
004266df  2b 44 24 04              sub eax, dword ptr [esp + 4]
004266e3  d1 f8                    sar eax, 1
004266e5  48                       dec eax
004266e6  c3                       ret
