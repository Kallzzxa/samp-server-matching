; FUN_004226a0 @ 0x004226a0, 19 bytes
004226a0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004226a4  d9 40 04                 fld dword ptr [eax + 4]
004226a7  d8 70 08                 fdiv dword ptr [eax + 8]
004226aa  d9 5c 24 08              fstp dword ptr [esp + 8]
004226ae  8b 44 24 08              mov eax, dword ptr [esp + 8]
004226b2  c3                       ret
