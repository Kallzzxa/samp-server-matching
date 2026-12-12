; FUN_00411d80 @ 0x00411d80, 44 bytes
00411d80  83 ec 08                 sub esp, 8
00411d83  56                       push esi
00411d84  8b f1                    mov esi, ecx
00411d86  e8 55 39 00 00           call 0x4156e0
00411d8b  8d 44 24 08              lea eax, [esp + 8]
00411d8f  50                       push eax
00411d90  8d 4c 24 08              lea ecx, [esp + 8]
00411d94  51                       push ecx
00411d95  c7 44 24 0c 00 00 00 00  mov dword ptr [esp + 0xc], 0
00411d9d  e8 5e c4 ff ff           call 0x40e200
00411da2  83 c4 08                 add esp, 8
00411da5  8b c6                    mov eax, esi
00411da7  5e                       pop esi
00411da8  83 c4 08                 add esp, 8
00411dab  c3                       ret
