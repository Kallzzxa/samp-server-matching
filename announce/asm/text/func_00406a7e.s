; FUN_00406a7e @ 0x00406a7e, 56 bytes
00406a7e  83 3d 64 ab 40 00 03     cmp dword ptr [0x40ab64], 3
00406a85  56                       push esi
00406a86  75 1a                    jne 0x406aa2
00406a88  8b 74 24 08              mov esi, dword ptr [esp + 8]
00406a8c  56                       push esi
00406a8d  e8 db d1 ff ff           call 0x403c6d
00406a92  85 c0                    test eax, eax
00406a94  59                       pop ecx
00406a95  74 08                    je 0x406a9f
00406a97  8b 46 fc                 mov eax, dword ptr [esi - 4]
00406a9a  83 e8 09                 sub eax, 9
00406a9d  5e                       pop esi
00406a9e  c3                       ret
00406a9f  56                       push esi
00406aa0  eb 04                    jmp 0x406aa6
00406aa2  ff 74 24 08              push dword ptr [esp + 8]
00406aa6  6a 00                    push 0
00406aa8  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00406aae  ff 15 7c 70 40 00        call dword ptr [0x40707c]
00406ab4  5e                       pop esi
00406ab5  c3                       ret
