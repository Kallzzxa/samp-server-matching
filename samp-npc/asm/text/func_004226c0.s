; FUN_004226c0 @ 0x004226c0, 19 bytes
004226c0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004226c4  d9 40 08                 fld dword ptr [eax + 8]
004226c7  d8 40 04                 fadd dword ptr [eax + 4]
004226ca  d9 5c 24 08              fstp dword ptr [esp + 8]
004226ce  8b 44 24 08              mov eax, dword ptr [esp + 8]
004226d2  c3                       ret
