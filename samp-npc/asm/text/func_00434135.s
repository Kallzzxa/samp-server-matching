; FUN_00434135 @ 0x00434135, 193 bytes
00434135  55                       push ebp
00434136  8b ec                    mov ebp, esp
00434138  83 ec 1c                 sub esp, 0x1c
0043413b  a1 fc 33 44 00           mov eax, dword ptr [0x4433fc]
00434140  83 c9 ff                 or ecx, 0xffffffff
00434143  3b c1                    cmp eax, ecx
00434145  74 0b                    je 0x434152
00434147  0f b6 c0                 movzx eax, al
0043414a  89 0d fc 33 44 00        mov dword ptr [0x4433fc], ecx
00434150  c9                       leave
00434151  c3                       ret
00434152  a1 00 34 44 00           mov eax, dword ptr [0x443400]
00434157  3b c1                    cmp eax, ecx
00434159  75 04                    jne 0x43415f
0043415b  8b c1                    mov eax, ecx
0043415d  c9                       leave
0043415e  c3                       ret
0043415f  83 f8 fe                 cmp eax, -2
00434162  75 05                    jne 0x434169
00434164  e8 f2 00 00 00           call 0x43425b
00434169  53                       push ebx
0043416a  56                       push esi
0043416b  57                       push edi
0043416c  8d 45 f8                 lea eax, [ebp - 8]
0043416f  50                       push eax
00434170  ff 35 00 34 44 00        push dword ptr [0x443400]
00434176  ff 15 6c 50 43 00        call dword ptr [0x43506c]
0043417c  8b 1d 34 50 43 00        mov ebx, dword ptr [0x435034]
00434182  6a 00                    push 0
00434184  ff 35 00 34 44 00        push dword ptr [0x443400]
0043418a  ff d3                    call ebx
0043418c  8b 35 70 50 43 00        mov esi, dword ptr [0x435070]
00434192  eb 29                    jmp 0x4341bd
00434194  83 7d fc 00              cmp dword ptr [ebp - 4], 0
00434198  74 39                    je 0x4341d3
0043419a  66 83 7d e4 01           cmp word ptr [ebp - 0x1c], 1
0043419f  75 1c                    jne 0x4341bd
004341a1  83 7d e8 00              cmp dword ptr [ebp - 0x18], 0
004341a5  74 16                    je 0x4341bd
004341a7  0f b6 7d f2              movzx edi, byte ptr [ebp - 0xe]
004341ab  85 ff                    test edi, edi
004341ad  75 27                    jne 0x4341d6
004341af  8d 45 e8                 lea eax, [ebp - 0x18]
004341b2  50                       push eax
004341b3  e8 d0 fe ff ff           call 0x434088
004341b8  85 c0                    test eax, eax
004341ba  59                       pop ecx
004341bb  75 2b                    jne 0x4341e8
004341bd  8d 45 fc                 lea eax, [ebp - 4]
004341c0  50                       push eax
004341c1  6a 01                    push 1
004341c3  8d 45 e4                 lea eax, [ebp - 0x1c]
004341c6  50                       push eax
004341c7  ff 35 00 34 44 00        push dword ptr [0x443400]
004341cd  ff d6                    call esi
004341cf  85 c0                    test eax, eax
004341d1  75 c1                    jne 0x434194
004341d3  83 cf ff                 or edi, 0xffffffff
004341d6  ff 75 f8                 push dword ptr [ebp - 8]
004341d9  ff 35 00 34 44 00        push dword ptr [0x443400]
004341df  ff d3                    call ebx
004341e1  8b c7                    mov eax, edi
004341e3  5f                       pop edi
004341e4  5e                       pop esi
004341e5  5b                       pop ebx
004341e6  c9                       leave
004341e7  c3                       ret
004341e8  0f b6 38                 movzx edi, byte ptr [eax]
004341eb  0f b6 40 01              movzx eax, byte ptr [eax + 1]
004341ef  a3 fc 33 44 00           mov dword ptr [0x4433fc], eax
004341f4  eb e0                    jmp 0x4341d6
