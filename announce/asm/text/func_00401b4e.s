; FUN_00401b4e @ 0x00401b4e, 88 bytes
00401b4e  56                       push esi
00401b4f  8b 74 24 08              mov esi, dword ptr [esp + 8]
00401b53  eb 01                    jmp 0x401b56
00401b55  46                       inc esi
00401b56  0f b6 06                 movzx eax, byte ptr [esi]
00401b59  50                       push eax
00401b5a  e8 0f 11 00 00           call 0x402c6e
00401b5f  85 c0                    test eax, eax
00401b61  59                       pop ecx
00401b62  75 f1                    jne 0x401b55
00401b64  0f b6 0e                 movzx ecx, byte ptr [esi]
00401b67  46                       inc esi
00401b68  83 f9 2d                 cmp ecx, 0x2d
00401b6b  8b d1                    mov edx, ecx
00401b6d  74 05                    je 0x401b74
00401b6f  83 f9 2b                 cmp ecx, 0x2b
00401b72  75 04                    jne 0x401b78
00401b74  0f b6 0e                 movzx ecx, byte ptr [esi]
00401b77  46                       inc esi
00401b78  33 c0                    xor eax, eax
00401b7a  83 f9 30                 cmp ecx, 0x30
00401b7d  7c 0a                    jl 0x401b89
00401b7f  83 f9 39                 cmp ecx, 0x39
00401b82  7f 05                    jg 0x401b89
00401b84  83 e9 30                 sub ecx, 0x30
00401b87  eb 03                    jmp 0x401b8c
00401b89  83 c9 ff                 or ecx, 0xffffffff
00401b8c  83 f9 ff                 cmp ecx, -1
00401b8f  74 0c                    je 0x401b9d
00401b91  8d 04 80                 lea eax, [eax + eax*4]
00401b94  8d 04 41                 lea eax, [ecx + eax*2]
00401b97  0f b6 0e                 movzx ecx, byte ptr [esi]
00401b9a  46                       inc esi
00401b9b  eb dd                    jmp 0x401b7a
00401b9d  83 fa 2d                 cmp edx, 0x2d
00401ba0  5e                       pop esi
00401ba1  75 02                    jne 0x401ba5
00401ba3  f7 d8                    neg eax
00401ba5  c3                       ret
