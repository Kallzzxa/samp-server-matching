; FUN_00408ff0 @ 0x00408ff0, 728 bytes
00408ff0  55                       push ebp
00408ff1  8b ec                    mov ebp, esp
00408ff3  6a ff                    push -1
00408ff5  68 db 44 43 00           push 0x4344db
00408ffa  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00409000  50                       push eax
00409001  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00409008  81 ec 24 01 00 00        sub esp, 0x124
0040900e  8b 45 08                 mov eax, dword ptr [ebp + 8]
00409011  85 c0                    test eax, eax
00409013  53                       push ebx
00409014  56                       push esi
00409015  57                       push edi
00409016  8b f1                    mov esi, ecx
00409018  0f 84 c8 01 00 00        je 0x4091e6
0040901e  8a 45 28                 mov al, byte ptr [ebp + 0x28]
00409021  84 c0                    test al, al
00409023  c7 45 ec 00 00 00 00     mov dword ptr [ebp - 0x14], 0
0040902a  c6 45 f3 00              mov byte ptr [ebp - 0xd], 0
0040902e  0f 85 41 01 00 00        jne 0x409175
00409034  b8 04 00 00 00           mov eax, 4
00409039  e8 32 c9 01 00           call 0x425970
0040903e  8b 4d 20                 mov ecx, dword ptr [ebp + 0x20]
00409041  66 8b 55 24              mov dx, word ptr [ebp + 0x24]
00409045  8b fc                    mov edi, esp
00409047  6a 00                    push 0
00409049  83 ec 08                 sub esp, 8
0040904c  8b c4                    mov eax, esp
0040904e  89 08                    mov dword ptr [eax], ecx
00409050  8b ce                    mov ecx, esi
00409052  89 7d e8                 mov dword ptr [ebp - 0x18], edi
00409055  66 89 50 04              mov word ptr [eax + 4], dx
00409059  e8 82 e6 ff ff           call 0x4076e0
0040905e  83 f8 ff                 cmp eax, -1
00409061  0f 84 fb 00 00 00        je 0x409162
00409067  8b 96 34 03 00 00        mov edx, dword ptr [esi + 0x334]
0040906d  8b c8                    mov ecx, eax
0040906f  69 c9 69 0c 00 00        imul ecx, ecx, 0xc69
00409075  8b 8c 11 62 0c 00 00     mov ecx, dword ptr [ecx + edx + 0xc62]
0040907c  83 f9 01                 cmp ecx, 1
0040907f  0f 84 dd 00 00 00        je 0x409162
00409085  83 f9 02                 cmp ecx, 2
00409088  0f 84 d4 00 00 00        je 0x409162
0040908e  83 f9 03                 cmp ecx, 3
00409091  0f 84 cb 00 00 00        je 0x409162
00409097  89 07                    mov dword ptr [edi], eax
00409099  c7 45 ec 01 00 00 00     mov dword ptr [ebp - 0x14], 1
004090a0  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
004090a6  e8 b5 7f ff ff           call 0x401060
004090ab  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
004090ae  33 db                    xor ebx, ebx
004090b0  85 c0                    test eax, eax
004090b2  89 5d fc                 mov dword ptr [ebp - 4], ebx
004090b5  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
004090b8  0f 86 dd 01 00 00        jbe 0x40929b
004090be  8b 7d 10                 mov edi, dword ptr [ebp + 0x10]
004090c1  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
004090c7  e8 d4 80 ff ff           call 0x4011a0
004090cc  8a 45 2c                 mov al, byte ptr [ebp + 0x2c]
004090cf  84 c0                    test al, al
004090d1  74 32                    je 0x409105
004090d3  6a 01                    push 1
004090d5  6a 08                    push 8
004090d7  8d 4d 2b                 lea ecx, [ebp + 0x2b]
004090da  51                       push ecx
004090db  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
004090e1  c6 45 2b 28              mov byte ptr [ebp + 0x2b], 0x28
004090e5  e8 06 86 ff ff           call 0x4016f0
004090ea  e8 01 90 ff ff           call 0x4020f0
004090ef  6a 01                    push 1
004090f1  6a 20                    push 0x20
004090f3  8d 55 28                 lea edx, [ebp + 0x28]
004090f6  52                       push edx
004090f7  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
004090fd  89 45 28                 mov dword ptr [ebp + 0x28], eax
00409100  e8 eb 85 ff ff           call 0x4016f0
00409105  6a 01                    push 1
00409107  6a 08                    push 8
00409109  8d 45 2b                 lea eax, [ebp + 0x2b]
0040910c  50                       push eax
0040910d  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
00409113  c6 45 2b 14              mov byte ptr [ebp + 0x2b], 0x14
00409117  e8 d4 85 ff ff           call 0x4016f0
0040911c  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
0040911f  6a 01                    push 1
00409121  51                       push ecx
00409122  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
00409128  e8 73 86 ff ff           call 0x4017a0
0040912d  6a 01                    push 1
0040912f  6a 20                    push 0x20
00409131  8d 55 28                 lea edx, [ebp + 0x28]
00409134  52                       push edx
00409135  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
0040913b  89 7d 28                 mov dword ptr [ebp + 0x28], edi
0040913e  e8 ed 86 ff ff           call 0x401830
00409143  85 ff                    test edi, edi
00409145  0f 86 a2 00 00 00        jbe 0x4091ed
0040914b  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0040914e  6a 00                    push 0
00409150  57                       push edi
00409151  50                       push eax
00409152  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
00409158  e8 93 85 ff ff           call 0x4016f0
0040915d  e9 a5 00 00 00           jmp 0x409207
00409162  8b 86 1a 0c 00 00        mov eax, dword ptr [esi + 0xc1a]
00409168  85 c0                    test eax, eax
0040916a  74 7a                    je 0x4091e6
0040916c  c6 45 f3 01              mov byte ptr [ebp - 0xd], 1
00409170  e9 24 ff ff ff           jmp 0x409099
00409175  0f b7 5e 07              movzx ebx, word ptr [esi + 7]
00409179  8d 04 9d 00 00 00 00     lea eax, [ebx*4]
00409180  83 c0 03                 add eax, 3
00409183  83 e0 fc                 and eax, 0xfffffffc
00409186  e8 e5 c7 01 00           call 0x425970
0040918b  33 ff                    xor edi, edi
0040918d  85 db                    test ebx, ebx
0040918f  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00409192  76 52                    jbe 0x4091e6
00409194  33 db                    xor ebx, ebx
00409196  eb 08                    jmp 0x4091a0
00409198  8d a4 24 00 00 00 00     lea esp, [esp]
0040919f  90                       nop
004091a0  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
004091a6  8a 0c 18                 mov cl, byte ptr [eax + ebx]
004091a9  03 c3                    add eax, ebx
004091ab  84 c9                    test cl, cl
004091ad  74 1d                    je 0x4091cc
004091af  8d 4d 20                 lea ecx, [ebp + 0x20]
004091b2  51                       push ecx
004091b3  8d 48 01                 lea ecx, [eax + 1]
004091b6  e8 35 95 ff ff           call 0x4026f0
004091bb  84 c0                    test al, al
004091bd  74 0d                    je 0x4091cc
004091bf  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
004091c2  8b 55 e8                 mov edx, dword ptr [ebp - 0x18]
004091c5  89 3c 82                 mov dword ptr [edx + eax*4], edi
004091c8  40                       inc eax
004091c9  89 45 ec                 mov dword ptr [ebp - 0x14], eax
004091cc  0f b7 46 07              movzx eax, word ptr [esi + 7]
004091d0  47                       inc edi
004091d1  81 c3 69 0c 00 00        add ebx, 0xc69
004091d7  3b f8                    cmp edi, eax
004091d9  72 c5                    jb 0x4091a0
004091db  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
004091de  85 c0                    test eax, eax
004091e0  0f 85 ba fe ff ff        jne 0x4090a0
004091e6  32 c0                    xor al, al
004091e8  e9 c2 00 00 00           jmp 0x4092af
004091ed  6a 01                    push 1
004091ef  6a 20                    push 0x20
004091f1  8d 4d 10                 lea ecx, [ebp + 0x10]
004091f4  51                       push ecx
004091f5  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
004091fb  c7 45 10 00 00 00 00     mov dword ptr [ebp + 0x10], 0
00409202  e8 29 86 ff ff           call 0x401830
00409207  8a 45 f3                 mov al, byte ptr [ebp - 0xd]
0040920a  84 c0                    test al, al
0040920c  74 38                    je 0x409246
0040920e  8b 5d 20                 mov ebx, dword ptr [ebp + 0x20]
00409211  8b 8e 1a 0c 00 00        mov ecx, dword ptr [esi + 0xc1a]
00409217  8b 11                    mov edx, dword ptr [ecx]
00409219  83 ec 08                 sub esp, 8
0040921c  8b c4                    mov eax, esp
0040921e  89 18                    mov dword ptr [eax], ebx
00409220  66 8b 5d 24              mov bx, word ptr [ebp + 0x24]
00409224  66 89 58 04              mov word ptr [eax + 4], bx
00409228  8b 45 1c                 mov eax, dword ptr [ebp + 0x1c]
0040922b  50                       push eax
0040922c  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
0040922f  50                       push eax
00409230  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
00409233  50                       push eax
00409234  8b 85 d0 fe ff ff        mov eax, dword ptr [ebp - 0x130]
0040923a  50                       push eax
0040923b  8b 85 dc fe ff ff        mov eax, dword ptr [ebp - 0x124]
00409241  50                       push eax
00409242  ff 12                    call dword ptr [edx]
00409244  eb 43                    jmp 0x409289
00409246  8b 45 e8                 mov eax, dword ptr [ebp - 0x18]
00409249  8b 0c 98                 mov ecx, dword ptr [eax + ebx*4]
0040924c  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00409252  69 c9 69 0c 00 00        imul ecx, ecx, 0xc69
00409258  8b 16                    mov edx, dword ptr [esi]
0040925a  8d 4c 01 01              lea ecx, [ecx + eax + 1]
0040925e  8b 19                    mov ebx, dword ptr [ecx]
00409260  66 8b 49 04              mov cx, word ptr [ecx + 4]
00409264  6a 00                    push 0
00409266  83 ec 08                 sub esp, 8
00409269  8b c4                    mov eax, esp
0040926b  89 18                    mov dword ptr [eax], ebx
0040926d  66 89 48 04              mov word ptr [eax + 4], cx
00409271  8b 45 1c                 mov eax, dword ptr [ebp + 0x1c]
00409274  8b 4d 18                 mov ecx, dword ptr [ebp + 0x18]
00409277  50                       push eax
00409278  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
0040927b  51                       push ecx
0040927c  50                       push eax
0040927d  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
00409283  51                       push ecx
00409284  8b ce                    mov ecx, esi
00409286  ff 52 30                 call dword ptr [edx + 0x30]
00409289  8b 5d e4                 mov ebx, dword ptr [ebp - 0x1c]
0040928c  8b 45 ec                 mov eax, dword ptr [ebp - 0x14]
0040928f  43                       inc ebx
00409290  3b d8                    cmp ebx, eax
00409292  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
00409295  0f 82 26 fe ff ff        jb 0x4090c1
0040929b  8d 8d d0 fe ff ff        lea ecx, [ebp - 0x130]
004092a1  c7 45 fc ff ff ff ff     mov dword ptr [ebp - 4], 0xffffffff
004092a8  e8 c3 7e ff ff           call 0x401170
004092ad  b0 01                    mov al, 1
004092af  8d a5 c4 fe ff ff        lea esp, [ebp - 0x13c]
004092b5  8b 4d f4                 mov ecx, dword ptr [ebp - 0xc]
004092b8  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004092bf  5f                       pop edi
004092c0  5e                       pop esi
004092c1  5b                       pop ebx
004092c2  8b e5                    mov esp, ebp
004092c4  5d                       pop ebp
004092c5  c2 34 00                 ret 0x34
