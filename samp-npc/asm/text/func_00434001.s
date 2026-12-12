; FUN_00434001 @ 0x00434001, 64 bytes
00434001  b8 d0 4b 43 00           mov eax, 0x434bd0
00434006  e8 31 02 00 00           call 0x43423c
0043400b  83 ec 44                 sub esp, 0x44
0043400e  68 34 b8 43 00           push 0x43b834
00434013  8d 4d d8                 lea ecx, [ebp - 0x28]
00434016  e8 a5 8c fe ff           call 0x41ccc0
0043401b  83 65 fc 00              and dword ptr [ebp - 4], 0
0043401f  8d 45 d8                 lea eax, [ebp - 0x28]
00434022  50                       push eax
00434023  8d 4d b0                 lea ecx, [ebp - 0x50]
00434026  e8 f5 8b fe ff           call 0x41cc20
0043402b  68 b8 ce 43 00           push 0x43ceb8
00434030  8d 45 b0                 lea eax, [ebp - 0x50]
00434033  50                       push eax
00434034  c7 45 b0 2c b8 43 00     mov dword ptr [ebp - 0x50], 0x43b82c
0043403b  e8 5b 25 ff ff           call 0x42659b
00434040  cc                       int3
