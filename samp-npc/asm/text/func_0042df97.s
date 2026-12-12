; FUN_0042df97 @ 0x0042df97, 110 bytes
0042df97  55                       push ebp
0042df98  8b ec                    mov ebp, esp
0042df9a  51                       push ecx
0042df9b  51                       push ecx
0042df9c  dd 45 08                 fld qword ptr [ebp + 8]
0042df9f  51                       push ecx
0042dfa0  51                       push ecx
0042dfa1  dd 1c 24                 fstp qword ptr [esp]
0042dfa4  e8 22 96 ff ff           call 0x4275cb
0042dfa9  a8 90                    test al, 0x90
0042dfab  59                       pop ecx
0042dfac  59                       pop ecx
0042dfad  75 52                    jne 0x42e001
0042dfaf  dd 45 08                 fld qword ptr [ebp + 8]
0042dfb2  51                       push ecx
0042dfb3  51                       push ecx
0042dfb4  dd 1c 24                 fstp qword ptr [esp]
0042dfb7  e8 ab 3d 00 00           call 0x431d67
0042dfbc  dd 5d f8                 fstp qword ptr [ebp - 8]
0042dfbf  59                       pop ecx
0042dfc0  dd 45 08                 fld qword ptr [ebp + 8]
0042dfc3  59                       pop ecx
0042dfc4  dd 45 f8                 fld qword ptr [ebp - 8]
0042dfc7  da e9                    fucompp
0042dfc9  df e0                    fnstsw ax
0042dfcb  f6 c4 44                 test ah, 0x44
0042dfce  7a 31                    jp 0x42e001
0042dfd0  dd 45 08                 fld qword ptr [ebp + 8]
0042dfd3  51                       push ecx
0042dfd4  dc 35 a0 a9 43 00        fdiv qword ptr [0x43a9a0]
0042dfda  51                       push ecx
0042dfdb  dd 5d f8                 fstp qword ptr [ebp - 8]
0042dfde  dd 45 f8                 fld qword ptr [ebp - 8]
0042dfe1  dd 1c 24                 fstp qword ptr [esp]
0042dfe4  e8 7e 3d 00 00           call 0x431d67
0042dfe9  dd 45 f8                 fld qword ptr [ebp - 8]
0042dfec  da e9                    fucompp
0042dfee  59                       pop ecx
0042dfef  59                       pop ecx
0042dff0  df e0                    fnstsw ax
0042dff2  f6 c4 44                 test ah, 0x44
0042dff5  7a 05                    jp 0x42dffc
0042dff7  6a 02                    push 2
0042dff9  58                       pop eax
0042dffa  c9                       leave
0042dffb  c3                       ret
0042dffc  33 c0                    xor eax, eax
0042dffe  40                       inc eax
0042dfff  c9                       leave
0042e000  c3                       ret
0042e001  33 c0                    xor eax, eax
0042e003  c9                       leave
0042e004  c3                       ret
