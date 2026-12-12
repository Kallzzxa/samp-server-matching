; FUN_00423dd0 @ 0x00423dd0, 413 bytes
00423dd0  d9 44 24 04              fld dword ptr [esp + 4]
00423dd4  83 ec 20                 sub esp, 0x20
00423dd7  d8 44 24 34              fadd dword ptr [esp + 0x34]
00423ddb  d8 44 24 44              fadd dword ptr [esp + 0x44]
00423ddf  d8 05 1c 5a 43 00        fadd dword ptr [0x435a1c]
00423de5  d8 15 20 58 43 00        fcom dword ptr [0x435820]
00423deb  df e0                    fnstsw ax
00423ded  f6 c4 05                 test ah, 5
00423df0  7a 08                    jp 0x423dfa
00423df2  dd d8                    fstp st(0)
00423df4  d9 05 20 58 43 00        fld dword ptr [0x435820]
00423dfa  d9 fa                    fsqrt
00423dfc  d8 0d 34 5a 43 00        fmul dword ptr [0x435a34]
00423e02  dd 5c 24 10              fstp qword ptr [esp + 0x10]
00423e06  d9 44 24 24              fld dword ptr [esp + 0x24]
00423e0a  d8 05 1c 5a 43 00        fadd dword ptr [0x435a1c]
00423e10  d8 64 24 34              fsub dword ptr [esp + 0x34]
00423e14  d8 64 24 44              fsub dword ptr [esp + 0x44]
00423e18  d8 15 20 58 43 00        fcom dword ptr [0x435820]
00423e1e  df e0                    fnstsw ax
00423e20  f6 c4 05                 test ah, 5
00423e23  7a 08                    jp 0x423e2d
00423e25  dd d8                    fstp st(0)
00423e27  d9 05 20 58 43 00        fld dword ptr [0x435820]
00423e2d  d9 fa                    fsqrt
00423e2f  d8 0d 34 5a 43 00        fmul dword ptr [0x435a34]
00423e35  d9 05 1c 5a 43 00        fld dword ptr [0x435a1c]
00423e3b  d8 64 24 24              fsub dword ptr [esp + 0x24]
00423e3f  d9 44 24 34              fld dword ptr [esp + 0x34]
00423e43  d8 c1                    fadd st(1)
00423e45  d8 64 24 44              fsub dword ptr [esp + 0x44]
00423e49  d8 15 20 58 43 00        fcom dword ptr [0x435820]
00423e4f  df e0                    fnstsw ax
00423e51  f6 c4 05                 test ah, 5
00423e54  7a 08                    jp 0x423e5e
00423e56  dd d8                    fstp st(0)
00423e58  d9 05 20 58 43 00        fld dword ptr [0x435820]
00423e5e  d9 fa                    fsqrt
00423e60  d8 0d 34 5a 43 00        fmul dword ptr [0x435a34]
00423e66  dd 1c 24                 fstp qword ptr [esp]
00423e69  d8 64 24 34              fsub dword ptr [esp + 0x34]
00423e6d  d8 44 24 44              fadd dword ptr [esp + 0x44]
00423e71  d8 15 20 58 43 00        fcom dword ptr [0x435820]
00423e77  df e0                    fnstsw ax
00423e79  f6 c4 05                 test ah, 5
00423e7c  7a 08                    jp 0x423e86
00423e7e  dd d8                    fstp st(0)
00423e80  d9 05 20 58 43 00        fld dword ptr [0x435820]
00423e86  d9 fa                    fsqrt
00423e88  d8 0d 34 5a 43 00        fmul dword ptr [0x435a34]
00423e8e  dd 5c 24 08              fstp qword ptr [esp + 8]
00423e92  dd 44 24 10              fld qword ptr [esp + 0x10]
00423e96  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
00423e9c  df e0                    fnstsw ax
00423e9e  f6 c4 05                 test ah, 5
00423ea1  7a 0a                    jp 0x423ead
00423ea3  dd 05 28 58 43 00        fld qword ptr [0x435828]
00423ea9  dd 5c 24 10              fstp qword ptr [esp + 0x10]
00423ead  dc 15 28 58 43 00        fcom qword ptr [0x435828]
00423eb3  df e0                    fnstsw ax
00423eb5  f6 c4 05                 test ah, 5
00423eb8  7a 08                    jp 0x423ec2
00423eba  dd d8                    fstp st(0)
00423ebc  dd 05 28 58 43 00        fld qword ptr [0x435828]
00423ec2  dd 04 24                 fld qword ptr [esp]
00423ec5  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
00423ecb  df e0                    fnstsw ax
00423ecd  f6 c4 05                 test ah, 5
00423ed0  7a 09                    jp 0x423edb
00423ed2  dd 05 28 58 43 00        fld qword ptr [0x435828]
00423ed8  dd 1c 24                 fstp qword ptr [esp]
00423edb  dd 44 24 08              fld qword ptr [esp + 8]
00423edf  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
00423ee5  df e0                    fnstsw ax
00423ee7  f6 c4 05                 test ah, 5
00423eea  7a 0a                    jp 0x423ef6
00423eec  dd 05 28 58 43 00        fld qword ptr [0x435828]
00423ef2  dd 5c 24 08              fstp qword ptr [esp + 8]
00423ef6  d9 44 24 40              fld dword ptr [esp + 0x40]
00423efa  83 ec 10                 sub esp, 0x10
00423efd  d8 64 24 48              fsub dword ptr [esp + 0x48]
00423f01  dd 5c 24 08              fstp qword ptr [esp + 8]
00423f05  dd 1c 24                 fstp qword ptr [esp]
00423f08  e8 9d 36 00 00           call 0x4275aa
00423f0d  dd 5c 24 28              fstp qword ptr [esp + 0x28]
00423f11  d9 44 24 3c              fld dword ptr [esp + 0x3c]
00423f15  d8 64 24 4c              fsub dword ptr [esp + 0x4c]
00423f19  dd 5c 24 08              fstp qword ptr [esp + 8]
00423f1d  dd 44 24 10              fld qword ptr [esp + 0x10]
00423f21  dd 1c 24                 fstp qword ptr [esp]
00423f24  e8 81 36 00 00           call 0x4275aa
00423f29  dd 5c 24 10              fstp qword ptr [esp + 0x10]
00423f2d  d9 44 24 40              fld dword ptr [esp + 0x40]
00423f31  d8 64 24 38              fsub dword ptr [esp + 0x38]
00423f35  dd 5c 24 08              fstp qword ptr [esp + 8]
00423f39  dd 44 24 18              fld qword ptr [esp + 0x18]
00423f3d  dd 1c 24                 fstp qword ptr [esp]
00423f40  e8 65 36 00 00           call 0x4275aa
00423f45  8b 44 24 58              mov eax, dword ptr [esp + 0x58]
00423f49  dd 44 24 20              fld qword ptr [esp + 0x20]
00423f4d  8b 4c 24 5c              mov ecx, dword ptr [esp + 0x5c]
00423f51  d9 18                    fstp dword ptr [eax]
00423f53  dd 44 24 28              fld qword ptr [esp + 0x28]
00423f57  8b 54 24 60              mov edx, dword ptr [esp + 0x60]
00423f5b  8b 44 24 64              mov eax, dword ptr [esp + 0x64]
00423f5f  d9 19                    fstp dword ptr [ecx]
00423f61  dd 44 24 10              fld qword ptr [esp + 0x10]
00423f65  d9 1a                    fstp dword ptr [edx]
00423f67  d9 18                    fstp dword ptr [eax]
00423f69  83 c4 30                 add esp, 0x30
00423f6c  c3                       ret
