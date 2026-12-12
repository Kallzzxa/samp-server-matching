; __startOneArgErrorHandling @ 0x0042bed7, 60 bytes
0042bed7  55                       push ebp
0042bed8  8b ec                    mov ebp, esp
0042beda  83 c4 e0                 add esp, -0x20
0042bedd  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0042bee0  dd 5d f8                 fstp qword ptr [ebp - 8]
0042bee3  89 4d e4                 mov dword ptr [ebp - 0x1c], ecx
0042bee6  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042bee9  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
0042beec  89 45 e8                 mov dword ptr [ebp - 0x18], eax
0042beef  89 4d ec                 mov dword ptr [ebp - 0x14], ecx
0042bef2  8d 45 08                 lea eax, [ebp + 8]
0042bef5  8d 4d e0                 lea ecx, [ebp - 0x20]
0042bef8  50                       push eax
0042bef9  51                       push ecx
0042befa  52                       push edx
0042befb  e8 2b 5c 00 00           call 0x431b2b
0042bf00  83 c4 0c                 add esp, 0xc
0042bf03  dd 45 f8                 fld qword ptr [ebp - 8]
0042bf06  66 81 7d 08 7f 02        cmp word ptr [ebp + 8], 0x27f
0042bf0c  74 03                    je 0x42bf11
0042bf0e  d9 6d 08                 fldcw word ptr [ebp + 8]
0042bf11  c9                       leave
0042bf12  c3                       ret
