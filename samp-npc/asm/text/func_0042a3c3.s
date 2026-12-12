; __flsbuf @ 0x0042a3c3, 281 bytes
0042a3c3  55                       push ebp
0042a3c4  8b ec                    mov ebp, esp
0042a3c6  53                       push ebx
0042a3c7  56                       push esi
0042a3c8  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
0042a3cb  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042a3ce  a8 82                    test al, 0x82
0042a3d0  8b 5e 10                 mov ebx, dword ptr [esi + 0x10]
0042a3d3  0f 84 f6 00 00 00        je 0x42a4cf
0042a3d9  a8 40                    test al, 0x40
0042a3db  0f 85 ee 00 00 00        jne 0x42a4cf
0042a3e1  a8 01                    test al, 1
0042a3e3  74 17                    je 0x42a3fc
0042a3e5  83 66 04 00              and dword ptr [esi + 4], 0
0042a3e9  a8 10                    test al, 0x10
0042a3eb  0f 84 de 00 00 00        je 0x42a4cf
0042a3f1  8b 4e 08                 mov ecx, dword ptr [esi + 8]
0042a3f4  83 e0 fe                 and eax, 0xfffffffe
0042a3f7  89 0e                    mov dword ptr [esi], ecx
0042a3f9  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042a3fc  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042a3ff  83 66 04 00              and dword ptr [esi + 4], 0
0042a403  83 65 0c 00              and dword ptr [ebp + 0xc], 0
0042a407  83 e0 ef                 and eax, 0xffffffef
0042a40a  83 c8 02                 or eax, 2
0042a40d  66 a9 0c 01              test ax, 0x10c
0042a411  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042a414  75 22                    jne 0x42a438
0042a416  81 fe 58 22 44 00        cmp esi, 0x442258
0042a41c  74 08                    je 0x42a426
0042a41e  81 fe 78 22 44 00        cmp esi, 0x442278
0042a424  75 0b                    jne 0x42a431
0042a426  53                       push ebx
0042a427  e8 b7 55 00 00           call 0x42f9e3
0042a42c  85 c0                    test eax, eax
0042a42e  59                       pop ecx
0042a42f  75 07                    jne 0x42a438
0042a431  56                       push esi
0042a432  e8 31 1f 00 00           call 0x42c368
0042a437  59                       pop ecx
0042a438  66 f7 46 0c 08 01        test word ptr [esi + 0xc], 0x108
0042a43e  57                       push edi
0042a43f  74 64                    je 0x42a4a5
0042a441  8b 46 08                 mov eax, dword ptr [esi + 8]
0042a444  8b 3e                    mov edi, dword ptr [esi]
0042a446  8d 48 01                 lea ecx, [eax + 1]
0042a449  89 0e                    mov dword ptr [esi], ecx
0042a44b  8b 4e 18                 mov ecx, dword ptr [esi + 0x18]
0042a44e  2b f8                    sub edi, eax
0042a450  49                       dec ecx
0042a451  85 ff                    test edi, edi
0042a453  89 4e 04                 mov dword ptr [esi + 4], ecx
0042a456  7e 0d                    jle 0x42a465
0042a458  57                       push edi
0042a459  50                       push eax
0042a45a  53                       push ebx
0042a45b  e8 dc 0e 00 00           call 0x42b33c
0042a460  89 45 0c                 mov dword ptr [ebp + 0xc], eax
0042a463  eb 33                    jmp 0x42a498
0042a465  83 fb ff                 cmp ebx, -1
0042a468  74 19                    je 0x42a483
0042a46a  8b cb                    mov ecx, ebx
0042a46c  c1 f9 05                 sar ecx, 5
0042a46f  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
0042a476  8b c3                    mov eax, ebx
0042a478  83 e0 1f                 and eax, 0x1f
0042a47b  8d 04 c0                 lea eax, [eax + eax*8]
0042a47e  8d 04 81                 lea eax, [ecx + eax*4]
0042a481  eb 05                    jmp 0x42a488
0042a483  b8 30 29 44 00           mov eax, 0x442930
0042a488  f6 40 04 20              test byte ptr [eax + 4], 0x20
0042a48c  74 0d                    je 0x42a49b
0042a48e  6a 02                    push 2
0042a490  6a 00                    push 0
0042a492  53                       push ebx
0042a493  e8 2b 0c 00 00           call 0x42b0c3
0042a498  83 c4 0c                 add esp, 0xc
0042a49b  8b 46 08                 mov eax, dword ptr [esi + 8]
0042a49e  8a 4d 08                 mov cl, byte ptr [ebp + 8]
0042a4a1  88 08                    mov byte ptr [eax], cl
0042a4a3  eb 14                    jmp 0x42a4b9
0042a4a5  33 ff                    xor edi, edi
0042a4a7  47                       inc edi
0042a4a8  57                       push edi
0042a4a9  8d 45 08                 lea eax, [ebp + 8]
0042a4ac  50                       push eax
0042a4ad  53                       push ebx
0042a4ae  e8 89 0e 00 00           call 0x42b33c
0042a4b3  83 c4 0c                 add esp, 0xc
0042a4b6  89 45 0c                 mov dword ptr [ebp + 0xc], eax
0042a4b9  39 7d 0c                 cmp dword ptr [ebp + 0xc], edi
0042a4bc  5f                       pop edi
0042a4bd  74 06                    je 0x42a4c5
0042a4bf  83 4e 0c 20              or dword ptr [esi + 0xc], 0x20
0042a4c3  eb 10                    jmp 0x42a4d5
0042a4c5  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042a4c8  25 ff 00 00 00           and eax, 0xff
0042a4cd  eb 09                    jmp 0x42a4d8
0042a4cf  83 c8 20                 or eax, 0x20
0042a4d2  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042a4d5  83 c8 ff                 or eax, 0xffffffff
0042a4d8  5e                       pop esi
0042a4d9  5b                       pop ebx
0042a4da  5d                       pop ebp
0042a4db  c3                       ret
