; FUN_00411db0 @ 0x00411db0, 73 bytes
00411db0  6a ff                    push -1
00411db2  68 d8 47 43 00           push 0x4347d8
00411db7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00411dbd  50                       push eax
00411dbe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00411dc5  51                       push ecx
00411dc6  56                       push esi
00411dc7  8b f1                    mov esi, ecx
00411dc9  89 74 24 04              mov dword ptr [esp + 4], esi
00411dcd  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00411dd5  e8 96 ef ff ff           call 0x410d70
00411dda  8b ce                    mov ecx, esi
00411ddc  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00411de4  e8 77 f2 ff ff           call 0x411060
00411de9  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00411ded  5e                       pop esi
00411dee  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00411df5  83 c4 10                 add esp, 0x10
00411df8  c3                       ret
