; _CRTStartup @ 0x00427707, 390 bytes
00427707  6a 18                    push 0x18
00427709  68 28 6b 43 00           push 0x436b28
0042770e  e8 c9 0e 00 00           call 0x4285dc
00427713  bf 94 00 00 00           mov edi, 0x94
00427718  8b c7                    mov eax, edi
0042771a  e8 51 e2 ff ff           call 0x425970
0042771f  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00427722  8b f4                    mov esi, esp
00427724  89 3e                    mov dword ptr [esi], edi
00427726  56                       push esi
00427727  ff 15 fc 50 43 00        call dword ptr [0x4350fc]
0042772d  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
00427730  89 0d c8 6c 47 00        mov dword ptr [0x476cc8], ecx
00427736  8b 46 04                 mov eax, dword ptr [esi + 4]
00427739  a3 d4 6c 47 00           mov dword ptr [0x476cd4], eax
0042773e  8b 56 08                 mov edx, dword ptr [esi + 8]
00427741  89 15 d8 6c 47 00        mov dword ptr [0x476cd8], edx
00427747  8b 76 0c                 mov esi, dword ptr [esi + 0xc]
0042774a  81 e6 ff 7f 00 00        and esi, 0x7fff
00427750  89 35 cc 6c 47 00        mov dword ptr [0x476ccc], esi
00427756  83 f9 02                 cmp ecx, 2
00427759  74 0c                    je 0x427767
0042775b  81 ce 00 80 00 00        or esi, 0x8000
00427761  89 35 cc 6c 47 00        mov dword ptr [0x476ccc], esi
00427767  c1 e0 08                 shl eax, 8
0042776a  03 c2                    add eax, edx
0042776c  a3 d0 6c 47 00           mov dword ptr [0x476cd0], eax
00427771  33 ff                    xor edi, edi
00427773  57                       push edi
00427774  ff 15 e4 50 43 00        call dword ptr [0x4350e4]
0042777a  66 81 38 4d 5a           cmp word ptr [eax], 0x5a4d
0042777f  75 1f                    jne 0x4277a0
00427781  8b 48 3c                 mov ecx, dword ptr [eax + 0x3c]
00427784  03 c8                    add ecx, eax
00427786  81 39 50 45 00 00        cmp dword ptr [ecx], 0x4550
0042778c  75 12                    jne 0x4277a0
0042778e  0f b7 41 18              movzx eax, word ptr [ecx + 0x18]
00427792  3d 0b 01 00 00           cmp eax, 0x10b
00427797  74 1f                    je 0x4277b8
00427799  3d 0b 02 00 00           cmp eax, 0x20b
0042779e  74 05                    je 0x4277a5
004277a0  89 7d e4                 mov dword ptr [ebp - 0x1c], edi
004277a3  eb 27                    jmp 0x4277cc
004277a5  83 b9 84 00 00 00 0e     cmp dword ptr [ecx + 0x84], 0xe
004277ac  76 f2                    jbe 0x4277a0
004277ae  33 c0                    xor eax, eax
004277b0  39 b9 f8 00 00 00        cmp dword ptr [ecx + 0xf8], edi
004277b6  eb 0e                    jmp 0x4277c6
004277b8  83 79 74 0e              cmp dword ptr [ecx + 0x74], 0xe
004277bc  76 e2                    jbe 0x4277a0
004277be  33 c0                    xor eax, eax
004277c0  39 b9 e8 00 00 00        cmp dword ptr [ecx + 0xe8], edi
004277c6  0f 95 c0                 setne al
004277c9  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004277cc  6a 01                    push 1
004277ce  e8 92 02 00 00           call 0x427a65
004277d3  59                       pop ecx
004277d4  85 c0                    test eax, eax
004277d6  75 08                    jne 0x4277e0
004277d8  6a 1c                    push 0x1c
004277da  e8 04 ff ff ff           call 0x4276e3
004277df  59                       pop ecx
004277e0  e8 15 21 00 00           call 0x4298fa
004277e5  85 c0                    test eax, eax
004277e7  75 08                    jne 0x4277f1
004277e9  6a 10                    push 0x10
004277eb  e8 f3 fe ff ff           call 0x4276e3
004277f0  59                       pop ecx
004277f1  e8 0e 44 00 00           call 0x42bc04
004277f6  89 7d fc                 mov dword ptr [ebp - 4], edi
004277f9  e8 53 36 00 00           call 0x42ae51
004277fe  85 c0                    test eax, eax
00427800  7d 08                    jge 0x42780a
00427802  6a 1b                    push 0x1b
00427804  e8 b5 fe ff ff           call 0x4276be
00427809  59                       pop ecx
0042780a  ff 15 f8 50 43 00        call dword ptr [0x4350f8]
00427810  a3 44 75 47 00           mov dword ptr [0x477544], eax
00427815  e8 e3 7d 00 00           call 0x42f5fd
0042781a  a3 30 6d 47 00           mov dword ptr [0x476d30], eax
0042781f  e8 37 7d 00 00           call 0x42f55b
00427824  85 c0                    test eax, eax
00427826  7d 08                    jge 0x427830
00427828  6a 08                    push 8
0042782a  e8 8f fe ff ff           call 0x4276be
0042782f  59                       pop ecx
00427830  e8 f3 7a 00 00           call 0x42f328
00427835  85 c0                    test eax, eax
00427837  7d 08                    jge 0x427841
00427839  6a 09                    push 9
0042783b  e8 7e fe ff ff           call 0x4276be
00427840  59                       pop ecx
00427841  6a 01                    push 1
00427843  e8 00 e9 ff ff           call 0x426148
00427848  59                       pop ecx
00427849  89 45 dc                 mov dword ptr [ebp - 0x24], eax
0042784c  3b c7                    cmp eax, edi
0042784e  74 07                    je 0x427857
00427850  50                       push eax
00427851  e8 68 fe ff ff           call 0x4276be
00427856  59                       pop ecx
00427857  a1 e8 6c 47 00           mov eax, dword ptr [0x476ce8]
0042785c  a3 ec 6c 47 00           mov dword ptr [0x476cec], eax
00427861  50                       push eax
00427862  ff 35 e0 6c 47 00        push dword ptr [0x476ce0]
00427868  ff 35 dc 6c 47 00        push dword ptr [0x476cdc]
0042786e  e8 bd ca ff ff           call 0x424330
00427873  83 c4 0c                 add esp, 0xc
00427876  8b f0                    mov esi, eax
00427878  89 75 d8                 mov dword ptr [ebp - 0x28], esi
0042787b  39 7d e4                 cmp dword ptr [ebp - 0x1c], edi
0042787e  75 06                    jne 0x427886
00427880  56                       push esi
00427881  e8 ef e9 ff ff           call 0x426275
00427886  e8 0c ea ff ff           call 0x426297
0042788b  eb 2b                    jmp 0x4278b8
