; FUN_00426812 @ 0x00426812, 17 bytes
00426812  a1 48 75 47 00           mov eax, dword ptr [0x477548]
00426817  ff 34 b0                 push dword ptr [eax + esi*4]
0042681a  56                       push esi
0042681b  e8 be 01 00 00           call 0x4269de
00426820  59                       pop ecx
00426821  59                       pop ecx
00426822  c3                       ret
