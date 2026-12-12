; FUN_004155b0 @ 0x004155b0, 117 bytes
004155b0  83 ec 50                 sub esp, 0x50
004155b3  6a 50                    push 0x50
004155b5  8d 44 24 04              lea eax, [esp + 4]
004155b9  50                       push eax
004155ba  ff 15 9c 51 43 00        call dword ptr [0x43519c]
004155c0  83 f8 ff                 cmp eax, -1
004155c3  74 5a                    je 0x41561f
004155c5  53                       push ebx
004155c6  8d 4c 24 04              lea ecx, [esp + 4]
004155ca  51                       push ecx
004155cb  ff 15 ac 51 43 00        call dword ptr [0x4351ac]
004155d1  8b d8                    mov ebx, eax
004155d3  85 db                    test ebx, ebx
004155d5  74 47                    je 0x41561e
004155d7  8b 43 0c                 mov eax, dword ptr [ebx + 0xc]
004155da  83 38 00                 cmp dword ptr [eax], 0
004155dd  74 3f                    je 0x41561e
004155df  55                       push ebp
004155e0  8b 2d d4 51 43 00        mov ebp, dword ptr [0x4351d4]
004155e6  56                       push esi
004155e7  57                       push edi
004155e8  8b 7c 24 64              mov edi, dword ptr [esp + 0x64]
004155ec  33 f6                    xor esi, esi
004155ee  8b ff                    mov edi, edi
004155f0  83 fe 28                 cmp esi, 0x28
004155f3  7d 26                    jge 0x41561b
004155f5  8b 14 06                 mov edx, dword ptr [esi + eax]
004155f8  8b 02                    mov eax, dword ptr [edx]
004155fa  50                       push eax
004155fb  ff d5                    call ebp
004155fd  8b d7                    mov edx, edi
004155ff  90                       nop
00415600  8a 08                    mov cl, byte ptr [eax]
00415602  40                       inc eax
00415603  88 0a                    mov byte ptr [edx], cl
00415605  42                       inc edx
00415606  84 c9                    test cl, cl
00415608  75 f6                    jne 0x415600
0041560a  8b 43 0c                 mov eax, dword ptr [ebx + 0xc]
0041560d  8b 4c 06 04              mov ecx, dword ptr [esi + eax + 4]
00415611  83 c6 04                 add esi, 4
00415614  83 c7 10                 add edi, 0x10
00415617  85 c9                    test ecx, ecx
00415619  75 d5                    jne 0x4155f0
0041561b  5f                       pop edi
0041561c  5e                       pop esi
0041561d  5d                       pop ebp
0041561e  5b                       pop ebx
0041561f  83 c4 50                 add esp, 0x50
00415622  c2 04 00                 ret 4
