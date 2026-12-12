; __ctrlfp @ 0x0042f0fe, 36 bytes
0042f0fe  55                       push ebp
0042f0ff  8b ec                    mov ebp, esp
0042f101  51                       push ecx
0042f102  9b                       wait
0042f103  d9 7d fc                 fnstcw word ptr [ebp - 4]
0042f106  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042f109  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0042f10c  23 4d 0c                 and ecx, dword ptr [ebp + 0xc]
0042f10f  f7 d0                    not eax
0042f111  23 45 fc                 and eax, dword ptr [ebp - 4]
0042f114  0b c1                    or eax, ecx
0042f116  89 45 0c                 mov dword ptr [ebp + 0xc], eax
0042f119  d9 6d 0c                 fldcw word ptr [ebp + 0xc]
0042f11c  0f bf 45 fc              movsx eax, word ptr [ebp - 4]
0042f120  c9                       leave
0042f121  c3                       ret
