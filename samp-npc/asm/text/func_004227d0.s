; FUN_004227d0 @ 0x004227d0, 44 bytes
004227d0  8b 44 24 08              mov eax, dword ptr [esp + 8]
004227d4  d9 40 04                 fld dword ptr [eax + 4]
004227d7  d9 fa                    fsqrt
004227d9  d9 54 24 08              fst dword ptr [esp + 8]
004227dd  d8 1d 20 58 43 00        fcomp dword ptr [0x435820]
004227e3  df e0                    fnstsw ax
004227e5  f6 c4 05                 test ah, 5
004227e8  7a 0d                    jp 0x4227f7
004227ea  c7 44 24 08 1a 00 00 00  mov dword ptr [esp + 8], 0x1a
004227f2  e9 69 d3 ff ff           jmp 0x41fb60
004227f7  8b 44 24 08              mov eax, dword ptr [esp + 8]
004227fb  c3                       ret
