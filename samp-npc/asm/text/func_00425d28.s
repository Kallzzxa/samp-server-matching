; FUN_00425d28 @ 0x00425d28, 117 bytes
00425d28  55                       push ebp
00425d29  8b ec                    mov ebp, esp
00425d2b  83 ec 20                 sub esp, 0x20
00425d2e  83 e4 f0                 and esp, 0xfffffff0
00425d31  d9 c0                    fld st(0)
00425d33  d9 54 24 18              fst dword ptr [esp + 0x18]
00425d37  df 7c 24 10              fistp qword ptr [esp + 0x10]
00425d3b  df 6c 24 10              fild qword ptr [esp + 0x10]
00425d3f  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00425d43  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00425d47  85 c0                    test eax, eax
00425d49  74 3c                    je 0x425d87
00425d4b  de e9                    fsubp st(1)
00425d4d  85 d2                    test edx, edx
00425d4f  79 1e                    jns 0x425d6f
00425d51  d9 1c 24                 fstp dword ptr [esp]
00425d54  8b 0c 24                 mov ecx, dword ptr [esp]
00425d57  81 f1 00 00 00 80        xor ecx, 0x80000000
00425d5d  81 c1 ff ff ff 7f        add ecx, 0x7fffffff
00425d63  83 d0 00                 adc eax, 0
00425d66  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00425d6a  83 d2 00                 adc edx, 0
00425d6d  eb 2c                    jmp 0x425d9b
00425d6f  d9 1c 24                 fstp dword ptr [esp]
00425d72  8b 0c 24                 mov ecx, dword ptr [esp]
00425d75  81 c1 ff ff ff 7f        add ecx, 0x7fffffff
00425d7b  83 d8 00                 sbb eax, 0
00425d7e  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00425d82  83 da 00                 sbb edx, 0
00425d85  eb 14                    jmp 0x425d9b
00425d87  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00425d8b  f7 c2 ff ff ff 7f        test edx, 0x7fffffff
00425d91  75 b8                    jne 0x425d4b
00425d93  d9 5c 24 18              fstp dword ptr [esp + 0x18]
00425d97  d9 5c 24 18              fstp dword ptr [esp + 0x18]
00425d9b  c9                       leave
00425d9c  c3                       ret
