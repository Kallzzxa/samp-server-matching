; FUN_0042e005 @ 0x0042e005, 354 bytes
0042e005  55                       push ebp
0042e006  8b ec                    mov ebp, esp
0042e008  51                       push ecx
0042e009  51                       push ecx
0042e00a  dd 45 08                 fld qword ptr [ebp + 8]
0042e00d  56                       push esi
0042e00e  dc 15 28 58 43 00        fcom qword ptr [0x435828]
0042e014  33 d2                    xor edx, edx
0042e016  33 f6                    xor esi, esi
0042e018  df e0                    fnstsw ax
0042e01a  f6 c4 05                 test ah, 5
0042e01d  7a 02                    jp 0x42e021
0042e01f  d9 e0                    fchs
0042e021  b8 00 00 f0 7f           mov eax, 0x7ff00000
0042e026  dd 5d f8                 fstp qword ptr [ebp - 8]
0042e029  39 45 14                 cmp dword ptr [ebp + 0x14], eax
0042e02c  b9 00 00 f0 ff           mov ecx, 0xfff00000
0042e031  75 3e                    jne 0x42e071
0042e033  39 55 10                 cmp dword ptr [ebp + 0x10], edx
0042e036  75 78                    jne 0x42e0b0
0042e038  dd 45 f8                 fld qword ptr [ebp - 8]
0042e03b  dc 1d 00 55 43 00        fcomp qword ptr [0x435500]
0042e041  df e0                    fnstsw ax
0042e043  f6 c4 41                 test ah, 0x41
0042e046  0f 84 82 00 00 00        je 0x42e0ce
0042e04c  dd 45 f8                 fld qword ptr [ebp - 8]
0042e04f  dc 1d 00 55 43 00        fcomp qword ptr [0x435500]
0042e055  df e0                    fnstsw ax
0042e057  f6 c4 05                 test ah, 5
0042e05a  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
0042e05d  0f 8b 89 00 00 00        jnp 0x42e0ec
0042e063  dd 05 68 2b 44 00        fld qword ptr [0x442b68]
0042e069  33 f6                    xor esi, esi
0042e06b  46                       inc esi
0042e06c  e9 ef 00 00 00           jmp 0x42e160
0042e071  39 4d 14                 cmp dword ptr [ebp + 0x14], ecx
0042e074  75 3a                    jne 0x42e0b0
0042e076  39 55 10                 cmp dword ptr [ebp + 0x10], edx
0042e079  75 35                    jne 0x42e0b0
0042e07b  dd 45 f8                 fld qword ptr [ebp - 8]
0042e07e  dc 1d 00 55 43 00        fcomp qword ptr [0x435500]
0042e084  df e0                    fnstsw ax
0042e086  f6 c4 41                 test ah, 0x41
0042e089  75 07                    jne 0x42e092
0042e08b  d9 ee                    fldz
0042e08d  e9 cb 00 00 00           jmp 0x42e15d
0042e092  dd 45 f8                 fld qword ptr [ebp - 8]
0042e095  dc 1d 00 55 43 00        fcomp qword ptr [0x435500]
0042e09b  df e0                    fnstsw ax
0042e09d  f6 c4 05                 test ah, 5
0042e0a0  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
0042e0a3  7a be                    jp 0x42e063
0042e0a5  dd 05 60 2b 44 00        fld qword ptr [0x442b60]
0042e0ab  e9 b0 00 00 00           jmp 0x42e160
0042e0b0  39 45 0c                 cmp dword ptr [ebp + 0xc], eax
0042e0b3  75 3f                    jne 0x42e0f4
0042e0b5  39 55 08                 cmp dword ptr [ebp + 8], edx
0042e0b8  0f 85 a4 00 00 00        jne 0x42e162
0042e0be  dd 45 10                 fld qword ptr [ebp + 0x10]
0042e0c1  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042e0c7  df e0                    fnstsw ax
0042e0c9  f6 c4 41                 test ah, 0x41
0042e0cc  75 0b                    jne 0x42e0d9
0042e0ce  dd 05 60 2b 44 00        fld qword ptr [0x442b60]
0042e0d4  e9 84 00 00 00           jmp 0x42e15d
0042e0d9  dd 45 10                 fld qword ptr [ebp + 0x10]
0042e0dc  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042e0e2  df e0                    fnstsw ax
0042e0e4  f6 c4 05                 test ah, 5
0042e0e7  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
0042e0ea  7a 04                    jp 0x42e0f0
0042e0ec  d9 ee                    fldz
0042e0ee  eb 70                    jmp 0x42e160
0042e0f0  d9 e8                    fld1
0042e0f2  eb 6c                    jmp 0x42e160
0042e0f4  39 4d 0c                 cmp dword ptr [ebp + 0xc], ecx
0042e0f7  75 69                    jne 0x42e162
0042e0f9  39 55 08                 cmp dword ptr [ebp + 8], edx
0042e0fc  75 64                    jne 0x42e162
0042e0fe  dd 45 10                 fld qword ptr [ebp + 0x10]
0042e101  51                       push ecx
0042e102  51                       push ecx
0042e103  dd 1c 24                 fstp qword ptr [esp]
0042e106  e8 8c fe ff ff           call 0x42df97
0042e10b  dd 45 10                 fld qword ptr [ebp + 0x10]
0042e10e  59                       pop ecx
0042e10f  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042e115  59                       pop ecx
0042e116  8b c8                    mov ecx, eax
0042e118  df e0                    fnstsw ax
0042e11a  f6 c4 41                 test ah, 0x41
0042e11d  75 15                    jne 0x42e134
0042e11f  83 f9 01                 cmp ecx, 1
0042e122  dd 05 60 2b 44 00        fld qword ptr [0x442b60]
0042e128  75 02                    jne 0x42e12c
0042e12a  d9 e0                    fchs
0042e12c  dd 5d 10                 fstp qword ptr [ebp + 0x10]
0042e12f  dd 45 10                 fld qword ptr [ebp + 0x10]
0042e132  eb 29                    jmp 0x42e15d
0042e134  dd 45 10                 fld qword ptr [ebp + 0x10]
0042e137  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042e13d  df e0                    fnstsw ax
0042e13f  f6 c4 05                 test ah, 5
0042e142  7a 17                    jp 0x42e15b
0042e144  83 f9 01                 cmp ecx, 1
0042e147  75 08                    jne 0x42e151
0042e149  dd 05 80 2b 44 00        fld qword ptr [0x442b80]
0042e14f  eb 02                    jmp 0x42e153
0042e151  d9 ee                    fldz
0042e153  dd 5d 10                 fstp qword ptr [ebp + 0x10]
0042e156  dd 45 10                 fld qword ptr [ebp + 0x10]
0042e159  eb 02                    jmp 0x42e15d
0042e15b  d9 e8                    fld1
0042e15d  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
0042e160  dd 18                    fstp qword ptr [eax]
0042e162  8b c6                    mov eax, esi
0042e164  5e                       pop esi
0042e165  c9                       leave
0042e166  c3                       ret
