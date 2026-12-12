; FUN_00419730 @ 0x00419730, 36 bytes
00419730  8b 44 24 04              mov eax, dword ptr [esp + 4]
00419734  0f b7 d0                 movzx edx, ax
00419737  6a 00                    push 0
00419739  c7 04 91 00 00 00 00     mov dword ptr [ecx + edx*4], 0
00419740  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00419746  50                       push eax
00419747  e8 54 c7 ff ff           call 0x415ea0
0041974c  b8 01 00 00 00           mov eax, 1
00419751  c2 08 00                 ret 8
