; FUN_0041b960 @ 0x0041b960, 35 bytes
0041b960  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0041b964  85 c9                    test ecx, ecx
0041b966  74 1a                    je 0x41b982
0041b968  51                       push ecx
0041b969  e8 d2 ff ff ff           call 0x41b940
0041b96e  50                       push eax
0041b96f  51                       push ecx
0041b970  68 20 55 47 00           push 0x475520
0041b975  68 40 5f 43 00           push 0x435f40
0041b97a  e8 61 87 00 00           call 0x4240e0
0041b97f  83 c4 14                 add esp, 0x14
0041b982  c3                       ret
