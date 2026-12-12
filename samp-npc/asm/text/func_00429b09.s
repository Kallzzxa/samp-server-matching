; FUN_00429b09 @ 0x00429b09, 27 bytes
00429b09  e8 05 fc ff ff           call 0x429713
00429b0e  83 b8 84 00 00 00 00     cmp dword ptr [eax + 0x84], 0
00429b15  7e 0c                    jle 0x429b23
00429b17  e8 f7 fb ff ff           call 0x429713
00429b1c  05 84 00 00 00           add eax, 0x84
00429b21  ff 08                    dec dword ptr [eax]
00429b23  c3                       ret
