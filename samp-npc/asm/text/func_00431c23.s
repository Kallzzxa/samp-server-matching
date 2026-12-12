; FUN_00431c23 @ 0x00431c23, 309 bytes
00431c23  55                       push ebp
00431c24  8b ec                    mov ebp, esp
00431c26  b8 0c 10 00 00           mov eax, 0x100c
00431c2b  e8 40 3d ff ff           call 0x425970
00431c30  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00431c35  53                       push ebx
00431c36  56                       push esi
00431c37  6a 01                    push 1
00431c39  33 f6                    xor esi, esi
00431c3b  56                       push esi
00431c3c  ff 75 08                 push dword ptr [ebp + 8]
00431c3f  89 45 fc                 mov dword ptr [ebp - 4], eax
00431c42  e8 08 94 ff ff           call 0x42b04f
00431c47  83 cb ff                 or ebx, 0xffffffff
00431c4a  83 c4 0c                 add esp, 0xc
00431c4d  3b c3                    cmp eax, ebx
00431c4f  89 85 f8 ef ff ff        mov dword ptr [ebp - 0x1008], eax
00431c55  0f 84 fb 00 00 00        je 0x431d56
00431c5b  6a 02                    push 2
00431c5d  56                       push esi
00431c5e  ff 75 08                 push dword ptr [ebp + 8]
00431c61  e8 e9 93 ff ff           call 0x42b04f
00431c66  83 c4 0c                 add esp, 0xc
00431c69  3b c3                    cmp eax, ebx
00431c6b  0f 84 e5 00 00 00        je 0x431d56
00431c71  57                       push edi
00431c72  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
00431c75  2b f8                    sub edi, eax
00431c77  85 ff                    test edi, edi
00431c79  7e 7b                    jle 0x431cf6
00431c7b  bb 00 10 00 00           mov ebx, 0x1000
00431c80  53                       push ebx
00431c81  8d 85 fc ef ff ff        lea eax, [ebp - 0x1004]
00431c87  56                       push esi
00431c88  50                       push eax
00431c89  e8 02 a0 ff ff           call 0x42bc90
00431c8e  68 00 80 00 00           push 0x8000
00431c93  ff 75 08                 push dword ptr [ebp + 8]
00431c96  e8 7e 1b 00 00           call 0x433819
00431c9b  83 c4 14                 add esp, 0x14
00431c9e  89 85 f4 ef ff ff        mov dword ptr [ebp - 0x100c], eax
00431ca4  3b fb                    cmp edi, ebx
00431ca6  8b c3                    mov eax, ebx
00431ca8  7d 02                    jge 0x431cac
00431caa  8b c7                    mov eax, edi
00431cac  50                       push eax
00431cad  8d 85 fc ef ff ff        lea eax, [ebp - 0x1004]
00431cb3  50                       push eax
00431cb4  ff 75 08                 push dword ptr [ebp + 8]
00431cb7  e8 b2 94 ff ff           call 0x42b16e
00431cbc  83 c4 0c                 add esp, 0xc
00431cbf  83 f8 ff                 cmp eax, -1
00431cc2  74 08                    je 0x431ccc
00431cc4  2b f8                    sub edi, eax
00431cc6  85 ff                    test edi, edi
00431cc8  7f da                    jg 0x431ca4
00431cca  eb 18                    jmp 0x431ce4
00431ccc  e8 14 88 ff ff           call 0x42a4e5
00431cd1  83 38 05                 cmp dword ptr [eax], 5
00431cd4  75 0b                    jne 0x431ce1
00431cd6  e8 01 88 ff ff           call 0x42a4dc
00431cdb  c7 00 0d 00 00 00        mov dword ptr [eax], 0xd
00431ce1  83 ce ff                 or esi, 0xffffffff
00431ce4  ff b5 f4 ef ff ff        push dword ptr [ebp - 0x100c]
00431cea  ff 75 08                 push dword ptr [ebp + 8]
00431ced  e8 27 1b 00 00           call 0x433819
00431cf2  59                       pop ecx
00431cf3  59                       pop ecx
00431cf4  eb 48                    jmp 0x431d3e
00431cf6  7d 46                    jge 0x431d3e
00431cf8  6a 00                    push 0
00431cfa  ff 75 0c                 push dword ptr [ebp + 0xc]
00431cfd  ff 75 08                 push dword ptr [ebp + 8]
00431d00  e8 4a 93 ff ff           call 0x42b04f
00431d05  ff 75 08                 push dword ptr [ebp + 8]
00431d08  e8 7e ef ff ff           call 0x430c8b
00431d0d  83 c4 10                 add esp, 0x10
00431d10  50                       push eax
00431d11  ff 15 88 50 43 00        call dword ptr [0x435088]
00431d17  8b f0                    mov esi, eax
00431d19  f7 de                    neg esi
00431d1b  1b f6                    sbb esi, esi
00431d1d  f7 de                    neg esi
00431d1f  4e                       dec esi
00431d20  3b f3                    cmp esi, ebx
00431d22  75 1a                    jne 0x431d3e
00431d24  e8 b3 87 ff ff           call 0x42a4dc
00431d29  c7 00 0d 00 00 00        mov dword ptr [eax], 0xd
00431d2f  e8 b1 87 ff ff           call 0x42a4e5
00431d34  8b f8                    mov edi, eax
00431d36  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
00431d3c  89 07                    mov dword ptr [edi], eax
00431d3e  6a 00                    push 0
00431d40  ff b5 f8 ef ff ff        push dword ptr [ebp - 0x1008]
00431d46  ff 75 08                 push dword ptr [ebp + 8]
00431d49  e8 01 93 ff ff           call 0x42b04f
00431d4e  83 c4 0c                 add esp, 0xc
00431d51  8b c6                    mov eax, esi
00431d53  5f                       pop edi
00431d54  eb 02                    jmp 0x431d58
00431d56  8b c3                    mov eax, ebx
