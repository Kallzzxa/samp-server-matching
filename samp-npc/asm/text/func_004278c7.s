; FUN_004278c7 @ 0x004278c7, 73 bytes
004278c7  56                       push esi
004278c8  57                       push edi
004278c9  33 f6                    xor esi, esi
004278cb  bf 40 6d 47 00           mov edi, 0x476d40
004278d0  83 3c f5 dc 24 44 00 01  cmp dword ptr [esi*8 + 0x4424dc], 1
004278d8  75 1e                    jne 0x4278f8
004278da  8d 04 f5 d8 24 44 00     lea eax, [esi*8 + 0x4424d8]
004278e1  89 38                    mov dword ptr [eax], edi
004278e3  68 a0 0f 00 00           push 0xfa0
004278e8  ff 30                    push dword ptr [eax]
004278ea  83 c7 18                 add edi, 0x18
004278ed  e8 3d 7e 00 00           call 0x42f72f
004278f2  85 c0                    test eax, eax
004278f4  59                       pop ecx
004278f5  59                       pop ecx
004278f6  74 0c                    je 0x427904
004278f8  46                       inc esi
004278f9  83 fe 24                 cmp esi, 0x24
004278fc  7c d2                    jl 0x4278d0
004278fe  33 c0                    xor eax, eax
00427900  40                       inc eax
00427901  5f                       pop edi
00427902  5e                       pop esi
00427903  c3                       ret
00427904  83 24 f5 d8 24 44 00 00  and dword ptr [esi*8 + 0x4424d8], 0
0042790c  33 c0                    xor eax, eax
0042790e  eb f1                    jmp 0x427901
