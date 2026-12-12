; FUN_00403439 @ 0x00403439, 199 bytes
00403439  53                       push ebx
0040343a  33 db                    xor ebx, ebx
0040343c  39 1d 8c ac 40 00        cmp dword ptr [0x40ac8c], ebx
00403442  56                       push esi
00403443  57                       push edi
00403444  75 05                    jne 0x40344b
00403446  e8 87 1e 00 00           call 0x4052d2
0040344b  8b 35 e0 96 40 00        mov esi, dword ptr [0x4096e0]
00403451  33 ff                    xor edi, edi
00403453  3b f3                    cmp esi, ebx
00403455  75 12                    jne 0x403469
00403457  eb 30                    jmp 0x403489
00403459  3c 3d                    cmp al, 0x3d
0040345b  74 01                    je 0x40345e
0040345d  47                       inc edi
0040345e  56                       push esi
0040345f  e8 8c 16 00 00           call 0x404af0
00403464  59                       pop ecx
00403465  8d 74 06 01              lea esi, [esi + eax + 1]
00403469  8a 06                    mov al, byte ptr [esi]
0040346b  3a c3                    cmp al, bl
0040346d  75 ea                    jne 0x403459
0040346f  8d 04 bd 04 00 00 00     lea eax, [edi*4 + 4]
00403476  50                       push eax
00403477  e8 e0 f7 ff ff           call 0x402c5c
0040347c  8b f8                    mov edi, eax
0040347e  3b fb                    cmp edi, ebx
00403480  59                       pop ecx
00403481  89 3d 18 97 40 00        mov dword ptr [0x409718], edi
00403487  75 05                    jne 0x40348e
00403489  83 c8 ff                 or eax, 0xffffffff
0040348c  eb 58                    jmp 0x4034e6
0040348e  8b 35 e0 96 40 00        mov esi, dword ptr [0x4096e0]
00403494  55                       push ebp
00403495  eb 2a                    jmp 0x4034c1
00403497  56                       push esi
00403498  e8 53 16 00 00           call 0x404af0
0040349d  8b e8                    mov ebp, eax
0040349f  45                       inc ebp
004034a0  80 3e 3d                 cmp byte ptr [esi], 0x3d
004034a3  59                       pop ecx
004034a4  74 19                    je 0x4034bf
004034a6  55                       push ebp
004034a7  e8 b0 f7 ff ff           call 0x402c5c
004034ac  3b c3                    cmp eax, ebx
004034ae  59                       pop ecx
004034af  89 07                    mov dword ptr [edi], eax
004034b1  74 37                    je 0x4034ea
004034b3  56                       push esi
004034b4  50                       push eax
004034b5  e8 66 21 00 00           call 0x405620
004034ba  59                       pop ecx
004034bb  59                       pop ecx
004034bc  83 c7 04                 add edi, 4
004034bf  03 f5                    add esi, ebp
004034c1  38 1e                    cmp byte ptr [esi], bl
004034c3  75 d2                    jne 0x403497
004034c5  ff 35 e0 96 40 00        push dword ptr [0x4096e0]
004034cb  e8 44 ed ff ff           call 0x402214
004034d0  89 1d e0 96 40 00        mov dword ptr [0x4096e0], ebx
004034d6  89 1f                    mov dword ptr [edi], ebx
004034d8  c7 05 80 ac 40 00 01 00 00 00 mov dword ptr [0x40ac80], 1
004034e2  33 c0                    xor eax, eax
004034e4  59                       pop ecx
004034e5  5d                       pop ebp
004034e6  5f                       pop edi
004034e7  5e                       pop esi
004034e8  5b                       pop ebx
004034e9  c3                       ret
004034ea  ff 35 18 97 40 00        push dword ptr [0x409718]
004034f0  e8 1f ed ff ff           call 0x402214
004034f5  89 1d 18 97 40 00        mov dword ptr [0x409718], ebx
004034fb  83 c8 ff                 or eax, 0xffffffff
004034fe  eb e4                    jmp 0x4034e4
