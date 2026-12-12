; FUN_0042bf4c @ 0x0042bf4c, 25 bytes
0042bf4c  a9 00 00 08 00           test eax, 0x80000
0042bf51  74 06                    je 0x42bf59
0042bf53  b8 07 00 00 00           mov eax, 7
0042bf58  c3                       ret
0042bf59  dc 05 f0 6e 43 00        fadd qword ptr [0x436ef0]
0042bf5f  b8 01 00 00 00           mov eax, 1
0042bf64  c3                       ret
