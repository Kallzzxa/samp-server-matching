; FUN_004214e0 @ 0x004214e0, 115 bytes
004214e0  a1 fc 20 44 00           mov eax, dword ptr [0x4420fc]
004214e5  3d db 38 a9 ca           cmp eax, 0xcaa938db
004214ea  75 0f                    jne 0x4214fb
004214ec  6a 00                    push 0
004214ee  e8 0e 55 00 00           call 0x426a01
004214f3  83 c4 04                 add esp, 4
004214f6  a3 fc 20 44 00           mov dword ptr [0x4420fc], eax
004214fb  8b 15 fc 20 44 00        mov edx, dword ptr [0x4420fc]
00421501  8b c8                    mov ecx, eax
00421503  69 c0 6d 4e c6 41        imul eax, eax, 0x41c64e6d
00421509  05 39 30 00 00           add eax, 0x3039
0042150e  a3 fc 20 44 00           mov dword ptr [0x4420fc], eax
00421513  81 e1 ff ff 00 00        and ecx, 0xffff
00421519  8b c1                    mov eax, ecx
0042151b  69 c9 c6 41 00 00        imul ecx, ecx, 0x41c6
00421521  69 c0 6d 4e 00 00        imul eax, eax, 0x4e6d
00421527  c1 ea 10                 shr edx, 0x10
0042152a  69 d2 93 b1 39 3e        imul edx, edx, 0x3e39b193
00421530  05 39 30 00 00           add eax, 0x3039
00421535  c1 e8 10                 shr eax, 0x10
00421538  2b c2                    sub eax, edx
0042153a  03 c1                    add eax, ecx
0042153c  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00421540  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00421543  25 ff ff ff 7f           and eax, 0x7fffffff
00421548  85 c9                    test ecx, ecx
0042154a  74 06                    je 0x421552
0042154c  33 d2                    xor edx, edx
0042154e  f7 f1                    div ecx
00421550  8b c2                    mov eax, edx
00421552  c3                       ret
