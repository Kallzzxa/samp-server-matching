; FUN_00421dc0 @ 0x00421dc0, 43 bytes
00421dc0  8b 44 24 04              mov eax, dword ptr [esp + 4]
00421dc4  68 04 01 00 00           push 0x104
00421dc9  68 68 66 47 00           push 0x476668
00421dce  50                       push eax
00421dcf  c6 05 68 66 47 00 00     mov byte ptr [0x476668], 0
00421dd6  ff 15 5c 50 43 00        call dword ptr [0x43505c]
00421ddc  a0 68 66 47 00           mov al, byte ptr [0x476668]
00421de1  f6 d8                    neg al
00421de3  1b c0                    sbb eax, eax
00421de5  25 68 66 47 00           and eax, 0x476668
00421dea  c3                       ret
