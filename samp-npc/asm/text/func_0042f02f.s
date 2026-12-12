; FUN_0042f02f @ 0x0042f02f, 184 bytes
0042f02f  55                       push ebp
0042f030  8b ec                    mov ebp, esp
0042f032  83 e4 f0                 and esp, 0xfffffff0
0042f035  81 ec 80 00 00 00        sub esp, 0x80
0042f03b  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0042f040  ff 75 20                 push dword ptr [ebp + 0x20]
0042f043  89 84 24 80 00 00 00     mov dword ptr [esp + 0x80], eax
0042f04a  8d 45 18                 lea eax, [ebp + 0x18]
0042f04d  50                       push eax
0042f04e  ff 75 08                 push dword ptr [ebp + 8]
0042f051  e8 6f fc ff ff           call 0x42ecc5
0042f056  83 c4 0c                 add esp, 0xc
0042f059  85 c0                    test eax, eax
0042f05b  75 24                    jne 0x42f081
0042f05d  83 64 24 40 fe           and dword ptr [esp + 0x40], 0xfffffffe
0042f062  8d 45 18                 lea eax, [ebp + 0x18]
0042f065  50                       push eax
0042f066  8d 45 10                 lea eax, [ebp + 0x10]
0042f069  50                       push eax
0042f06a  ff 75 0c                 push dword ptr [ebp + 0xc]
0042f06d  8d 45 20                 lea eax, [ebp + 0x20]
0042f070  ff 75 08                 push dword ptr [ebp + 8]
0042f073  50                       push eax
0042f074  8d 44 24 14              lea eax, [esp + 0x14]
0042f078  50                       push eax
0042f079  e8 a2 f9 ff ff           call 0x42ea20
0042f07e  83 c4 18                 add esp, 0x18
0042f081  ff 75 08                 push dword ptr [ebp + 8]
0042f084  e8 88 fe ff ff           call 0x42ef11
0042f089  83 c4 04                 add esp, 4
0042f08c  83 3d d0 2f 44 00 00     cmp dword ptr [0x442fd0], 0
0042f093  75 2b                    jne 0x42f0c0
0042f095  85 c0                    test eax, eax
0042f097  74 27                    je 0x42f0c0
0042f099  ff 75 20                 push dword ptr [ebp + 0x20]
0042f09c  dd 45 18                 fld qword ptr [ebp + 0x18]
0042f09f  83 ec 18                 sub esp, 0x18
0042f0a2  dd 5c 24 10              fstp qword ptr [esp + 0x10]
0042f0a6  d9 ee                    fldz
0042f0a8  dd 5c 24 08              fstp qword ptr [esp + 8]
0042f0ac  dd 45 10                 fld qword ptr [ebp + 0x10]
0042f0af  dd 1c 24                 fstp qword ptr [esp]
0042f0b2  ff 75 0c                 push dword ptr [ebp + 0xc]
0042f0b5  50                       push eax
0042f0b6  e8 83 fe ff ff           call 0x42ef3e
0042f0bb  83 c4 24                 add esp, 0x24
0042f0be  eb 1a                    jmp 0x42f0da
0042f0c0  50                       push eax
0042f0c1  e8 23 fe ff ff           call 0x42eee9
0042f0c6  c7 04 24 ff ff 00 00     mov dword ptr [esp], 0xffff
0042f0cd  ff 75 20                 push dword ptr [ebp + 0x20]
0042f0d0  e8 29 00 00 00           call 0x42f0fe
0042f0d5  dd 45 18                 fld qword ptr [ebp + 0x18]
0042f0d8  59                       pop ecx
0042f0d9  59                       pop ecx
0042f0da  8b 4c 24 7c              mov ecx, dword ptr [esp + 0x7c]
0042f0de  e8 b6 b5 ff ff           call 0x42a699
0042f0e3  8b e5                    mov esp, ebp
0042f0e5  5d                       pop ebp
0042f0e6  c3                       ret
