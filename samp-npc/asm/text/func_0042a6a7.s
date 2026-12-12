; FUN_0042a6a7 @ 0x0042a6a7, 131 bytes
0042a6a7  56                       push esi
0042a6a8  8b 74 24 08              mov esi, dword ptr [esp + 8]
0042a6ac  57                       push edi
0042a6ad  56                       push esi
0042a6ae  e8 d8 65 00 00           call 0x430c8b
0042a6b3  83 f8 ff                 cmp eax, -1
0042a6b6  59                       pop ecx
0042a6b7  74 3c                    je 0x42a6f5
0042a6b9  83 fe 01                 cmp esi, 1
0042a6bc  74 05                    je 0x42a6c3
0042a6be  83 fe 02                 cmp esi, 2
0042a6c1  75 16                    jne 0x42a6d9
0042a6c3  6a 02                    push 2
0042a6c5  e8 c1 65 00 00           call 0x430c8b
0042a6ca  6a 01                    push 1
0042a6cc  8b f8                    mov edi, eax
0042a6ce  e8 b8 65 00 00           call 0x430c8b
0042a6d3  3b c7                    cmp eax, edi
0042a6d5  59                       pop ecx
0042a6d6  59                       pop ecx
0042a6d7  74 1c                    je 0x42a6f5
0042a6d9  56                       push esi
0042a6da  e8 ac 65 00 00           call 0x430c8b
0042a6df  59                       pop ecx
0042a6e0  50                       push eax
0042a6e1  ff 15 0c 50 43 00        call dword ptr [0x43500c]
0042a6e7  85 c0                    test eax, eax
0042a6e9  75 0a                    jne 0x42a6f5
0042a6eb  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042a6f1  8b f8                    mov edi, eax
0042a6f3  eb 02                    jmp 0x42a6f7
0042a6f5  33 ff                    xor edi, edi
0042a6f7  56                       push esi
0042a6f8  e8 0f 65 00 00           call 0x430c0c
0042a6fd  8b c6                    mov eax, esi
0042a6ff  c1 f8 05                 sar eax, 5
0042a702  8b 04 85 20 74 47 00     mov eax, dword ptr [eax*4 + 0x477420]
0042a709  83 e6 1f                 and esi, 0x1f
0042a70c  85 ff                    test edi, edi
0042a70e  59                       pop ecx
0042a70f  8d 0c f6                 lea ecx, [esi + esi*8]
0042a712  c6 44 88 04 00           mov byte ptr [eax + ecx*4 + 4], 0
0042a717  74 0c                    je 0x42a725
0042a719  57                       push edi
0042a71a  e8 cf fd ff ff           call 0x42a4ee
0042a71f  59                       pop ecx
0042a720  83 c8 ff                 or eax, 0xffffffff
0042a723  eb 02                    jmp 0x42a727
0042a725  33 c0                    xor eax, eax
0042a727  5f                       pop edi
0042a728  5e                       pop esi
0042a729  c3                       ret
