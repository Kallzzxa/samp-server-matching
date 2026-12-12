; FUN_0042bf35 @ 0x0042bf35, 23 bytes
0042bf35  8b 54 24 04              mov edx, dword ptr [esp + 4]
0042bf39  81 e2 00 03 00 00        and edx, 0x300
0042bf3f  83 ca 7f                 or edx, 0x7f
0042bf42  66 89 54 24 06           mov word ptr [esp + 6], dx
0042bf47  d9 6c 24 06              fldcw word ptr [esp + 6]
0042bf4b  c3                       ret
