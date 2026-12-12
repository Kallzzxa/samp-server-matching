; FUN_004054de @ 0x004054de, 18 bytes
004054de  ff 74 24 04              push dword ptr [esp + 4]
004054e2  e8 75 ff ff ff           call 0x40545c
004054e7  f7 d8                    neg eax
004054e9  1b c0                    sbb eax, eax
004054eb  f7 d8                    neg eax
004054ed  59                       pop ecx
004054ee  48                       dec eax
004054ef  c3                       ret
