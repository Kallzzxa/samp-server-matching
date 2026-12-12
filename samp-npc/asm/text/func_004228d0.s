; FUN_004228d0 @ 0x004228d0, 30 bytes
004228d0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004228d4  8b 48 04                 mov ecx, dword ptr [eax + 4]
004228d7  8b 40 08                 mov eax, dword ptr [eax + 8]
004228da  51                       push ecx
004228db  e8 d0 ff ff ff           call 0x4228b0
004228e0  d9 fe                    fsin
004228e2  83 c4 04                 add esp, 4
004228e5  d9 5c 24 08              fstp dword ptr [esp + 8]
004228e9  8b 44 24 08              mov eax, dword ptr [esp + 8]
004228ed  c3                       ret
