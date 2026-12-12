; FUN_00420ed0 @ 0x00420ed0, 23 bytes
00420ed0  8b 06                    mov eax, dword ptr [esi]
00420ed2  89 01                    mov dword ptr [ecx], eax
00420ed4  8b 56 08                 mov edx, dword ptr [esi + 8]
00420ed7  52                       push edx
00420ed8  e8 b0 36 00 00           call 0x42458d
00420edd  56                       push esi
00420ede  e8 aa 36 00 00           call 0x42458d
00420ee3  83 c4 08                 add esp, 8
00420ee6  c3                       ret
