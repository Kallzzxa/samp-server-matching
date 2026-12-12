; __fpclass @ 0x004275cb, 156 bytes
004275cb  55                       push ebp
004275cc  8b ec                    mov ebp, esp
004275ce  8b 45 0e                 mov eax, dword ptr [ebp + 0xe]
004275d1  b9 f0 7f 00 00           mov ecx, 0x7ff0
004275d6  8b d0                    mov edx, eax
004275d8  23 d1                    and edx, ecx
004275da  66 3b d1                 cmp dx, cx
004275dd  75 2d                    jne 0x42760c
004275df  dd 45 08                 fld qword ptr [ebp + 8]
004275e2  51                       push ecx
004275e3  51                       push ecx
004275e4  dd 1c 24                 fstp qword ptr [esp]
004275e7  e8 1d 73 00 00           call 0x42e909
004275ec  48                       dec eax
004275ed  59                       pop ecx
004275ee  59                       pop ecx
004275ef  74 14                    je 0x427605
004275f1  48                       dec eax
004275f2  74 0d                    je 0x427601
004275f4  48                       dec eax
004275f5  74 05                    je 0x4275fc
004275f7  33 c0                    xor eax, eax
004275f9  40                       inc eax
004275fa  5d                       pop ebp
004275fb  c3                       ret
004275fc  6a 02                    push 2
004275fe  58                       pop eax
004275ff  5d                       pop ebp
00427600  c3                       ret
00427601  6a 04                    push 4
00427603  eb f9                    jmp 0x4275fe
00427605  b8 00 02 00 00           mov eax, 0x200
0042760a  5d                       pop ebp
0042760b  c3                       ret
0042760c  25 00 80 00 00           and eax, 0x8000
00427611  66 85 d2                 test dx, dx
00427614  8b c8                    mov ecx, eax
00427616  75 1f                    jne 0x427637
00427618  f7 45 0c ff ff 0f 00     test dword ptr [ebp + 0xc], 0xfffff
0042761f  75 06                    jne 0x427627
00427621  83 7d 08 00              cmp dword ptr [ebp + 8], 0
00427625  74 10                    je 0x427637
00427627  8b c1                    mov eax, ecx
00427629  f7 d8                    neg eax
0042762b  1b c0                    sbb eax, eax
0042762d  83 e0 90                 and eax, 0xffffff90
00427630  05 80 00 00 00           add eax, 0x80
00427635  5d                       pop ebp
00427636  c3                       ret
00427637  dd 05 28 58 43 00        fld qword ptr [0x435828]
0042763d  dd 45 08                 fld qword ptr [ebp + 8]
00427640  da e9                    fucompp
00427642  df e0                    fnstsw ax
00427644  f6 c4 44                 test ah, 0x44
00427647  8b c1                    mov eax, ecx
00427649  7a 0c                    jp 0x427657
0042764b  f7 d8                    neg eax
0042764d  1b c0                    sbb eax, eax
0042764f  83 e0 e0                 and eax, 0xffffffe0
00427652  83 c0 40                 add eax, 0x40
00427655  5d                       pop ebp
00427656  c3                       ret
00427657  f7 d8                    neg eax
00427659  1b c0                    sbb eax, eax
0042765b  25 08 ff ff ff           and eax, 0xffffff08
00427660  05 00 01 00 00           add eax, 0x100
00427665  5d                       pop ebp
00427666  c3                       ret
