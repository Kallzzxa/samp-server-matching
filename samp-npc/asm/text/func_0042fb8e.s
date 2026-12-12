; FUN_0042fb8e @ 0x0042fb8e, 202 bytes
0042fb8e  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
0042fb91  e8 fb 32 00 00           call 0x432e91
0042fb96  33 db                    xor ebx, ebx
0042fb98  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
0042fb9b  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042fb9f  8b 7d d4                 mov edi, dword ptr [ebp - 0x2c]
0042fba2  8b 75 d0                 mov esi, dword ptr [ebp - 0x30]
0042fba5  39 5d e4                 cmp dword ptr [ebp - 0x1c], ebx
0042fba8  75 1c                    jne 0x42fbc6
0042fbaa  8d 04 36                 lea eax, [esi + esi]
0042fbad  50                       push eax
0042fbae  e8 c8 49 ff ff           call 0x42457b
0042fbb3  59                       pop ecx
0042fbb4  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042fbb7  3b c3                    cmp eax, ebx
0042fbb9  0f 84 60 01 00 00        je 0x42fd1f
0042fbbf  c7 45 c8 01 00 00 00     mov dword ptr [ebp - 0x38], 1
0042fbc6  56                       push esi
0042fbc7  ff 75 e4                 push dword ptr [ebp - 0x1c]
0042fbca  ff 75 14                 push dword ptr [ebp + 0x14]
0042fbcd  ff 75 10                 push dword ptr [ebp + 0x10]
0042fbd0  6a 01                    push 1
0042fbd2  ff 75 20                 push dword ptr [ebp + 0x20]
0042fbd5  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
0042fbdb  85 c0                    test eax, eax
0042fbdd  0f 84 e6 00 00 00        je 0x42fcc9
0042fbe3  53                       push ebx
0042fbe4  53                       push ebx
0042fbe5  56                       push esi
0042fbe6  ff 75 e4                 push dword ptr [ebp - 0x1c]
0042fbe9  ff 75 0c                 push dword ptr [ebp + 0xc]
0042fbec  ff 75 08                 push dword ptr [ebp + 8]
0042fbef  ff 15 b0 50 43 00        call dword ptr [0x4350b0]
0042fbf5  8b f8                    mov edi, eax
0042fbf7  89 7d d4                 mov dword ptr [ebp - 0x2c], edi
0042fbfa  3b fb                    cmp edi, ebx
0042fbfc  0f 84 c7 00 00 00        je 0x42fcc9
0042fc02  f6 45 0d 04              test byte ptr [ebp + 0xd], 4
0042fc06  74 2d                    je 0x42fc35
0042fc08  39 5d 1c                 cmp dword ptr [ebp + 0x1c], ebx
0042fc0b  0f 84 b8 00 00 00        je 0x42fcc9
0042fc11  3b 7d 1c                 cmp edi, dword ptr [ebp + 0x1c]
0042fc14  0f 8f af 00 00 00        jg 0x42fcc9
0042fc1a  ff 75 1c                 push dword ptr [ebp + 0x1c]
0042fc1d  ff 75 18                 push dword ptr [ebp + 0x18]
0042fc20  56                       push esi
0042fc21  ff 75 e4                 push dword ptr [ebp - 0x1c]
0042fc24  ff 75 0c                 push dword ptr [ebp + 0xc]
0042fc27  ff 75 08                 push dword ptr [ebp + 8]
0042fc2a  ff 15 b0 50 43 00        call dword ptr [0x4350b0]
0042fc30  e9 94 00 00 00           jmp 0x42fcc9
0042fc35  c7 45 fc 02 00 00 00     mov dword ptr [ebp - 4], 2
0042fc3c  8d 04 3f                 lea eax, [edi + edi]
0042fc3f  83 c0 03                 add eax, 3
0042fc42  83 e0 fc                 and eax, 0xfffffffc
0042fc45  e8 26 5d ff ff           call 0x425970
0042fc4a  89 65 e8                 mov dword ptr [ebp - 0x18], esp
0042fc4d  8b c4                    mov eax, esp
0042fc4f  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0042fc52  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042fc56  eb 1b                    jmp 0x42fc73
