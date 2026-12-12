; FUN_00404f60 @ 0x00404f60, 396 bytes
00404f60  55                       push ebp
00404f61  8b ec                    mov ebp, esp
00404f63  81 ec 18 05 00 00        sub esp, 0x518
00404f69  a1 30 94 40 00           mov eax, dword ptr [0x409430]
00404f6e  89 45 fc                 mov dword ptr [ebp - 4], eax
00404f71  56                       push esi
00404f72  8d 45 e8                 lea eax, [ebp - 0x18]
00404f75  50                       push eax
00404f76  ff 35 04 9a 40 00        push dword ptr [0x409a04]
00404f7c  ff 15 ac 70 40 00        call dword ptr [0x4070ac]
00404f82  83 f8 01                 cmp eax, 1
00404f85  be 00 01 00 00           mov esi, 0x100
00404f8a  0f 85 0d 01 00 00        jne 0x40509d
00404f90  33 c0                    xor eax, eax
00404f92  88 84 05 e8 fe ff ff     mov byte ptr [ebp + eax - 0x118], al
00404f99  40                       inc eax
00404f9a  3b c6                    cmp eax, esi
00404f9c  72 f4                    jb 0x404f92
00404f9e  8a 45 ee                 mov al, byte ptr [ebp - 0x12]
00404fa1  84 c0                    test al, al
00404fa3  c6 85 e8 fe ff ff 20     mov byte ptr [ebp - 0x118], 0x20
00404faa  74 36                    je 0x404fe2
00404fac  53                       push ebx
00404fad  8d 55 ef                 lea edx, [ebp - 0x11]
00404fb0  57                       push edi
00404fb1  0f b6 0a                 movzx ecx, byte ptr [edx]
00404fb4  0f b6 c0                 movzx eax, al
00404fb7  3b c1                    cmp eax, ecx
00404fb9  77 1d                    ja 0x404fd8
00404fbb  2b c8                    sub ecx, eax
00404fbd  41                       inc ecx
00404fbe  8b d9                    mov ebx, ecx
00404fc0  c1 e9 02                 shr ecx, 2
00404fc3  8d bc 05 e8 fe ff ff     lea edi, [ebp + eax - 0x118]
00404fca  b8 20 20 20 20           mov eax, 0x20202020
00404fcf  f3 ab                    rep stosd dword ptr es:[edi], eax
00404fd1  8b cb                    mov ecx, ebx
00404fd3  83 e1 03                 and ecx, 3
00404fd6  f3 aa                    rep stosb byte ptr es:[edi], al
00404fd8  42                       inc edx
00404fd9  8a 02                    mov al, byte ptr [edx]
00404fdb  42                       inc edx
00404fdc  84 c0                    test al, al
00404fde  75 d1                    jne 0x404fb1
00404fe0  5f                       pop edi
00404fe1  5b                       pop ebx
00404fe2  6a 00                    push 0
00404fe4  ff 35 f8 98 40 00        push dword ptr [0x4098f8]
00404fea  8d 85 e8 fa ff ff        lea eax, [ebp - 0x518]
00404ff0  ff 35 04 9a 40 00        push dword ptr [0x409a04]
00404ff6  50                       push eax
00404ff7  56                       push esi
00404ff8  8d 85 e8 fe ff ff        lea eax, [ebp - 0x118]
00404ffe  50                       push eax
00404fff  6a 01                    push 1
00405001  e8 48 fd ff ff           call 0x404d4e
00405006  6a 00                    push 0
00405008  ff 35 04 9a 40 00        push dword ptr [0x409a04]
0040500e  8d 85 e8 fd ff ff        lea eax, [ebp - 0x218]
00405014  56                       push esi
00405015  50                       push eax
00405016  56                       push esi
00405017  8d 85 e8 fe ff ff        lea eax, [ebp - 0x118]
0040501d  50                       push eax
0040501e  56                       push esi
0040501f  ff 35 f8 98 40 00        push dword ptr [0x4098f8]
00405025  e8 36 15 00 00           call 0x406560
0040502a  6a 00                    push 0
0040502c  ff 35 04 9a 40 00        push dword ptr [0x409a04]
00405032  8d 85 e8 fc ff ff        lea eax, [ebp - 0x318]
00405038  56                       push esi
00405039  50                       push eax
0040503a  56                       push esi
0040503b  8d 85 e8 fe ff ff        lea eax, [ebp - 0x118]
00405041  50                       push eax
00405042  68 00 02 00 00           push 0x200
00405047  ff 35 f8 98 40 00        push dword ptr [0x4098f8]
0040504d  e8 0e 15 00 00           call 0x406560
00405052  83 c4 5c                 add esp, 0x5c
00405055  33 c0                    xor eax, eax
00405057  66 8b 8c 45 e8 fa ff ff  mov cx, word ptr [ebp + eax*2 - 0x518]
0040505f  f6 c1 01                 test cl, 1
00405062  74 16                    je 0x40507a
00405064  80 88 01 99 40 00 10     or byte ptr [eax + 0x409901], 0x10
0040506b  8a 8c 05 e8 fd ff ff     mov cl, byte ptr [ebp + eax - 0x218]
00405072  88 88 20 9a 40 00        mov byte ptr [eax + 0x409a20], cl
00405078  eb 1c                    jmp 0x405096
0040507a  f6 c1 02                 test cl, 2
0040507d  74 10                    je 0x40508f
0040507f  80 88 01 99 40 00 20     or byte ptr [eax + 0x409901], 0x20
00405086  8a 8c 05 e8 fc ff ff     mov cl, byte ptr [ebp + eax - 0x318]
0040508d  eb e3                    jmp 0x405072
0040508f  c6 80 20 9a 40 00 00     mov byte ptr [eax + 0x409a20], 0
00405096  40                       inc eax
00405097  3b c6                    cmp eax, esi
00405099  72 bc                    jb 0x405057
0040509b  eb 44                    jmp 0x4050e1
0040509d  33 c0                    xor eax, eax
0040509f  83 f8 41                 cmp eax, 0x41
004050a2  72 19                    jb 0x4050bd
004050a4  83 f8 5a                 cmp eax, 0x5a
004050a7  77 14                    ja 0x4050bd
004050a9  80 88 01 99 40 00 10     or byte ptr [eax + 0x409901], 0x10
004050b0  8a c8                    mov cl, al
004050b2  80 c1 20                 add cl, 0x20
004050b5  88 88 20 9a 40 00        mov byte ptr [eax + 0x409a20], cl
004050bb  eb 1f                    jmp 0x4050dc
004050bd  83 f8 61                 cmp eax, 0x61
004050c0  72 13                    jb 0x4050d5
004050c2  83 f8 7a                 cmp eax, 0x7a
004050c5  77 0e                    ja 0x4050d5
004050c7  80 88 01 99 40 00 20     or byte ptr [eax + 0x409901], 0x20
004050ce  8a c8                    mov cl, al
004050d0  80 e9 20                 sub cl, 0x20
004050d3  eb e0                    jmp 0x4050b5
004050d5  c6 80 20 9a 40 00 00     mov byte ptr [eax + 0x409a20], 0
004050dc  40                       inc eax
004050dd  3b c6                    cmp eax, esi
004050df  72 be                    jb 0x40509f
004050e1  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
004050e4  5e                       pop esi
004050e5  e8 28 fb ff ff           call 0x404c12
004050ea  c9                       leave
004050eb  c3                       ret
