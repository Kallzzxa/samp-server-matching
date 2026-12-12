; FUN_00428b15 @ 0x00428b15, 42 bytes
00428b15  83 7c 24 04 00           cmp dword ptr [esp + 4], 0
00428b1a  74 22                    je 0x428b3e
00428b1c  56                       push esi
00428b1d  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
00428b21  f6 46 0d 10              test byte ptr [esi + 0xd], 0x10
00428b25  74 16                    je 0x428b3d
00428b27  56                       push esi
00428b28  e8 ba db ff ff           call 0x4266e7
00428b2d  80 66 0d ee              and byte ptr [esi + 0xd], 0xee
00428b31  83 66 18 00              and dword ptr [esi + 0x18], 0
00428b35  83 26 00                 and dword ptr [esi], 0
00428b38  83 66 08 00              and dword ptr [esi + 8], 0
00428b3c  59                       pop ecx
00428b3d  5e                       pop esi
00428b3e  c3                       ret
