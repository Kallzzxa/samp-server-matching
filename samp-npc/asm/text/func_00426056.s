; FUN_00426056 @ 0x00426056, 139 bytes
00426056  55                       push ebp
00426057  8b ec                    mov ebp, esp
00426059  53                       push ebx
0042605a  57                       push edi
0042605b  8b 7d 10                 mov edi, dword ptr [ebp + 0x10]
0042605e  33 db                    xor ebx, ebx
00426060  85 ff                    test edi, edi
00426062  75 0f                    jne 0x426073
00426064  e8 73 44 00 00           call 0x42a4dc
00426069  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
0042606f  33 c0                    xor eax, eax
00426071  eb 6a                    jmp 0x4260dd
00426073  56                       push esi
00426074  68 8c 00 00 00           push 0x8c
00426079  6a 01                    push 1
0042607b  e8 35 02 00 00           call 0x4262b5
00426080  8b f0                    mov esi, eax
00426082  85 f6                    test esi, esi
00426084  59                       pop ecx
00426085  59                       pop ecx
00426086  74 40                    je 0x4260c8
00426088  56                       push esi
00426089  e8 72 36 00 00           call 0x429700
0042608e  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
00426091  83 4e 04 ff              or dword ptr [esi + 4], 0xffffffff
00426095  89 46 50                 mov dword ptr [esi + 0x50], eax
00426098  8b 45 1c                 mov eax, dword ptr [ebp + 0x1c]
0042609b  85 c0                    test eax, eax
0042609d  59                       pop ecx
0042609e  89 7e 4c                 mov dword ptr [esi + 0x4c], edi
004260a1  75 03                    jne 0x4260a6
004260a3  8d 45 10                 lea eax, [ebp + 0x10]
004260a6  50                       push eax
004260a7  ff 75 18                 push dword ptr [ebp + 0x18]
004260aa  56                       push esi
004260ab  68 c1 5f 42 00           push 0x425fc1
004260b0  ff 75 0c                 push dword ptr [ebp + 0xc]
004260b3  ff 75 08                 push dword ptr [ebp + 8]
004260b6  ff 15 00 50 43 00        call dword ptr [0x435000]
004260bc  85 c0                    test eax, eax
004260be  75 1c                    jne 0x4260dc
004260c0  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
004260c6  8b d8                    mov ebx, eax
004260c8  56                       push esi
004260c9  e8 bf e4 ff ff           call 0x42458d
004260ce  85 db                    test ebx, ebx
004260d0  59                       pop ecx
004260d1  74 07                    je 0x4260da
004260d3  53                       push ebx
004260d4  e8 15 44 00 00           call 0x42a4ee
004260d9  59                       pop ecx
004260da  33 c0                    xor eax, eax
004260dc  5e                       pop esi
004260dd  5f                       pop edi
004260de  5b                       pop ebx
004260df  5d                       pop ebp
004260e0  c3                       ret
