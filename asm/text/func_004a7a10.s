; FUN_004a7a10 @ 0x004a7a10, 25 bytes
004a7a10  55                       PUSH EBP
004a7a11  8b ec                    MOV EBP,ESP
004a7a13  83 ec 10                 SUB ESP,0x10
004a7a16  83 e4 f0                 AND ESP,0xfffffff0
004a7a19  d9 c9                    FXCH
004a7a1b  dd 1c 24                 FSTP double ptr [ESP]
004a7a1e  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004a7a22  e8 02 00 00 00           CALL 0x004a7a29
004a7a27  c9                       LEAVE
004a7a28  c3                       RET
