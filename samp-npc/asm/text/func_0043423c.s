; FUN_0043423c @ 0x0043423c, 31 bytes
0043423c  6a ff                    push -1
0043423e  50                       push eax
0043423f  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00434245  50                       push eax
00434246  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0043424a  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00434251  89 6c 24 0c              mov dword ptr [esp + 0xc], ebp
00434255  8d 6c 24 0c              lea ebp, [esp + 0xc]
00434259  50                       push eax
0043425a  c3                       ret
