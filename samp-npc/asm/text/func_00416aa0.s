; FUN_00416aa0 @ 0x00416aa0, 73 bytes
00416aa0  56                       push esi
00416aa1  8b f1                    mov esi, ecx
00416aa3  8b 8e fa 01 00 00        mov ecx, dword ptr [esi + 0x1fa]
00416aa9  83 c8 ff                 or eax, 0xffffffff
00416aac  3b c8                    cmp ecx, eax
00416aae  c7 86 fe 01 00 00 09 00 00 00 mov dword ptr [esi + 0x1fe], 9
00416ab8  c7 86 de 01 00 00 01 00 00 00 mov dword ptr [esi + 0x1de], 1
00416ac2  75 1d                    jne 0x416ae1
00416ac4  ff 15 24 50 43 00        call dword ptr [0x435024]
00416aca  8b 96 f6 01 00 00        mov edx, dword ptr [esi + 0x1f6]
00416ad0  b9 64 00 00 00           mov ecx, 0x64
00416ad5  2b ca                    sub ecx, edx
00416ad7  03 c1                    add eax, ecx
00416ad9  01 86 ea 01 00 00        add dword ptr [esi + 0x1ea], eax
00416adf  5e                       pop esi
00416ae0  c3                       ret
00416ae1  89 86 fa 01 00 00        mov dword ptr [esi + 0x1fa], eax
00416ae7  5e                       pop esi
00416ae8  c3                       ret
