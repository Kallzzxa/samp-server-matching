; __fseek_lk @ 0x00425894, 143 bytes
00425894  56                       push esi
00425895  8b 74 24 08              mov esi, dword ptr [esp + 8]
00425899  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042589c  a8 83                    test al, 0x83
0042589e  57                       push edi
0042589f  74 71                    je 0x425912
004258a1  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
004258a5  85 ff                    test edi, edi
004258a7  74 0a                    je 0x4258b3
004258a9  83 ff 01                 cmp edi, 1
004258ac  74 05                    je 0x4258b3
004258ae  83 ff 02                 cmp edi, 2
004258b1  75 5f                    jne 0x425912
004258b3  83 e0 ef                 and eax, 0xffffffef
004258b6  83 ff 01                 cmp edi, 1
004258b9  89 46 0c                 mov dword ptr [esi + 0xc], eax
004258bc  75 0d                    jne 0x4258cb
004258be  56                       push esi
004258bf  e8 2d fe ff ff           call 0x4256f1
004258c4  01 44 24 14              add dword ptr [esp + 0x14], eax
004258c8  59                       pop ecx
004258c9  33 ff                    xor edi, edi
004258cb  56                       push esi
004258cc  e8 16 0e 00 00           call 0x4266e7
004258d1  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004258d4  84 c0                    test al, al
004258d6  59                       pop ecx
004258d7  79 08                    jns 0x4258e1
004258d9  83 e0 fc                 and eax, 0xfffffffc
004258dc  89 46 0c                 mov dword ptr [esi + 0xc], eax
004258df  eb 14                    jmp 0x4258f5
004258e1  a8 01                    test al, 1
004258e3  74 10                    je 0x4258f5
004258e5  a8 08                    test al, 8
004258e7  74 0c                    je 0x4258f5
004258e9  f6 c4 04                 test ah, 4
004258ec  75 07                    jne 0x4258f5
004258ee  c7 46 18 00 02 00 00     mov dword ptr [esi + 0x18], 0x200
004258f5  57                       push edi
004258f6  ff 74 24 14              push dword ptr [esp + 0x14]
004258fa  ff 76 10                 push dword ptr [esi + 0x10]
004258fd  e8 c1 57 00 00           call 0x42b0c3
00425902  33 c9                    xor ecx, ecx
00425904  83 c4 0c                 add esp, 0xc
00425907  83 f8 ff                 cmp eax, -1
0042590a  0f 95 c1                 setne cl
0042590d  49                       dec ecx
0042590e  8b c1                    mov eax, ecx
00425910  eb 0e                    jmp 0x425920
00425912  e8 c5 4b 00 00           call 0x42a4dc
00425917  c7 00 16 00 00 00        mov dword ptr [eax], 0x16
0042591d  83 c8 ff                 or eax, 0xffffffff
00425920  5f                       pop edi
00425921  5e                       pop esi
00425922  c3                       ret
