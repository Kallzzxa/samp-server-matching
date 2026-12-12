; FUN_004218f0 @ 0x004218f0, 18 bytes
004218f0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004218f4  66 8b 48 04              mov cx, word ptr [eax + 4]
004218f8  66 89 0d 5c 66 47 00     mov word ptr [0x47665c], cx
004218ff  33 c0                    xor eax, eax
00421901  c3                       ret
