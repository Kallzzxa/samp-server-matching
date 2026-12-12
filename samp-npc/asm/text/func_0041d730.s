; FUN_0041d730 @ 0x0041d730, 209 bytes
0041d730  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041d734  b8 b5 81 4e 1b           mov eax, 0x1b4e81b5
0041d739  f7 e1                    mul ecx
0041d73b  8b c2                    mov eax, edx
0041d73d  c1 e8 03                 shr eax, 3
0041d740  8b d0                    mov edx, eax
0041d742  6b d2 4b                 imul edx, edx, 0x4b
0041d745  3b d1                    cmp edx, ecx
0041d747  74 03                    je 0x41d74c
0041d749  33 c0                    xor eax, eax
0041d74b  c3                       ret
0041d74c  8b 0d 28 66 47 00        mov ecx, dword ptr [0x476628]
0041d752  85 c9                    test ecx, ecx
0041d754  a3 2c 66 47 00           mov dword ptr [0x47662c], eax
0041d759  74 0e                    je 0x41d769
0041d75b  51                       push ecx
0041d75c  e8 2c 6e 00 00           call 0x42458d
0041d761  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041d766  83 c4 04                 add esp, 4
0041d769  8b 0d 20 66 47 00        mov ecx, dword ptr [0x476620]
0041d76f  85 c9                    test ecx, ecx
0041d771  74 0e                    je 0x41d781
0041d773  51                       push ecx
0041d774  e8 14 6e 00 00           call 0x42458d
0041d779  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041d77e  83 c4 04                 add esp, 4
0041d781  6b c0 47                 imul eax, eax, 0x47
0041d784  56                       push esi
0041d785  50                       push eax
0041d786  6a 01                    push 1
0041d788  e8 28 8b 00 00           call 0x4262b5
0041d78d  a3 28 66 47 00           mov dword ptr [0x476628], eax
0041d792  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041d797  8d 0c 85 00 00 00 00     lea ecx, [eax*4]
0041d79e  51                       push ecx
0041d79f  6a 01                    push 1
0041d7a1  e8 0f 8b 00 00           call 0x4262b5
0041d7a6  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0041d7aa  a3 20 66 47 00           mov dword ptr [0x476620], eax
0041d7af  8a 46 0c                 mov al, byte ptr [esi + 0xc]
0041d7b2  83 c4 10                 add esp, 0x10
0041d7b5  a8 10                    test al, 0x10
0041d7b7  75 41                    jne 0x41d7fa
0041d7b9  55                       push ebp
0041d7ba  57                       push edi
0041d7bb  33 ed                    xor ebp, ebp
0041d7bd  33 ff                    xor edi, edi
0041d7bf  90                       nop
0041d7c0  8b 15 20 66 47 00        mov edx, dword ptr [0x476620]
0041d7c6  56                       push esi
0041d7c7  6a 04                    push 4
0041d7c9  8d 04 17                 lea eax, [edi + edx]
0041d7cc  6a 01                    push 1
0041d7ce  50                       push eax
0041d7cf  e8 62 7e 00 00           call 0x425636
0041d7d4  8b 0d 28 66 47 00        mov ecx, dword ptr [0x476628]
0041d7da  56                       push esi
0041d7db  6a 47                    push 0x47
0041d7dd  8d 14 29                 lea edx, [ecx + ebp]
0041d7e0  6a 01                    push 1
0041d7e2  52                       push edx
0041d7e3  e8 4e 7e 00 00           call 0x425636
0041d7e8  8a 46 0c                 mov al, byte ptr [esi + 0xc]
0041d7eb  83 c4 20                 add esp, 0x20
0041d7ee  83 c7 04                 add edi, 4
0041d7f1  83 c5 47                 add ebp, 0x47
0041d7f4  a8 10                    test al, 0x10
0041d7f6  74 c8                    je 0x41d7c0
0041d7f8  5f                       pop edi
0041d7f9  5d                       pop ebp
0041d7fa  b8 01 00 00 00           mov eax, 1
0041d7ff  5e                       pop esi
0041d800  c3                       ret
