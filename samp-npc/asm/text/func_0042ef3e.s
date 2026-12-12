; FUN_0042ef3e @ 0x0042ef3e, 158 bytes
0042ef3e  55                       push ebp
0042ef3f  8b ec                    mov ebp, esp
0042ef41  83 ec 20                 sub esp, 0x20
0042ef44  33 c0                    xor eax, eax
0042ef46  8b 0c c5 88 2b 44 00     mov ecx, dword ptr [eax*8 + 0x442b88]
0042ef4d  3b 4d 0c                 cmp ecx, dword ptr [ebp + 0xc]
0042ef50  74 64                    je 0x42efb6
0042ef52  40                       inc eax
0042ef53  83 f8 1d                 cmp eax, 0x1d
0042ef56  7c ee                    jl 0x42ef46
0042ef58  33 c0                    xor eax, eax
0042ef5a  85 c0                    test eax, eax
0042ef5c  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042ef5f  74 5e                    je 0x42efbf
0042ef61  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042ef64  89 45 e8                 mov dword ptr [ebp - 0x18], eax
0042ef67  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
0042ef6a  89 45 ec                 mov dword ptr [ebp - 0x14], eax
0042ef6d  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
0042ef70  89 45 f0                 mov dword ptr [ebp - 0x10], eax
0042ef73  8b 45 1c                 mov eax, dword ptr [ebp + 0x1c]
0042ef76  56                       push esi
0042ef77  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042ef7a  89 45 f4                 mov dword ptr [ebp - 0xc], eax
0042ef7d  8b 45 20                 mov eax, dword ptr [ebp + 0x20]
0042ef80  89 45 f8                 mov dword ptr [ebp - 8], eax
0042ef83  8b 45 24                 mov eax, dword ptr [ebp + 0x24]
0042ef86  68 ff ff 00 00           push 0xffff
0042ef8b  ff 75 28                 push dword ptr [ebp + 0x28]
0042ef8e  89 75 e0                 mov dword ptr [ebp - 0x20], esi
0042ef91  89 45 fc                 mov dword ptr [ebp - 4], eax
0042ef94  e8 65 01 00 00           call 0x42f0fe
0042ef99  8d 45 e0                 lea eax, [ebp - 0x20]
0042ef9c  50                       push eax
0042ef9d  e8 c2 2d 00 00           call 0x431d64
0042efa2  83 c4 0c                 add esp, 0xc
0042efa5  85 c0                    test eax, eax
0042efa7  75 07                    jne 0x42efb0
0042efa9  56                       push esi
0042efaa  e8 3a ff ff ff           call 0x42eee9
0042efaf  59                       pop ecx
0042efb0  dd 45 f8                 fld qword ptr [ebp - 8]
0042efb3  5e                       pop esi
0042efb4  c9                       leave
0042efb5  c3                       ret
0042efb6  8b 04 c5 8c 2b 44 00     mov eax, dword ptr [eax*8 + 0x442b8c]
0042efbd  eb 9b                    jmp 0x42ef5a
0042efbf  68 ff ff 00 00           push 0xffff
0042efc4  ff 75 28                 push dword ptr [ebp + 0x28]
0042efc7  e8 32 01 00 00           call 0x42f0fe
0042efcc  ff 75 08                 push dword ptr [ebp + 8]
0042efcf  e8 15 ff ff ff           call 0x42eee9
0042efd4  dd 45 20                 fld qword ptr [ebp + 0x20]
0042efd7  83 c4 0c                 add esp, 0xc
0042efda  c9                       leave
0042efdb  c3                       ret
