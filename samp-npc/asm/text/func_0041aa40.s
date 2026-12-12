; FUN_0041aa40 @ 0x0041aa40, 108 bytes
0041aa40  56                       push esi
0041aa41  8b f1                    mov esi, ecx
0041aa43  8a 46 68                 mov al, byte ptr [esi + 0x68]
0041aa46  84 c0                    test al, al
0041aa48  74 5e                    je 0x41aaa8
0041aa4a  8a 46 69                 mov al, byte ptr [esi + 0x69]
0041aa4d  84 c0                    test al, al
0041aa4f  74 57                    je 0x41aaa8
0041aa51  d9 46 6a                 fld dword ptr [esi + 0x6a]
0041aa54  d8 1d 20 58 43 00        fcomp dword ptr [0x435820]
0041aa5a  df e0                    fnstsw ax
0041aa5c  f6 c4 41                 test ah, 0x41
0041aa5f  75 0e                    jne 0x41aa6f
0041aa61  d9 46 6a                 fld dword ptr [esi + 0x6a]
0041aa64  d8 64 24 08              fsub dword ptr [esp + 8]
0041aa68  d9 5e 6a                 fstp dword ptr [esi + 0x6a]
0041aa6b  5e                       pop esi
0041aa6c  c2 04 00                 ret 4
0041aa6f  6a fe                    push -2
0041aa71  8d 44 24 0c              lea eax, [esp + 0xc]
0041aa75  50                       push eax
0041aa76  56                       push esi
0041aa77  e8 a4 3c 00 00           call 0x41e720
0041aa7c  83 c4 0c                 add esp, 0xc
0041aa7f  83 f8 0c                 cmp eax, 0xc
0041aa82  75 15                    jne 0x41aa99
0041aa84  db 44 24 08              fild dword ptr [esp + 8]
0041aa88  c6 46 69 01              mov byte ptr [esi + 0x69], 1
0041aa8c  d8 0d f0 54 43 00        fmul dword ptr [0x4354f0]
0041aa92  d9 5e 6a                 fstp dword ptr [esi + 0x6a]
0041aa95  5e                       pop esi
0041aa96  c2 04 00                 ret 4
0041aa99  50                       push eax
0041aa9a  56                       push esi
0041aa9b  56                       push esi
0041aa9c  c6 46 69 00              mov byte ptr [esi + 0x69], 0
0041aaa0  e8 bb 0e 00 00           call 0x41b960
0041aaa5  83 c4 0c                 add esp, 0xc
0041aaa8  5e                       pop esi
0041aaa9  c2 04 00                 ret 4
