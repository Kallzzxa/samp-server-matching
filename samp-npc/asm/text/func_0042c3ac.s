; __fseeki64_lk @ 0x0042c3ac, 147 bytes
0042c3ac  55                       push ebp
0042c3ad  8b ec                    mov ebp, esp
0042c3af  56                       push esi
0042c3b0  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042c3b3  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042c3b6  a8 83                    test al, 0x83
0042c3b8  57                       push edi
0042c3b9  74 72                    je 0x42c42d
0042c3bb  8b 7d 14                 mov edi, dword ptr [ebp + 0x14]
0042c3be  85 ff                    test edi, edi
0042c3c0  74 0a                    je 0x42c3cc
0042c3c2  83 ff 01                 cmp edi, 1
0042c3c5  74 05                    je 0x42c3cc
0042c3c7  83 ff 02                 cmp edi, 2
0042c3ca  75 61                    jne 0x42c42d
0042c3cc  83 e0 ef                 and eax, 0xffffffef
0042c3cf  83 ff 01                 cmp edi, 1
0042c3d2  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042c3d5  75 0f                    jne 0x42c3e6
0042c3d7  56                       push esi
0042c3d8  e8 ae 00 00 00           call 0x42c48b
0042c3dd  01 45 0c                 add dword ptr [ebp + 0xc], eax
0042c3e0  59                       pop ecx
0042c3e1  11 55 10                 adc dword ptr [ebp + 0x10], edx
0042c3e4  33 ff                    xor edi, edi
0042c3e6  56                       push esi
0042c3e7  e8 fb a2 ff ff           call 0x4266e7
0042c3ec  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042c3ef  84 c0                    test al, al
0042c3f1  59                       pop ecx
0042c3f2  79 08                    jns 0x42c3fc
0042c3f4  83 e0 fc                 and eax, 0xfffffffc
0042c3f7  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042c3fa  eb 14                    jmp 0x42c410
0042c3fc  a8 01                    test al, 1
0042c3fe  74 10                    je 0x42c410
0042c400  a8 08                    test al, 8
0042c402  74 0c                    je 0x42c410
0042c404  f6 c4 04                 test ah, 4
0042c407  75 07                    jne 0x42c410
0042c409  c7 46 18 00 02 00 00     mov dword ptr [esi + 0x18], 0x200
0042c410  57                       push edi
0042c411  ff 75 10                 push dword ptr [ebp + 0x10]
0042c414  ff 75 0c                 push dword ptr [ebp + 0xc]
0042c417  ff 76 10                 push dword ptr [esi + 0x10]
0042c41a  e8 6e 4b 00 00           call 0x430f8d
0042c41f  23 c2                    and eax, edx
0042c421  83 c4 10                 add esp, 0x10
0042c424  83 f8 ff                 cmp eax, -1
0042c427  74 0f                    je 0x42c438
0042c429  33 c0                    xor eax, eax
0042c42b  eb 0e                    jmp 0x42c43b
0042c42d  e8 aa e0 ff ff           call 0x42a4dc
0042c432  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
0042c438  83 c8 ff                 or eax, 0xffffffff
0042c43b  5f                       pop edi
0042c43c  5e                       pop esi
0042c43d  5d                       pop ebp
0042c43e  c3                       ret
