; FUN_00409560 @ 0x00409560, 212 bytes
00409560  51                       push ecx
00409561  53                       push ebx
00409562  55                       push ebp
00409563  56                       push esi
00409564  57                       push edi
00409565  8b e9                    mov ebp, ecx
00409567  68 44 e2 43 00           push 0x43e244
0040956c  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00409570  e8 4b 91 ff ff           call 0x4026c0
00409575  84 c0                    test al, al
00409577  74 75                    je 0x4095ee
00409579  33 f6                    xor esi, esi
0040957b  66 39 75 07              cmp word ptr [ebp + 7], si
0040957f  b3 01                    mov bl, 1
00409581  89 74 24 10              mov dword ptr [esp + 0x10], esi
00409585  76 5a                    jbe 0x4095e1
00409587  eb 07                    jmp 0x409590
00409589  8d a4 24 00 00 00 00     lea esp, [esp]
00409590  8b 8d 34 03 00 00        mov ecx, dword ptr [ebp + 0x334]
00409596  0f b7 c6                 movzx eax, si
00409599  69 c0 69 0c 00 00        imul eax, eax, 0xc69
0040959f  03 c1                    add eax, ecx
004095a1  80 38 00                 cmp byte ptr [eax], 0
004095a4  74 30                    je 0x4095d6
004095a6  6a 01                    push 1
004095a8  8d 48 0d                 lea ecx, [eax + 0xd]
004095ab  e8 80 74 00 00           call 0x410a30
004095b0  80 fb 01                 cmp bl, 1
004095b3  75 16                    jne 0x4095cb
004095b5  b9 4a 00 00 00           mov ecx, 0x4a
004095ba  8b f0                    mov esi, eax
004095bc  bf 80 34 44 00           mov edi, 0x443480
004095c1  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004095c3  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
004095c7  32 db                    xor bl, bl
004095c9  eb 0b                    jmp 0x4095d6
004095cb  50                       push eax
004095cc  b9 80 34 44 00           mov ecx, 0x443480
004095d1  e8 3a a5 ff ff           call 0x403b10
004095d6  46                       inc esi
004095d7  66 3b 75 07              cmp si, word ptr [ebp + 7]
004095db  89 74 24 10              mov dword ptr [esp + 0x10], esi
004095df  72 af                    jb 0x409590
004095e1  b8 80 34 44 00           mov eax, 0x443480
004095e6  5f                       pop edi
004095e7  5e                       pop esi
004095e8  5d                       pop ebp
004095e9  5b                       pop ebx
004095ea  59                       pop ecx
004095eb  c2 08 00                 ret 8
004095ee  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004095f2  66 8b 4c 24 1c           mov cx, word ptr [esp + 0x1c]
004095f7  6a 00                    push 0
004095f9  6a 00                    push 0
004095fb  83 ec 08                 sub esp, 8
004095fe  8b d4                    mov edx, esp
00409600  89 02                    mov dword ptr [edx], eax
00409602  66 89 4a 04              mov word ptr [edx + 4], cx
00409606  8b cd                    mov ecx, ebp
00409608  e8 83 e1 ff ff           call 0x407790
0040960d  85 c0                    test eax, eax
0040960f  74 19                    je 0x40962a
00409611  8a 4d 04                 mov cl, byte ptr [ebp + 4]
00409614  84 c9                    test cl, cl
00409616  75 12                    jne 0x40962a
00409618  6a 01                    push 1
0040961a  8d 48 0d                 lea ecx, [eax + 0xd]
0040961d  e8 0e 74 00 00           call 0x410a30
00409622  5f                       pop edi
00409623  5e                       pop esi
00409624  5d                       pop ebp
00409625  5b                       pop ebx
00409626  59                       pop ecx
00409627  c2 08 00                 ret 8
0040962a  5f                       pop edi
0040962b  5e                       pop esi
0040962c  5d                       pop ebp
0040962d  33 c0                    xor eax, eax
0040962f  5b                       pop ebx
00409630  59                       pop ecx
00409631  c2 08 00                 ret 8
