; FUN_0042d240 @ 0x0042d240, 25 bytes
0042d240  55                       push ebp
0042d241  8b ec                    mov ebp, esp
0042d243  83 ec 10                 sub esp, 0x10
0042d246  83 e4 f0                 and esp, 0xfffffff0
0042d249  d9 c9                    fxch st(1)
0042d24b  dd 1c 24                 fstp qword ptr [esp]
0042d24e  dd 5c 24 08              fstp qword ptr [esp + 8]
0042d252  e8 02 00 00 00           call 0x42d259
0042d257  c9                       leave
0042d258  c3                       ret
