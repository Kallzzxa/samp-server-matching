; FUN_00424220 @ 0x00424220, 272 bytes
00424220  a1 b4 6c 47 00           mov eax, dword ptr [0x476cb4]
00424225  83 ec 08                 sub esp, 8
00424228  85 c0                    test eax, eax
0042422a  75 36                    jne 0x424262
0042422c  8d 04 24                 lea eax, [esp]
0042422f  50                       push eax
00424230  c7 05 b4 6c 47 00 01 00 00 00 mov dword ptr [0x476cb4], 1
0042423a  ff 15 08 50 43 00        call dword ptr [0x435008]
00424240  85 c0                    test eax, eax
00424242  a3 b0 6c 47 00           mov dword ptr [0x476cb0], eax
00424247  0f 84 82 00 00 00        je 0x4242cf
0042424d  8b 0c 24                 mov ecx, dword ptr [esp]
00424250  8b 54 24 04              mov edx, dword ptr [esp + 4]
00424254  89 0d a8 6c 47 00        mov dword ptr [0x476ca8], ecx
0042425a  89 15 ac 6c 47 00        mov dword ptr [0x476cac], edx
00424260  eb 05                    jmp 0x424267
00424262  a1 b0 6c 47 00           mov eax, dword ptr [0x476cb0]
00424267  85 c0                    test eax, eax
00424269  74 64                    je 0x4242cf
0042426b  56                       push esi
0042426c  57                       push edi
0042426d  8d 44 24 08              lea eax, [esp + 8]
00424271  50                       push eax
00424272  ff 15 04 50 43 00        call dword ptr [0x435004]
00424278  a0 a0 6c 47 00           mov al, byte ptr [0x476ca0]
0042427d  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00424281  a8 01                    test al, 1
00424283  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00424287  75 0d                    jne 0x424296
00424289  83 0d a0 6c 47 00 01     or dword ptr [0x476ca0], 1
00424290  8b f1                    mov esi, ecx
00424292  8b d0                    mov edx, eax
00424294  eb 0c                    jmp 0x4242a2
00424296  8b 15 9c 6c 47 00        mov edx, dword ptr [0x476c9c]
0042429c  8b 35 98 6c 47 00        mov esi, dword ptr [0x476c98]
004242a2  8b f9                    mov edi, ecx
004242a4  2b fe                    sub edi, esi
004242a6  8b f0                    mov esi, eax
004242a8  1b f2                    sbb esi, edx
004242aa  89 7c 24 08              mov dword ptr [esp + 8], edi
004242ae  89 74 24 0c              mov dword ptr [esp + 0xc], esi
004242b2  df 6c 24 08              fild qword ptr [esp + 8]
004242b6  df 2d a8 6c 47 00        fild qword ptr [0x476ca8]
004242bc  5f                       pop edi
004242bd  89 0d 98 6c 47 00        mov dword ptr [0x476c98], ecx
004242c3  a3 9c 6c 47 00           mov dword ptr [0x476c9c], eax
004242c8  de f9                    fdivp st(1)
004242ca  5e                       pop esi
004242cb  83 c4 08                 add esp, 8
004242ce  c3                       ret
004242cf  ff 15 8c 51 43 00        call dword ptr [0x43518c]
004242d5  85 c0                    test eax, eax
004242d7  89 04 24                 mov dword ptr [esp], eax
004242da  db 04 24                 fild dword ptr [esp]
004242dd  7d 06                    jge 0x4242e5
004242df  dc 05 f8 54 43 00        fadd qword ptr [0x4354f8]
004242e5  8a 0d a0 6c 47 00        mov cl, byte ptr [0x476ca0]
004242eb  dc 0d 08 55 43 00        fmul qword ptr [0x435508]
004242f1  b8 02 00 00 00           mov eax, 2
004242f6  84 c8                    test al, cl
004242f8  75 20                    jne 0x42431a
004242fa  8b 0d a0 6c 47 00        mov ecx, dword ptr [0x476ca0]
00424300  d9 c0                    fld st(0)
00424302  d9 c1                    fld st(1)
00424304  0b c8                    or ecx, eax
00424306  de e1                    fsubrp st(1)
00424308  89 0d a0 6c 47 00        mov dword ptr [0x476ca0], ecx
0042430e  d9 c9                    fxch st(1)
00424310  dd 1d 90 6c 47 00        fstp qword ptr [0x476c90]
00424316  83 c4 08                 add esp, 8
00424319  c3                       ret
0042431a  dd 05 90 6c 47 00        fld qword ptr [0x476c90]
00424320  d9 c1                    fld st(1)
00424322  de e1                    fsubrp st(1)
00424324  d9 c9                    fxch st(1)
00424326  dd 1d 90 6c 47 00        fstp qword ptr [0x476c90]
0042432c  83 c4 08                 add esp, 8
0042432f  c3                       ret
