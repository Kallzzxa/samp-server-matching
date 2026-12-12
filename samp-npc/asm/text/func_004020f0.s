; FUN_004020f0 @ 0x004020f0, 86 bytes
004020f0  a0 38 34 44 00           mov al, byte ptr [0x443438]
004020f5  83 ec 08                 sub esp, 8
004020f8  84 c0                    test al, al
004020fa  75 12                    jne 0x40210e
004020fc  68 30 34 44 00           push 0x443430
00402101  ff 15 08 50 43 00        call dword ptr [0x435008]
00402107  c6 05 38 34 44 00 01     mov byte ptr [0x443438], 1
0040210e  8d 04 24                 lea eax, [esp]
00402111  50                       push eax
00402112  ff 15 04 50 43 00        call dword ptr [0x435004]
00402118  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0040211c  8b 14 24                 mov edx, dword ptr [esp]
0040211f  6a 00                    push 0
00402121  68 e8 03 00 00           push 0x3e8
00402126  51                       push ecx
00402127  52                       push edx
00402128  e8 83 3a 02 00           call 0x425bb0
0040212d  8b 0d 34 34 44 00        mov ecx, dword ptr [0x443434]
00402133  51                       push ecx
00402134  8b 0d 30 34 44 00        mov ecx, dword ptr [0x443430]
0040213a  51                       push ecx
0040213b  52                       push edx
0040213c  50                       push eax
0040213d  e8 be 39 02 00           call 0x425b00
00402142  83 c4 08                 add esp, 8
00402145  c3                       ret
