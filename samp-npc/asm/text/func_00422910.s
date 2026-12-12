; FUN_00422910 @ 0x00422910, 32 bytes
00422910  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422914  8b 48 04                 mov ecx, dword ptr [eax + 4]
00422917  8b 40 08                 mov eax, dword ptr [eax + 8]
0042291a  51                       push ecx
0042291b  e8 90 ff ff ff           call 0x4228b0
00422920  d9 f2                    fptan
00422922  83 c4 04                 add esp, 4
00422925  dd d8                    fstp st(0)
00422927  d9 5c 24 08              fstp dword ptr [esp + 8]
0042292b  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042292f  c3                       ret
