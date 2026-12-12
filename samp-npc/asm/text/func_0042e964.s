; FUN_0042e964 @ 0x0042e964, 188 bytes
0042e964  55                       push ebp
0042e965  8b ec                    mov ebp, esp
0042e967  51                       push ecx
0042e968  51                       push ecx
0042e969  dd 05 28 58 43 00        fld qword ptr [0x435828]
0042e96f  dd 45 08                 fld qword ptr [ebp + 8]
0042e972  da e9                    fucompp
0042e974  df e0                    fnstsw ax
0042e976  f6 c4 44                 test ah, 0x44
0042e979  7a 09                    jp 0x42e984
0042e97b  d9 ee                    fldz
0042e97d  33 d2                    xor edx, edx
0042e97f  e9 8f 00 00 00           jmp 0x42ea13
0042e984  33 c9                    xor ecx, ecx
0042e986  66 f7 45 0e f0 7f        test word ptr [ebp + 0xe], 0x7ff0
0042e98c  75 62                    jne 0x42e9f0
0042e98e  f7 45 0c ff ff 0f 00     test dword ptr [ebp + 0xc], 0xfffff
0042e995  75 05                    jne 0x42e99c
0042e997  39 4d 08                 cmp dword ptr [ebp + 8], ecx
0042e99a  74 54                    je 0x42e9f0
0042e99c  dd 45 08                 fld qword ptr [ebp + 8]
0042e99f  ba 03 fc ff ff           mov edx, 0xfffffc03
0042e9a4  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0042e9aa  df e0                    fnstsw ax
0042e9ac  f6 c4 05                 test ah, 5
0042e9af  7a 05                    jp 0x42e9b6
0042e9b1  33 c0                    xor eax, eax
0042e9b3  40                       inc eax
0042e9b4  eb 15                    jmp 0x42e9cb
0042e9b6  33 c0                    xor eax, eax
0042e9b8  eb 11                    jmp 0x42e9cb
0042e9ba  d1 65 0c                 shl dword ptr [ebp + 0xc], 1
0042e9bd  f6 45 0b 80              test byte ptr [ebp + 0xb], 0x80
0042e9c1  74 04                    je 0x42e9c7
0042e9c3  83 4d 0c 01              or dword ptr [ebp + 0xc], 1
0042e9c7  d1 65 08                 shl dword ptr [ebp + 8], 1
0042e9ca  4a                       dec edx
0042e9cb  f6 45 0e 10              test byte ptr [ebp + 0xe], 0x10
0042e9cf  74 e9                    je 0x42e9ba
0042e9d1  80 65 0e ef              and byte ptr [ebp + 0xe], 0xef
0042e9d5  3b c1                    cmp eax, ecx
0042e9d7  74 04                    je 0x42e9dd
0042e9d9  80 4d 0f 80              or byte ptr [ebp + 0xf], 0x80
0042e9dd  dd 45 08                 fld qword ptr [ebp + 8]
0042e9e0  51                       push ecx
0042e9e1  51                       push ecx
0042e9e2  51                       push ecx
0042e9e3  dd 1c 24                 fstp qword ptr [esp]
0042e9e6  e8 f4 fe ff ff           call 0x42e8df
0042e9eb  83 c4 0c                 add esp, 0xc
0042e9ee  eb 23                    jmp 0x42ea13
0042e9f0  dd 45 08                 fld qword ptr [ebp + 8]
0042e9f3  51                       push ecx
0042e9f4  51                       push ecx
0042e9f5  51                       push ecx
0042e9f6  dd 1c 24                 fstp qword ptr [esp]
0042e9f9  e8 e1 fe ff ff           call 0x42e8df
0042e9fe  8b 55 0e                 mov edx, dword ptr [ebp + 0xe]
0042ea01  c1 ea 04                 shr edx, 4
0042ea04  81 e2 ff 07 00 00        and edx, 0x7ff
0042ea0a  83 c4 0c                 add esp, 0xc
0042ea0d  81 ea fe 03 00 00        sub edx, 0x3fe
0042ea13  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042ea16  dd 5d f8                 fstp qword ptr [ebp - 8]
0042ea19  dd 45 f8                 fld qword ptr [ebp - 8]
0042ea1c  89 10                    mov dword ptr [eax], edx
0042ea1e  c9                       leave
0042ea1f  c3                       ret
