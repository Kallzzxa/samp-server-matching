; FUN_004228f0 @ 0x004228f0, 30 bytes
004228f0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004228f4  8b 48 04                 mov ecx, dword ptr [eax + 4]
004228f7  8b 40 08                 mov eax, dword ptr [eax + 8]
004228fa  51                       push ecx
004228fb  e8 b0 ff ff ff           call 0x4228b0
00422900  d9 ff                    fcos
00422902  83 c4 04                 add esp, 4
00422905  d9 5c 24 08              fstp dword ptr [esp + 8]
00422909  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042290d  c3                       ret
