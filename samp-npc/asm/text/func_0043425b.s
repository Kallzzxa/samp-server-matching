; FUN_0043425b @ 0x0043425b, 31 bytes
0043425b  33 c0                    xor eax, eax
0043425d  50                       push eax
0043425e  50                       push eax
0043425f  6a 03                    push 3
00434261  50                       push eax
00434262  6a 03                    push 3
00434264  68 00 00 00 c0           push 0xc0000000
00434269  68 ac bb 43 00           push 0x43bbac
0043426e  ff 15 58 51 43 00        call dword ptr [0x435158]
00434274  a3 00 34 44 00           mov dword ptr [0x443400], eax
00434279  c3                       ret
