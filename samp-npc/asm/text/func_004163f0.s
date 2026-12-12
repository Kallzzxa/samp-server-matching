; FUN_004163f0 @ 0x004163f0, 112 bytes
004163f0  83 ec 40                 sub esp, 0x40
004163f3  d9 44 24 44              fld dword ptr [esp + 0x44]
004163f7  33 c0                    xor eax, eax
004163f9  d8 0d cc 59 43 00        fmul dword ptr [0x4359cc]
004163ff  57                       push edi
00416400  b9 10 00 00 00           mov ecx, 0x10
00416405  8d 7c 24 04              lea edi, [esp + 4]
00416409  d9 5c 24 48              fstp dword ptr [esp + 0x48]
0041640d  f3 ab                    rep stosd dword ptr es:[edi], eax
0041640f  d9 44 24 48              fld dword ptr [esp + 0x48]
00416413  d9 ff                    fcos
00416415  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00416419  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0041641d  89 44 24 24              mov dword ptr [esp + 0x24], eax
00416421  89 44 24 28              mov dword ptr [esp + 0x28], eax
00416425  8d 44 24 04              lea eax, [esp + 4]
00416429  68 b2 30 45 00           push 0x4530b2
0041642e  50                       push eax
0041642f  c7 44 24 34 00 00 80 3f  mov dword ptr [esp + 0x34], 0x3f800000
00416437  d9 44 24 50              fld dword ptr [esp + 0x50]
0041643b  d9 fe                    fsin
0041643d  d9 c1                    fld st(1)
0041643f  d9 5c 24 0c              fstp dword ptr [esp + 0xc]
00416443  d9 54 24 10              fst dword ptr [esp + 0x10]
00416447  d9 e0                    fchs
00416449  d9 5c 24 1c              fstp dword ptr [esp + 0x1c]
0041644d  d9 5c 24 20              fstp dword ptr [esp + 0x20]
00416451  e8 ea db 00 00           call 0x424040
00416456  83 c4 08                 add esp, 8
00416459  5f                       pop edi
0041645a  83 c4 40                 add esp, 0x40
0041645d  c2 04 00                 ret 4
