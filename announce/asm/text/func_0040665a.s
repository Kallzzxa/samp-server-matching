; FUN_0040665a @ 0x0040665a, 202 bytes
0040665a  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
0040665d  e8 ba fd ff ff           call 0x40641c
00406662  33 db                    xor ebx, ebx
00406664  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
00406667  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0040666b  8b 7d d4                 mov edi, dword ptr [ebp - 0x2c]
0040666e  8b 75 d0                 mov esi, dword ptr [ebp - 0x30]
00406671  39 5d e4                 cmp dword ptr [ebp - 0x1c], ebx
00406674  75 1c                    jne 0x406692
00406676  8d 04 36                 lea eax, [esi + esi]
00406679  50                       push eax
0040667a  e8 dd c5 ff ff           call 0x402c5c
0040667f  59                       pop ecx
00406680  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00406683  3b c3                    cmp eax, ebx
00406685  0f 84 60 01 00 00        je 0x4067eb
0040668b  c7 45 c8 01 00 00 00     mov dword ptr [ebp - 0x38], 1
00406692  56                       push esi
00406693  ff 75 e4                 push dword ptr [ebp - 0x1c]
00406696  ff 75 14                 push dword ptr [ebp + 0x14]
00406699  ff 75 10                 push dword ptr [ebp + 0x10]
0040669c  6a 01                    push 1
0040669e  ff 75 20                 push dword ptr [ebp + 0x20]
004066a1  ff 15 9c 70 40 00        call dword ptr [0x40709c]
004066a7  85 c0                    test eax, eax
004066a9  0f 84 e6 00 00 00        je 0x406795
004066af  53                       push ebx
004066b0  53                       push ebx
004066b1  56                       push esi
004066b2  ff 75 e4                 push dword ptr [ebp - 0x1c]
004066b5  ff 75 0c                 push dword ptr [ebp + 0xc]
004066b8  ff 75 08                 push dword ptr [ebp + 8]
004066bb  ff 15 04 70 40 00        call dword ptr [0x407004]
004066c1  8b f8                    mov edi, eax
004066c3  89 7d d4                 mov dword ptr [ebp - 0x2c], edi
004066c6  3b fb                    cmp edi, ebx
004066c8  0f 84 c7 00 00 00        je 0x406795
004066ce  f6 45 0d 04              test byte ptr [ebp + 0xd], 4
004066d2  74 2d                    je 0x406701
004066d4  39 5d 1c                 cmp dword ptr [ebp + 0x1c], ebx
004066d7  0f 84 b8 00 00 00        je 0x406795
004066dd  3b 7d 1c                 cmp edi, dword ptr [ebp + 0x1c]
004066e0  0f 8f af 00 00 00        jg 0x406795
004066e6  ff 75 1c                 push dword ptr [ebp + 0x1c]
004066e9  ff 75 18                 push dword ptr [ebp + 0x18]
004066ec  56                       push esi
004066ed  ff 75 e4                 push dword ptr [ebp - 0x1c]
004066f0  ff 75 0c                 push dword ptr [ebp + 0xc]
004066f3  ff 75 08                 push dword ptr [ebp + 8]
004066f6  ff 15 04 70 40 00        call dword ptr [0x407004]
004066fc  e9 94 00 00 00           jmp 0x406795
00406701  c7 45 fc 02 00 00 00     mov dword ptr [ebp - 4], 2
00406708  8d 04 3f                 lea eax, [edi + edi]
0040670b  83 c0 03                 add eax, 3
0040670e  83 e0 fc                 and eax, 0xfffffffc
00406711  e8 6a b8 ff ff           call 0x401f80
00406716  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00406719  8b c4                    mov eax, esp
0040671b  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0040671e  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00406722  eb 1b                    jmp 0x40673f
