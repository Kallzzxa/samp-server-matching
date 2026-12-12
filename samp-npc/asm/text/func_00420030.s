; FUN_00420030 @ 0x00420030, 133 bytes
00420030  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00420034  85 c0                    test eax, eax
00420036  53                       push ebx
00420037  55                       push ebp
00420038  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
0042003c  56                       push esi
0042003d  57                       push edi
0042003e  74 0b                    je 0x42004b
00420040  55                       push ebp
00420041  e8 8b 66 00 00           call 0x4266d1
00420046  83 c4 04                 add esp, 4
00420049  eb 0e                    jmp 0x420059
0042004b  8b c5                    mov eax, ebp
0042004d  8d 50 01                 lea edx, [eax + 1]
00420050  8a 08                    mov cl, byte ptr [eax]
00420052  40                       inc eax
00420053  84 c9                    test cl, cl
00420055  75 f9                    jne 0x420050
00420057  2b c2                    sub eax, edx
00420059  8b 5c 24 24              mov ebx, dword ptr [esp + 0x24]
0042005d  40                       inc eax
0042005e  85 db                    test ebx, ebx
00420060  74 06                    je 0x420068
00420062  83 c0 03                 add eax, 3
00420065  c1 e8 02                 shr eax, 2
00420068  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0042006c  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00420070  8d 4c 24 24              lea ecx, [esp + 0x24]
00420074  51                       push ecx
00420075  56                       push esi
00420076  50                       push eax
00420077  57                       push edi
00420078  e8 43 fb ff ff           call 0x41fbc0
0042007d  83 c4 10                 add esp, 0x10
00420080  85 c0                    test eax, eax
00420082  75 2c                    jne 0x4200b0
00420084  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00420088  85 c9                    test ecx, ecx
0042008a  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0042008e  74 02                    je 0x420092
00420090  89 01                    mov dword ptr [ecx], eax
00420092  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00420096  68 ff ff ff 7f           push 0x7fffffff
0042009b  52                       push edx
0042009c  53                       push ebx
0042009d  55                       push ebp
0042009e  50                       push eax
0042009f  e8 1c fc ff ff           call 0x41fcc0
004200a4  8b 06                    mov eax, dword ptr [esi]
004200a6  50                       push eax
004200a7  57                       push edi
004200a8  e8 33 e6 ff ff           call 0x41e6e0
004200ad  83 c4 1c                 add esp, 0x1c
004200b0  5f                       pop edi
004200b1  5e                       pop esi
004200b2  5d                       pop ebp
004200b3  5b                       pop ebx
004200b4  c3                       ret
