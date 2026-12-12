; FUN_00416cf0 @ 0x00416cf0, 81 bytes
00416cf0  83 ec 0c                 sub esp, 0xc
00416cf3  8d 04 24                 lea eax, [esp]
00416cf6  50                       push eax
00416cf7  e8 c4 f5 ff ff           call 0x4162c0
00416cfc  85 c0                    test eax, eax
00416cfe  74 35                    je 0x416d35
00416d00  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00416d04  d9 04 24                 fld dword ptr [esp]
00416d07  d8 20                    fsub dword ptr [eax]
00416d09  d9 44 24 04              fld dword ptr [esp + 4]
00416d0d  d8 60 04                 fsub dword ptr [eax + 4]
00416d10  d9 44 24 08              fld dword ptr [esp + 8]
00416d14  d8 60 08                 fsub dword ptr [eax + 8]
00416d17  d9 c0                    fld st(0)
00416d19  d8 c9                    fmul st(1)
00416d1b  d9 c2                    fld st(2)
00416d1d  d8 cb                    fmul st(3)
00416d1f  de c1                    faddp st(1)
00416d21  d9 c3                    fld st(3)
00416d23  d8 cc                    fmul st(4)
00416d25  de c1                    faddp st(1)
00416d27  d9 fa                    fsqrt
00416d29  dd db                    fstp st(3)
00416d2b  dd d8                    fstp st(0)
00416d2d  dd d8                    fstp st(0)
00416d2f  83 c4 0c                 add esp, 0xc
00416d32  c2 04 00                 ret 4
00416d35  d9 05 20 58 43 00        fld dword ptr [0x435820]
00416d3b  83 c4 0c                 add esp, 0xc
00416d3e  c2 04 00                 ret 4
