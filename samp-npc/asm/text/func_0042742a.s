; FUN_0042742a @ 0x0042742a, 384 bytes
0042742a  55                       push ebp
0042742b  8b ec                    mov ebp, esp
0042742d  56                       push esi
0042742e  8b 75 08                 mov esi, dword ptr [ebp + 8]
00427431  83 3e 00                 cmp dword ptr [esi], 0
00427434  7d 07                    jge 0x42743d
00427436  33 c0                    xor eax, eax
00427438  e9 32 01 00 00           jmp 0x42756f
0042743d  e8 0c 73 00 00           call 0x42e74e
00427442  8b 06                    mov eax, dword ptr [esi]
00427444  3d 80 f4 03 00           cmp eax, 0x3f480
00427449  7e 58                    jle 0x4274a3
0042744b  3d 7f 0b fc 7f           cmp eax, 0x7ffc0b7f
00427450  7d 51                    jge 0x4274a3
00427452  2b 05 b0 2a 44 00        sub eax, dword ptr [0x442ab0]
00427458  89 45 08                 mov dword ptr [ebp + 8], eax
0042745b  8d 45 08                 lea eax, [ebp + 8]
0042745e  50                       push eax
0042745f  e8 74 73 00 00           call 0x42e7d8
00427464  83 3d b4 2a 44 00 00     cmp dword ptr [0x442ab4], 0
0042746b  59                       pop ecx
0042746c  8b f0                    mov esi, eax
0042746e  0f 84 f9 00 00 00        je 0x42756d
00427474  56                       push esi
00427475  e8 20 73 00 00           call 0x42e79a
0042747a  85 c0                    test eax, eax
0042747c  59                       pop ecx
0042747d  0f 84 ea 00 00 00        je 0x42756d
00427483  a1 b8 2a 44 00           mov eax, dword ptr [0x442ab8]
00427488  29 45 08                 sub dword ptr [ebp + 8], eax
0042748b  8d 45 08                 lea eax, [ebp + 8]
0042748e  50                       push eax
0042748f  e8 44 73 00 00           call 0x42e7d8
00427494  8b f0                    mov esi, eax
00427496  59                       pop ecx
00427497  c7 46 20 01 00 00 00     mov dword ptr [esi + 0x20], 1
0042749e  e9 ca 00 00 00           jmp 0x42756d
004274a3  56                       push esi
004274a4  e8 2f 73 00 00           call 0x42e7d8
004274a9  83 3d b4 2a 44 00 00     cmp dword ptr [0x442ab4], 0
004274b0  59                       pop ecx
004274b1  8b f0                    mov esi, eax
004274b3  74 28                    je 0x4274dd
004274b5  56                       push esi
004274b6  e8 df 72 00 00           call 0x42e79a
004274bb  85 c0                    test eax, eax
004274bd  59                       pop ecx
004274be  74 1d                    je 0x4274dd
004274c0  8b 06                    mov eax, dword ptr [esi]
004274c2  2b 05 b8 2a 44 00        sub eax, dword ptr [0x442ab8]
004274c8  2b 05 b0 2a 44 00        sub eax, dword ptr [0x442ab0]
004274ce  89 45 08                 mov dword ptr [ebp + 8], eax
004274d1  c7 46 20 01 00 00 00     mov dword ptr [esi + 0x20], 1
004274d8  8b 45 08                 mov eax, dword ptr [ebp + 8]
004274db  eb 0b                    jmp 0x4274e8
004274dd  8b 06                    mov eax, dword ptr [esi]
004274df  2b 05 b0 2a 44 00        sub eax, dword ptr [0x442ab0]
004274e5  89 45 08                 mov dword ptr [ebp + 8], eax
004274e8  53                       push ebx
004274e9  6a 3c                    push 0x3c
004274eb  59                       pop ecx
004274ec  99                       cdq
004274ed  8b d9                    mov ebx, ecx
004274ef  f7 fb                    idiv ebx
004274f1  85 d2                    test edx, edx
004274f3  89 16                    mov dword ptr [esi], edx
004274f5  7d 07                    jge 0x4274fe
004274f7  03 d1                    add edx, ecx
004274f9  89 16                    mov dword ptr [esi], edx
004274fb  29 4d 08                 sub dword ptr [ebp + 8], ecx
004274fe  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427501  99                       cdq
00427502  8b d9                    mov ebx, ecx
00427504  f7 fb                    idiv ebx
00427506  03 46 04                 add eax, dword ptr [esi + 4]
00427509  89 45 08                 mov dword ptr [ebp + 8], eax
0042750c  99                       cdq
0042750d  f7 fb                    idiv ebx
0042750f  5b                       pop ebx
00427510  85 d2                    test edx, edx
00427512  89 56 04                 mov dword ptr [esi + 4], edx
00427515  7d 09                    jge 0x427520
00427517  83 c2 3c                 add edx, 0x3c
0042751a  89 56 04                 mov dword ptr [esi + 4], edx
0042751d  29 4d 08                 sub dword ptr [ebp + 8], ecx
00427520  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427523  99                       cdq
00427524  f7 f9                    idiv ecx
00427526  6a 18                    push 0x18
00427528  59                       pop ecx
00427529  03 46 08                 add eax, dword ptr [esi + 8]
0042752c  89 45 08                 mov dword ptr [ebp + 8], eax
0042752f  99                       cdq
00427530  f7 f9                    idiv ecx
00427532  85 d2                    test edx, edx
00427534  89 56 08                 mov dword ptr [esi + 8], edx
00427537  7d 08                    jge 0x427541
00427539  03 d1                    add edx, ecx
0042753b  89 56 08                 mov dword ptr [esi + 8], edx
0042753e  29 4d 08                 sub dword ptr [ebp + 8], ecx
00427541  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427544  6a 18                    push 0x18
00427546  99                       cdq
00427547  59                       pop ecx
00427548  f7 f9                    idiv ecx
0042754a  8b c8                    mov ecx, eax
0042754c  85 c9                    test ecx, ecx
0042754e  89 4d 08                 mov dword ptr [ebp + 8], ecx
00427551  7e 1f                    jle 0x427572
00427553  8b 46 18                 mov eax, dword ptr [esi + 0x18]
00427556  03 c1                    add eax, ecx
00427558  99                       cdq
00427559  6a 07                    push 7
0042755b  59                       pop ecx
0042755c  f7 f9                    idiv ecx
0042755e  89 56 18                 mov dword ptr [esi + 0x18], edx
00427561  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427564  01 46 0c                 add dword ptr [esi + 0xc], eax
00427567  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042756a  01 46 1c                 add dword ptr [esi + 0x1c], eax
0042756d  8b c6                    mov eax, esi
0042756f  5e                       pop esi
00427570  5d                       pop ebp
00427571  c3                       ret
00427572  7d f9                    jge 0x42756d
00427574  8b 46 18                 mov eax, dword ptr [esi + 0x18]
00427577  8d 44 08 07              lea eax, [eax + ecx + 7]
0042757b  99                       cdq
0042757c  6a 07                    push 7
0042757e  59                       pop ecx
0042757f  f7 f9                    idiv ecx
00427581  89 56 18                 mov dword ptr [esi + 0x18], edx
00427584  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427587  01 46 0c                 add dword ptr [esi + 0xc], eax
0042758a  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042758d  85 c0                    test eax, eax
0042758f  7f d6                    jg 0x427567
00427591  83 c0 1f                 add eax, 0x1f
00427594  ff 4e 14                 dec dword ptr [esi + 0x14]
00427597  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042759a  c7 46 1c 6c 01 00 00     mov dword ptr [esi + 0x1c], 0x16c
004275a1  c7 46 10 0b 00 00 00     mov dword ptr [esi + 0x10], 0xb
004275a8  eb c3                    jmp 0x42756d
