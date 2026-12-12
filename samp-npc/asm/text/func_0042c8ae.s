; FUN_0042c8ae @ 0x0042c8ae, 115 bytes
0042c8ae  6a 10                    push 0x10
0042c8b0  68 78 6f 43 00           push 0x436f78
0042c8b5  e8 22 bd ff ff           call 0x4285dc
0042c8ba  33 f6                    xor esi, esi
0042c8bc  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
0042c8bf  6a 01                    push 1
0042c8c1  e8 54 b1 ff ff           call 0x427a1a
0042c8c6  59                       pop ecx
0042c8c7  89 75 fc                 mov dword ptr [ebp - 4], esi
0042c8ca  89 75 e0                 mov dword ptr [ebp - 0x20], esi
0042c8cd  3b 35 60 85 47 00        cmp esi, dword ptr [0x478560]
0042c8d3  7d 60                    jge 0x42c935
0042c8d5  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042c8da  8b 04 b0                 mov eax, dword ptr [eax + esi*4]
0042c8dd  85 c0                    test eax, eax
0042c8df  74 3d                    je 0x42c91e
0042c8e1  f6 40 0c 83              test byte ptr [eax + 0xc], 0x83
0042c8e5  74 37                    je 0x42c91e
0042c8e7  50                       push eax
0042c8e8  56                       push esi
0042c8e9  e8 9e a0 ff ff           call 0x42698c
0042c8ee  59                       pop ecx
0042c8ef  59                       pop ecx
0042c8f0  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
0042c8f7  a1 48 75 47 00           mov eax, dword ptr [0x477548]
0042c8fc  8b 04 b0                 mov eax, dword ptr [eax + esi*4]
0042c8ff  f6 40 0c 83              test byte ptr [eax + 0xc], 0x83
0042c903  74 10                    je 0x42c915
0042c905  83 78 1c 00              cmp dword ptr [eax + 0x1c], 0
0042c909  74 0a                    je 0x42c915
0042c90b  50                       push eax
0042c90c  e8 9f 8b ff ff           call 0x4254b0
0042c911  59                       pop ecx
0042c912  ff 45 e4                 inc dword ptr [ebp - 0x1c]
0042c915  83 65 fc 00              and dword ptr [ebp - 4], 0
0042c919  e8 06 00 00 00           call 0x42c924
0042c91e  46                       inc esi
0042c91f  eb a9                    jmp 0x42c8ca
