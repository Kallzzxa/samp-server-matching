; FUN_00416370 @ 0x00416370, 118 bytes
00416370  a0 98 30 45 00           mov al, byte ptr [0x453098]
00416375  83 ec 40                 sub esp, 0x40
00416378  3c 01                    cmp al, 1
0041637a  75 0b                    jne 0x416387
0041637c  8d 04 24                 lea eax, [esp]
0041637f  50                       push eax
00416380  68 b2 30 45 00           push 0x4530b2
00416385  eb 0d                    jmp 0x416394
00416387  3c 02                    cmp al, 2
00416389  75 51                    jne 0x4163dc
0041638b  8d 0c 24                 lea ecx, [esp]
0041638e  51                       push ecx
0041638f  68 00 c3 44 00           push 0x44c300
00416394  e8 f7 dc 00 00           call 0x424090
00416399  d9 44 24 18              fld dword ptr [esp + 0x18]
0041639d  d9 e0                    fchs
0041639f  83 c4 08                 add esp, 8
004163a2  d9 44 24 14              fld dword ptr [esp + 0x14]
004163a6  d9 f3                    fpatan
004163a8  d8 0d c8 59 43 00        fmul dword ptr [0x4359c8]
004163ae  d8 15 20 58 43 00        fcom dword ptr [0x435820]
004163b4  df e0                    fnstsw ax
004163b6  f6 c4 05                 test ah, 5
004163b9  7a 0a                    jp 0x4163c5
004163bb  d8 05 c4 59 43 00        fadd dword ptr [0x4359c4]
004163c1  83 c4 40                 add esp, 0x40
004163c4  c3                       ret
004163c5  d8 15 c4 59 43 00        fcom dword ptr [0x4359c4]
004163cb  df e0                    fnstsw ax
004163cd  f6 c4 01                 test ah, 1
004163d0  75 10                    jne 0x4163e2
004163d2  d8 25 c4 59 43 00        fsub dword ptr [0x4359c4]
004163d8  83 c4 40                 add esp, 0x40
004163db  c3                       ret
004163dc  d9 05 20 58 43 00        fld dword ptr [0x435820]
004163e2  83 c4 40                 add esp, 0x40
004163e5  c3                       ret
