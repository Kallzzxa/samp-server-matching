; __set_exp @ 0x0042e8df, 42 bytes
0042e8df  55                       push ebp
0042e8e0  8b ec                    mov ebp, esp
0042e8e2  51                       push ecx
0042e8e3  51                       push ecx
0042e8e4  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042e8e7  dd 45 08                 fld qword ptr [ebp + 8]
0042e8ea  8b 4d 0e                 mov ecx, dword ptr [ebp + 0xe]
0042e8ed  dd 5d f8                 fstp qword ptr [ebp - 8]
0042e8f0  05 fe 03 00 00           add eax, 0x3fe
0042e8f5  c1 e0 04                 shl eax, 4
0042e8f8  81 e1 0f 80 ff ff        and ecx, 0xffff800f
0042e8fe  0b c1                    or eax, ecx
0042e900  66 89 45 fe              mov word ptr [ebp - 2], ax
0042e904  dd 45 f8                 fld qword ptr [ebp - 8]
0042e907  c9                       leave
0042e908  c3                       ret
