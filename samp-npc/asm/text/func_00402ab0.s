; FUN_00402ab0 @ 0x00402ab0, 20 bytes
00402ab0  8b 41 04                 mov eax, dword ptr [ecx + 4]
00402ab3  83 c0 07                 add eax, 7
00402ab6  a9 f8 ff ff ff           test eax, 0xfffffff8
00402abb  b8 00 00 00 00           mov eax, 0
00402ac0  0f 9f c0                 setg al
00402ac3  c3                       ret
