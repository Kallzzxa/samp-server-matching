; FUN_00407790 @ 0x00407790, 254 bytes
00407790  56                       push esi
00407791  8b f1                    mov esi, ecx
00407793  68 44 e2 43 00           push 0x43e244
00407798  8d 4c 24 0c              lea ecx, [esp + 0xc]
0040779c  e8 1f af ff ff           call 0x4026c0
004077a1  84 c0                    test al, al
004077a3  74 06                    je 0x4077ab
004077a5  33 c0                    xor eax, eax
004077a7  5e                       pop esi
004077a8  c2 10 00                 ret 0x10
004077ab  8a 44 24 10              mov al, byte ptr [esp + 0x10]
004077af  84 c0                    test al, al
004077b1  53                       push ebx
004077b2  55                       push ebp
004077b3  57                       push edi
004077b4  74 43                    je 0x4077f9
004077b6  8d 44 24 1c              lea eax, [esp + 0x1c]
004077ba  50                       push eax
004077bb  8d 4c 24 18              lea ecx, [esp + 0x18]
004077bf  8d be 38 03 00 00        lea edi, [esi + 0x338]
004077c5  51                       push ecx
004077c6  8b cf                    mov ecx, edi
004077c8  e8 73 e9 ff ff           call 0x406140
004077cd  8a 4c 24 1c              mov cl, byte ptr [esp + 0x1c]
004077d1  84 c9                    test cl, cl
004077d3  0f 84 ac 00 00 00        je 0x407885
004077d9  50                       push eax
004077da  8b cf                    mov ecx, edi
004077dc  e8 ff e9 ff ff           call 0x4061e0
004077e1  8b 40 06                 mov eax, dword ptr [eax + 6]
004077e4  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
004077ea  69 c0 69 0c 00 00        imul eax, eax, 0xc69
004077f0  5f                       pop edi
004077f1  5d                       pop ebp
004077f2  5b                       pop ebx
004077f3  03 c1                    add eax, ecx
004077f5  5e                       pop esi
004077f6  c2 10 00                 ret 0x10
004077f9  33 ff                    xor edi, edi
004077fb  83 cd ff                 or ebp, 0xffffffff
004077fe  66 39 7e 07              cmp word ptr [esi + 7], di
00407802  0f 86 7d 00 00 00        jbe 0x407885
00407808  33 db                    xor ebx, ebx
0040780a  8d 9b 00 00 00 00        lea ebx, [ebx]
00407810  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00407816  8d 54 24 14              lea edx, [esp + 0x14]
0040781a  52                       push edx
0040781b  8d 4c 03 01              lea ecx, [ebx + eax + 1]
0040781f  e8 9c ae ff ff           call 0x4026c0
00407824  84 c0                    test al, al
00407826  74 13                    je 0x40783b
00407828  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
0040782e  80 3c 0b 00              cmp byte ptr [ebx + ecx], 0
00407832  75 3a                    jne 0x40786e
00407834  83 fd ff                 cmp ebp, -1
00407837  75 02                    jne 0x40783b
00407839  8b ef                    mov ebp, edi
0040783b  0f b7 56 07              movzx edx, word ptr [esi + 7]
0040783f  47                       inc edi
00407840  81 c3 69 0c 00 00        add ebx, 0xc69
00407846  3b fa                    cmp edi, edx
00407848  72 c6                    jb 0x407810
0040784a  83 fd ff                 cmp ebp, -1
0040784d  74 36                    je 0x407885
0040784f  8a 44 24 20              mov al, byte ptr [esp + 0x20]
00407853  84 c0                    test al, al
00407855  75 2e                    jne 0x407885
00407857  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
0040785d  8b c5                    mov eax, ebp
0040785f  69 c0 69 0c 00 00        imul eax, eax, 0xc69
00407865  5f                       pop edi
00407866  5d                       pop ebp
00407867  5b                       pop ebx
00407868  03 c1                    add eax, ecx
0040786a  5e                       pop esi
0040786b  c2 10 00                 ret 0x10
0040786e  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
00407874  8b c7                    mov eax, edi
00407876  69 c0 69 0c 00 00        imul eax, eax, 0xc69
0040787c  5f                       pop edi
0040787d  5d                       pop ebp
0040787e  5b                       pop ebx
0040787f  03 c1                    add eax, ecx
00407881  5e                       pop esi
00407882  c2 10 00                 ret 0x10
00407885  5f                       pop edi
00407886  5d                       pop ebp
00407887  5b                       pop ebx
00407888  33 c0                    xor eax, eax
0040788a  5e                       pop esi
0040788b  c2 10 00                 ret 0x10
