; FUN_00427a4b @ 0x00427a4b, 26 bytes
00427a4b  83 3d c8 6c 47 00 02     cmp dword ptr [0x476cc8], 2
00427a52  75 0d                    jne 0x427a61
00427a54  83 3d d4 6c 47 00 05     cmp dword ptr [0x476cd4], 5
00427a5b  72 04                    jb 0x427a61
00427a5d  33 c0                    xor eax, eax
00427a5f  40                       inc eax
00427a60  c3                       ret
00427a61  6a 03                    push 3
00427a63  58                       pop eax
00427a64  c3                       ret
