; FUN_004262b5 @ 0x004262b5, 167 bytes
004262b5  6a 10                    push 0x10
004262b7  68 98 69 43 00           push 0x436998
004262bc  e8 1b 23 00 00           call 0x4285dc
004262c1  8b 75 08                 mov esi, dword ptr [ebp + 8]
004262c4  0f af 75 0c              imul esi, dword ptr [ebp + 0xc]
004262c8  89 75 e0                 mov dword ptr [ebp - 0x20], esi
004262cb  85 f6                    test esi, esi
004262cd  75 01                    jne 0x4262d0
004262cf  46                       inc esi
004262d0  33 ff                    xor edi, edi
004262d2  89 7d e4                 mov dword ptr [ebp - 0x1c], edi
004262d5  83 fe e0                 cmp esi, -0x20
004262d8  77 65                    ja 0x42633f
004262da  83 3d 40 75 47 00 03     cmp dword ptr [0x477540], 3
004262e1  75 47                    jne 0x42632a
004262e3  83 c6 0f                 add esi, 0xf
004262e6  83 e6 f0                 and esi, 0xfffffff0
004262e9  89 75 0c                 mov dword ptr [ebp + 0xc], esi
004262ec  8b 5d e0                 mov ebx, dword ptr [ebp - 0x20]
004262ef  3b 1d 2c 75 47 00        cmp ebx, dword ptr [0x47752c]
004262f5  77 33                    ja 0x42632a
004262f7  6a 04                    push 4
004262f9  e8 1c 17 00 00           call 0x427a1a
004262fe  59                       pop ecx
004262ff  21 7d fc                 and dword ptr [ebp - 4], edi
00426302  53                       push ebx
00426303  e8 d5 1f 00 00           call 0x4282dd
00426308  59                       pop ecx
00426309  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042630c  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00426310  e8 4a 00 00 00           call 0x42635f
00426315  8b 7d e4                 mov edi, dword ptr [ebp - 0x1c]
00426318  85 ff                    test edi, edi
0042631a  74 12                    je 0x42632e
0042631c  ff 75 e0                 push dword ptr [ebp - 0x20]
0042631f  6a 00                    push 0
00426321  57                       push edi
00426322  e8 69 59 00 00           call 0x42bc90
00426327  83 c4 0c                 add esp, 0xc
0042632a  85 ff                    test edi, edi
0042632c  75 3a                    jne 0x426368
0042632e  56                       push esi
0042632f  6a 08                    push 8
00426331  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00426337  ff 15 c0 50 43 00        call dword ptr [0x4350c0]
0042633d  8b f8                    mov edi, eax
0042633f  85 ff                    test edi, edi
00426341  75 25                    jne 0x426368
00426343  39 3d 94 6e 47 00        cmp dword ptr [0x476e94], edi
00426349  74 1d                    je 0x426368
0042634b  56                       push esi
0042634c  e8 e0 23 00 00           call 0x428731
00426351  59                       pop ecx
00426352  85 c0                    test eax, eax
00426354  0f 85 76 ff ff ff        jne 0x4262d0
0042635a  eb 0e                    jmp 0x42636a
