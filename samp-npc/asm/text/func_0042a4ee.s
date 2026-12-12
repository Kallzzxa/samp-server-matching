; FUN_0042a4ee @ 0x0042a4ee, 115 bytes
0042a4ee  56                       push esi
0042a4ef  e8 1f f2 ff ff           call 0x429713
0042a4f4  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0042a4f8  89 48 0c                 mov dword ptr [eax + 0xc], ecx
0042a4fb  33 f6                    xor esi, esi
0042a4fd  3b 0c f5 c0 27 44 00     cmp ecx, dword ptr [esi*8 + 0x4427c0]
0042a504  74 1e                    je 0x42a524
0042a506  46                       inc esi
0042a507  83 fe 2d                 cmp esi, 0x2d
0042a50a  72 f1                    jb 0x42a4fd
0042a50c  83 f9 13                 cmp ecx, 0x13
0042a50f  72 24                    jb 0x42a535
0042a511  83 f9 24                 cmp ecx, 0x24
0042a514  77 1f                    ja 0x42a535
0042a516  e8 f8 f1 ff ff           call 0x429713
0042a51b  c7 40 08 0d 00 00 00     mov dword ptr [eax + 8], 0xd
0042a522  5e                       pop esi
0042a523  c3                       ret
0042a524  e8 ea f1 ff ff           call 0x429713
0042a529  8b 0c f5 c4 27 44 00     mov ecx, dword ptr [esi*8 + 0x4427c4]
0042a530  89 48 08                 mov dword ptr [eax + 8], ecx
0042a533  5e                       pop esi
0042a534  c3                       ret
0042a535  81 f9 bc 00 00 00        cmp ecx, 0xbc
0042a53b  72 16                    jb 0x42a553
0042a53d  81 f9 ca 00 00 00        cmp ecx, 0xca
0042a543  77 0e                    ja 0x42a553
0042a545  e8 c9 f1 ff ff           call 0x429713
0042a54a  c7 40 08 08 00 00 00     mov dword ptr [eax + 8], 8
0042a551  5e                       pop esi
0042a552  c3                       ret
0042a553  e8 bb f1 ff ff           call 0x429713
0042a558  c7 40 08 16 00 00 00     mov dword ptr [eax + 8], 0x16
0042a55f  5e                       pop esi
0042a560  c3                       ret
