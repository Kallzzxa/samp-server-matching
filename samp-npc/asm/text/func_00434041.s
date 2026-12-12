; FUN_00434041 @ 0x00434041, 64 bytes
00434041  b8 d0 4b 43 00           mov eax, 0x434bd0
00434046  e8 f1 01 00 00           call 0x43423c
0043404b  83 ec 44                 sub esp, 0x44
0043404e  68 4c b8 43 00           push 0x43b84c
00434053  8d 4d d8                 lea ecx, [ebp - 0x28]
00434056  e8 65 8c fe ff           call 0x41ccc0
0043405b  83 65 fc 00              and dword ptr [ebp - 4], 0
0043405f  8d 45 d8                 lea eax, [ebp - 0x28]
00434062  50                       push eax
00434063  8d 4d b0                 lea ecx, [ebp - 0x50]
00434066  e8 b5 8b fe ff           call 0x41cc20
0043406b  68 34 ce 43 00           push 0x43ce34
00434070  8d 45 b0                 lea eax, [ebp - 0x50]
00434073  50                       push eax
00434074  c7 45 b0 20 b8 43 00     mov dword ptr [ebp - 0x50], 0x43b820
0043407b  e8 1b 25 ff ff           call 0x42659b
00434080  cc                       int3
