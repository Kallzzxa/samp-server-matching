; FUN_00430481 @ 0x00430481, 396 bytes
00430481  55                       push ebp
00430482  8b ec                    mov ebp, esp
00430484  81 ec 18 05 00 00        sub esp, 0x518
0043048a  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0043048f  89 45 fc                 mov dword ptr [ebp - 4], eax
00430492  56                       push esi
00430493  8d 45 e8                 lea eax, [ebp - 0x18]
00430496  50                       push eax
00430497  ff 35 e4 72 47 00        push dword ptr [0x4772e4]
0043049d  ff 15 ac 50 43 00        call dword ptr [0x4350ac]
004304a3  83 f8 01                 cmp eax, 1
004304a6  be 00 01 00 00           mov esi, 0x100
004304ab  0f 85 0d 01 00 00        jne 0x4305be
004304b1  33 c0                    xor eax, eax
004304b3  88 84 05 e8 fe ff ff     mov byte ptr [ebp + eax - 0x118], al
004304ba  40                       inc eax
004304bb  3b c6                    cmp eax, esi
004304bd  72 f4                    jb 0x4304b3
004304bf  8a 45 ee                 mov al, byte ptr [ebp - 0x12]
004304c2  84 c0                    test al, al
004304c4  c6 85 e8 fe ff ff 20     mov byte ptr [ebp - 0x118], 0x20
004304cb  74 36                    je 0x430503
004304cd  53                       push ebx
004304ce  8d 55 ef                 lea edx, [ebp - 0x11]
004304d1  57                       push edi
004304d2  0f b6 0a                 movzx ecx, byte ptr [edx]
004304d5  0f b6 c0                 movzx eax, al
004304d8  3b c1                    cmp eax, ecx
004304da  77 1d                    ja 0x4304f9
004304dc  2b c8                    sub ecx, eax
004304de  41                       inc ecx
004304df  8b d9                    mov ebx, ecx
004304e1  c1 e9 02                 shr ecx, 2
004304e4  8d bc 05 e8 fe ff ff     lea edi, [ebp + eax - 0x118]
004304eb  b8 20 20 20 20           mov eax, 0x20202020
004304f0  f3 ab                    rep stosd dword ptr es:[edi], eax
004304f2  8b cb                    mov ecx, ebx
004304f4  83 e1 03                 and ecx, 3
004304f7  f3 aa                    rep stosb byte ptr es:[edi], al
004304f9  42                       inc edx
004304fa  8a 02                    mov al, byte ptr [edx]
004304fc  42                       inc edx
004304fd  84 c0                    test al, al
004304ff  75 d1                    jne 0x4304d2
00430501  5f                       pop edi
00430502  5b                       pop ebx
00430503  6a 00                    push 0
00430505  ff 35 c8 71 47 00        push dword ptr [0x4771c8]
0043050b  8d 85 e8 fa ff ff        lea eax, [ebp - 0x518]
00430511  ff 35 e4 72 47 00        push dword ptr [0x4772e4]
00430517  50                       push eax
00430518  56                       push esi
00430519  8d 85 e8 fe ff ff        lea eax, [ebp - 0x118]
0043051f  50                       push eax
00430520  6a 01                    push 1
00430522  e8 01 fd ff ff           call 0x430228
00430527  6a 00                    push 0
00430529  ff 35 e4 72 47 00        push dword ptr [0x4772e4]
0043052f  8d 85 e8 fd ff ff        lea eax, [ebp - 0x218]
00430535  56                       push esi
00430536  50                       push eax
00430537  56                       push esi
00430538  8d 85 e8 fe ff ff        lea eax, [ebp - 0x118]
0043053e  50                       push eax
0043053f  56                       push esi
00430540  ff 35 c8 71 47 00        push dword ptr [0x4771c8]
00430546  e8 49 f5 ff ff           call 0x42fa94
0043054b  6a 00                    push 0
0043054d  ff 35 e4 72 47 00        push dword ptr [0x4772e4]
00430553  8d 85 e8 fc ff ff        lea eax, [ebp - 0x318]
00430559  56                       push esi
0043055a  50                       push eax
0043055b  56                       push esi
0043055c  8d 85 e8 fe ff ff        lea eax, [ebp - 0x118]
00430562  50                       push eax
00430563  68 00 02 00 00           push 0x200
00430568  ff 35 c8 71 47 00        push dword ptr [0x4771c8]
0043056e  e8 21 f5 ff ff           call 0x42fa94
00430573  83 c4 5c                 add esp, 0x5c
00430576  33 c0                    xor eax, eax
00430578  66 8b 8c 45 e8 fa ff ff  mov cx, word ptr [ebp + eax*2 - 0x518]
00430580  f6 c1 01                 test cl, 1
00430583  74 16                    je 0x43059b
00430585  80 88 e1 71 47 00 10     or byte ptr [eax + 0x4771e1], 0x10
0043058c  8a 8c 05 e8 fd ff ff     mov cl, byte ptr [ebp + eax - 0x218]
00430593  88 88 00 73 47 00        mov byte ptr [eax + 0x477300], cl
00430599  eb 1c                    jmp 0x4305b7
0043059b  f6 c1 02                 test cl, 2
0043059e  74 10                    je 0x4305b0
004305a0  80 88 e1 71 47 00 20     or byte ptr [eax + 0x4771e1], 0x20
004305a7  8a 8c 05 e8 fc ff ff     mov cl, byte ptr [ebp + eax - 0x318]
004305ae  eb e3                    jmp 0x430593
004305b0  c6 80 00 73 47 00 00     mov byte ptr [eax + 0x477300], 0
004305b7  40                       inc eax
004305b8  3b c6                    cmp eax, esi
004305ba  72 bc                    jb 0x430578
004305bc  eb 44                    jmp 0x430602
004305be  33 c0                    xor eax, eax
004305c0  83 f8 41                 cmp eax, 0x41
004305c3  72 19                    jb 0x4305de
004305c5  83 f8 5a                 cmp eax, 0x5a
004305c8  77 14                    ja 0x4305de
004305ca  80 88 e1 71 47 00 10     or byte ptr [eax + 0x4771e1], 0x10
004305d1  8a c8                    mov cl, al
004305d3  80 c1 20                 add cl, 0x20
004305d6  88 88 00 73 47 00        mov byte ptr [eax + 0x477300], cl
004305dc  eb 1f                    jmp 0x4305fd
004305de  83 f8 61                 cmp eax, 0x61
004305e1  72 13                    jb 0x4305f6
004305e3  83 f8 7a                 cmp eax, 0x7a
004305e6  77 0e                    ja 0x4305f6
004305e8  80 88 e1 71 47 00 20     or byte ptr [eax + 0x4771e1], 0x20
004305ef  8a c8                    mov cl, al
004305f1  80 e9 20                 sub cl, 0x20
004305f4  eb e0                    jmp 0x4305d6
004305f6  c6 80 00 73 47 00 00     mov byte ptr [eax + 0x477300], 0
004305fd  40                       inc eax
004305fe  3b c6                    cmp eax, esi
00430600  72 be                    jb 0x4305c0
00430602  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00430605  5e                       pop esi
00430606  e8 8e a0 ff ff           call 0x42a699
0043060b  c9                       leave
0043060c  c3                       ret
