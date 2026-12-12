; FUN_004228b0 @ 0x004228b0, 24 bytes
004228b0  48                       dec eax
004228b1  d9 44 24 04              fld dword ptr [esp + 4]
004228b5  74 0a                    je 0x4228c1
004228b7  48                       dec eax
004228b8  75 0d                    jne 0x4228c7
004228ba  dc 0d 68 66 43 00        fmul qword ptr [0x436668]
004228c0  c3                       ret
004228c1  dc 0d 60 66 43 00        fmul qword ptr [0x436660]
004228c7  c3                       ret
