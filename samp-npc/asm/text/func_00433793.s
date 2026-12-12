; FUN_00433793 @ 0x00433793, 134 bytes
00433793  55                       push ebp
00433794  8b ec                    mov ebp, esp
00433796  83 ec 10                 sub esp, 0x10
00433799  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
0043379e  53                       push ebx
0043379f  bb 40 31 44 00           mov ebx, 0x443140
004337a4  33 c9                    xor ecx, ecx
004337a6  83 eb 60                 sub ebx, 0x60
004337a9  39 4d 0c                 cmp dword ptr [ebp + 0xc], ecx
004337ac  89 45 fc                 mov dword ptr [ebp - 4], eax
004337af  74 5d                    je 0x43380e
004337b1  7d 0b                    jge 0x4337be
004337b3  f7 5d 0c                 neg dword ptr [ebp + 0xc]
004337b6  bb a0 32 44 00           mov ebx, 0x4432a0
004337bb  83 eb 60                 sub ebx, 0x60
004337be  39 4d 10                 cmp dword ptr [ebp + 0x10], ecx
004337c1  75 06                    jne 0x4337c9
004337c3  8b 45 08                 mov eax, dword ptr [ebp + 8]
004337c6  66 89 08                 mov word ptr [eax], cx
004337c9  39 4d 0c                 cmp dword ptr [ebp + 0xc], ecx
004337cc  74 40                    je 0x43380e
004337ce  56                       push esi
004337cf  57                       push edi
004337d0  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
004337d3  c1 7d 0c 03              sar dword ptr [ebp + 0xc], 3
004337d7  83 e0 07                 and eax, 7
004337da  83 c3 54                 add ebx, 0x54
004337dd  3b c1                    cmp eax, ecx
004337df  74 26                    je 0x433807
004337e1  8d 04 40                 lea eax, [eax + eax*2]
004337e4  8d 34 83                 lea esi, [ebx + eax*4]
004337e7  66 81 3e 00 80           cmp word ptr [esi], 0x8000
004337ec  72 0c                    jb 0x4337fa
004337ee  8d 7d f0                 lea edi, [ebp - 0x10]
004337f1  a5                       movsd dword ptr es:[edi], dword ptr [esi]
004337f2  a5                       movsd dword ptr es:[edi], dword ptr [esi]
004337f3  a5                       movsd dword ptr es:[edi], dword ptr [esi]
004337f4  ff 4d f2                 dec dword ptr [ebp - 0xe]
004337f7  8d 75 f0                 lea esi, [ebp - 0x10]
004337fa  56                       push esi
004337fb  ff 75 08                 push dword ptr [ebp + 8]
004337fe  e8 5e fd ff ff           call 0x433561
00433803  59                       pop ecx
00433804  59                       pop ecx
00433805  33 c9                    xor ecx, ecx
00433807  39 4d 0c                 cmp dword ptr [ebp + 0xc], ecx
0043380a  75 c4                    jne 0x4337d0
0043380c  5f                       pop edi
0043380d  5e                       pop esi
0043380e  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
00433811  5b                       pop ebx
00433812  e8 82 6e ff ff           call 0x42a699
00433817  c9                       leave
00433818  c3                       ret
