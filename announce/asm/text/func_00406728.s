; FUN_00406728 @ 0x00406728, 144 bytes
00406728  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
0040672b  e8 ec fc ff ff           call 0x40641c
00406730  33 db                    xor ebx, ebx
00406732  89 5d e0                 mov dword ptr [ebp - 0x20], ebx
00406735  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00406739  8b 7d d4                 mov edi, dword ptr [ebp - 0x2c]
0040673c  8b 75 d0                 mov esi, dword ptr [ebp - 0x30]
0040673f  39 5d e0                 cmp dword ptr [ebp - 0x20], ebx
00406742  75 18                    jne 0x40675c
00406744  8d 04 3f                 lea eax, [edi + edi]
00406747  50                       push eax
00406748  e8 0f c5 ff ff           call 0x402c5c
0040674d  59                       pop ecx
0040674e  89 45 e0                 mov dword ptr [ebp - 0x20], eax
00406751  3b c3                    cmp eax, ebx
00406753  74 40                    je 0x406795
00406755  c7 45 cc 01 00 00 00     mov dword ptr [ebp - 0x34], 1
0040675c  57                       push edi
0040675d  ff 75 e0                 push dword ptr [ebp - 0x20]
00406760  56                       push esi
00406761  ff 75 e4                 push dword ptr [ebp - 0x1c]
00406764  ff 75 0c                 push dword ptr [ebp + 0xc]
00406767  ff 75 08                 push dword ptr [ebp + 8]
0040676a  ff 15 04 70 40 00        call dword ptr [0x407004]
00406770  85 c0                    test eax, eax
00406772  74 21                    je 0x406795
00406774  53                       push ebx
00406775  53                       push ebx
00406776  39 5d 1c                 cmp dword ptr [ebp + 0x1c], ebx
00406779  75 04                    jne 0x40677f
0040677b  53                       push ebx
0040677c  53                       push ebx
0040677d  eb 06                    jmp 0x406785
0040677f  ff 75 1c                 push dword ptr [ebp + 0x1c]
00406782  ff 75 18                 push dword ptr [ebp + 0x18]
00406785  57                       push edi
00406786  ff 75 e0                 push dword ptr [ebp - 0x20]
00406789  53                       push ebx
0040678a  ff 75 20                 push dword ptr [ebp + 0x20]
0040678d  ff 15 70 70 40 00        call dword ptr [0x407070]
00406793  8b f8                    mov edi, eax
00406795  39 5d cc                 cmp dword ptr [ebp - 0x34], ebx
00406798  74 09                    je 0x4067a3
0040679a  ff 75 e0                 push dword ptr [ebp - 0x20]
0040679d  e8 72 ba ff ff           call 0x402214
004067a2  59                       pop ecx
004067a3  39 5d c8                 cmp dword ptr [ebp - 0x38], ebx
004067a6  74 09                    je 0x4067b1
004067a8  ff 75 e4                 push dword ptr [ebp - 0x1c]
004067ab  e8 64 ba ff ff           call 0x402214
004067b0  59                       pop ecx
004067b1  8b c7                    mov eax, edi
004067b3  e9 5b 01 00 00           jmp 0x406913
