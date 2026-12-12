; FUN_004245fe @ 0x004245fe, 352 bytes
004245fe  6a 14                    push 0x14
00424600  68 90 68 43 00           push 0x436890
00424605  e8 d2 3f 00 00           call 0x4285dc
0042460a  8b 7d 08                 mov edi, dword ptr [ebp + 8]
0042460d  33 db                    xor ebx, ebx
0042460f  3b fb                    cmp edi, ebx
00424611  75 0e                    jne 0x424621
00424613  ff 75 0c                 push dword ptr [ebp + 0xc]
00424616  e8 60 ff ff ff           call 0x42457b
0042461b  59                       pop ecx
0042461c  e9 84 01 00 00           jmp 0x4247a5
00424621  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00424624  3b f3                    cmp esi, ebx
00424626  75 0c                    jne 0x424634
00424628  57                       push edi
00424629  e8 5f ff ff ff           call 0x42458d
0042462e  59                       pop ecx
0042462f  e9 6f 01 00 00           jmp 0x4247a3
00424634  83 3d 40 75 47 00 03     cmp dword ptr [0x477540], 3
0042463b  0f 85 2e 01 00 00        jne 0x42476f
00424641  89 5d e4                 mov dword ptr [ebp - 0x1c], ebx
00424644  83 fe e0                 cmp esi, -0x20
00424647  0f 87 f1 00 00 00        ja 0x42473e
0042464d  6a 04                    push 4
0042464f  e8 c6 33 00 00           call 0x427a1a
00424654  59                       pop ecx
00424655  89 5d fc                 mov dword ptr [ebp - 4], ebx
00424658  57                       push edi
00424659  e8 a0 34 00 00           call 0x427afe
0042465e  59                       pop ecx
0042465f  89 45 e0                 mov dword ptr [ebp - 0x20], eax
00424662  3b c3                    cmp eax, ebx
00424664  0f 84 a4 00 00 00        je 0x42470e
0042466a  3b 35 2c 75 47 00        cmp esi, dword ptr [0x47752c]
00424670  77 4c                    ja 0x4246be
00424672  56                       push esi
00424673  57                       push edi
00424674  50                       push eax
00424675  e8 84 39 00 00           call 0x427ffe
0042467a  83 c4 0c                 add esp, 0xc
0042467d  85 c0                    test eax, eax
0042467f  74 05                    je 0x424686
00424681  89 7d e4                 mov dword ptr [ebp - 0x1c], edi
00424684  eb 38                    jmp 0x4246be
00424686  56                       push esi
00424687  e8 51 3c 00 00           call 0x4282dd
0042468c  59                       pop ecx
0042468d  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00424690  3b c3                    cmp eax, ebx
00424692  74 2a                    je 0x4246be
00424694  8b 47 fc                 mov eax, dword ptr [edi - 4]
00424697  48                       dec eax
00424698  89 45 dc                 mov dword ptr [ebp - 0x24], eax
0042469b  3b c6                    cmp eax, esi
0042469d  72 02                    jb 0x4246a1
0042469f  8b c6                    mov eax, esi
004246a1  50                       push eax
004246a2  57                       push edi
004246a3  ff 75 e4                 push dword ptr [ebp - 0x1c]
004246a6  e8 a5 40 00 00           call 0x428750
004246ab  57                       push edi
004246ac  e8 4d 34 00 00           call 0x427afe
004246b1  89 45 e0                 mov dword ptr [ebp - 0x20], eax
004246b4  57                       push edi
004246b5  50                       push eax
004246b6  e8 6e 34 00 00           call 0x427b29
004246bb  83 c4 18                 add esp, 0x18
004246be  39 5d e4                 cmp dword ptr [ebp - 0x1c], ebx
004246c1  75 4b                    jne 0x42470e
004246c3  3b f3                    cmp esi, ebx
004246c5  75 06                    jne 0x4246cd
004246c7  33 f6                    xor esi, esi
004246c9  46                       inc esi
004246ca  89 75 0c                 mov dword ptr [ebp + 0xc], esi
004246cd  83 c6 0f                 add esi, 0xf
004246d0  83 e6 f0                 and esi, 0xfffffff0
004246d3  89 75 0c                 mov dword ptr [ebp + 0xc], esi
004246d6  56                       push esi
004246d7  53                       push ebx
004246d8  ff 35 3c 75 47 00        push dword ptr [0x47753c]
004246de  ff 15 c0 50 43 00        call dword ptr [0x4350c0]
004246e4  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004246e7  3b c3                    cmp eax, ebx
004246e9  74 23                    je 0x42470e
004246eb  8b 47 fc                 mov eax, dword ptr [edi - 4]
004246ee  48                       dec eax
004246ef  89 45 dc                 mov dword ptr [ebp - 0x24], eax
004246f2  3b c6                    cmp eax, esi
004246f4  72 02                    jb 0x4246f8
004246f6  8b c6                    mov eax, esi
004246f8  50                       push eax
004246f9  57                       push edi
004246fa  ff 75 e4                 push dword ptr [ebp - 0x1c]
004246fd  e8 4e 40 00 00           call 0x428750
00424702  57                       push edi
00424703  ff 75 e0                 push dword ptr [ebp - 0x20]
00424706  e8 1e 34 00 00           call 0x427b29
0042470b  83 c4 14                 add esp, 0x14
0042470e  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00424712  e8 4f 00 00 00           call 0x424766
00424717  39 5d e0                 cmp dword ptr [ebp - 0x20], ebx
0042471a  75 22                    jne 0x42473e
0042471c  3b f3                    cmp esi, ebx
0042471e  75 03                    jne 0x424723
00424720  33 f6                    xor esi, esi
00424722  46                       inc esi
00424723  83 c6 0f                 add esi, 0xf
00424726  83 e6 f0                 and esi, 0xfffffff0
00424729  89 75 0c                 mov dword ptr [ebp + 0xc], esi
0042472c  56                       push esi
0042472d  57                       push edi
0042472e  53                       push ebx
0042472f  ff 35 3c 75 47 00        push dword ptr [0x47753c]
00424735  ff 15 c8 50 43 00        call dword ptr [0x4350c8]
0042473b  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042473e  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00424741  3b c3                    cmp eax, ebx
00424743  75 60                    jne 0x4247a5
00424745  39 1d 94 6e 47 00        cmp dword ptr [0x476e94], ebx
0042474b  74 58                    je 0x4247a5
0042474d  56                       push esi
0042474e  e8 de 3f 00 00           call 0x428731
00424753  59                       pop ecx
00424754  85 c0                    test eax, eax
00424756  0f 85 e5 fe ff ff        jne 0x424641
0042475c  eb 45                    jmp 0x4247a3
