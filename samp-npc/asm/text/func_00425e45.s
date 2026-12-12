; FUN_00425e45 @ 0x00425e45, 50 bytes
00425e45  6a 0c                    push 0xc
00425e47  68 40 69 43 00           push 0x436940
00425e4c  e8 8b 27 00 00           call 0x4285dc
00425e51  e8 c8 02 00 00           call 0x42611e
00425e56  83 65 fc 00              and dword ptr [ebp - 4], 0
00425e5a  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00425e5d  e8 3b ff ff ff           call 0x425d9d
00425e62  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425e65  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00425e69  e8 09 00 00 00           call 0x425e77
00425e6e  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00425e71  e8 a1 27 00 00           call 0x428617
00425e76  c3                       ret
