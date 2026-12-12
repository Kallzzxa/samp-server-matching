; FUN_004261b2 @ 0x004261b2, 175 bytes
004261b2  6a 08                    push 8
004261b4  68 88 69 43 00           push 0x436988
004261b9  e8 1e 24 00 00           call 0x4285dc
004261be  6a 08                    push 8
004261c0  e8 55 18 00 00           call 0x427a1a
004261c5  59                       pop ecx
004261c6  33 ff                    xor edi, edi
004261c8  89 7d fc                 mov dword ptr [ebp - 4], edi
004261cb  33 f6                    xor esi, esi
004261cd  46                       inc esi
004261ce  39 35 08 6d 47 00        cmp dword ptr [0x476d08], esi
004261d4  75 10                    jne 0x4261e6
004261d6  ff 75 08                 push dword ptr [ebp + 8]
004261d9  ff 15 ec 50 43 00        call dword ptr [0x4350ec]
004261df  50                       push eax
004261e0  ff 15 e8 50 43 00        call dword ptr [0x4350e8]
004261e6  89 35 04 6d 47 00        mov dword ptr [0x476d04], esi
004261ec  8a 45 10                 mov al, byte ptr [ebp + 0x10]
004261ef  a2 00 6d 47 00           mov byte ptr [0x476d00], al
004261f4  39 7d 0c                 cmp dword ptr [ebp + 0xc], edi
004261f7  75 37                    jne 0x426230
004261f9  39 3d 6c 85 47 00        cmp dword ptr [0x47856c], edi
004261ff  74 1f                    je 0x426220
00426201  a1 68 85 47 00           mov eax, dword ptr [0x478568]
00426206  83 e8 04                 sub eax, 4
00426209  a3 68 85 47 00           mov dword ptr [0x478568], eax
0042620e  3b 05 6c 85 47 00        cmp eax, dword ptr [0x47856c]
00426214  72 0a                    jb 0x426220
00426216  8b 00                    mov eax, dword ptr [eax]
00426218  3b c7                    cmp eax, edi
0042621a  74 e5                    je 0x426201
0042621c  ff d0                    call eax
0042621e  eb e1                    jmp 0x426201
00426220  68 44 e0 43 00           push 0x43e044
00426225  b8 34 e0 43 00           mov eax, 0x43e034
0042622a  e8 01 ff ff ff           call 0x426130
0042622f  59                       pop ecx
00426230  68 50 e0 43 00           push 0x43e050
00426235  b8 48 e0 43 00           mov eax, 0x43e048
0042623a  e8 f1 fe ff ff           call 0x426130
0042623f  59                       pop ecx
00426240  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00426244  e8 18 00 00 00           call 0x426261
00426249  39 7d 10                 cmp dword ptr [ebp + 0x10], edi
0042624c  75 21                    jne 0x42626f
0042624e  89 35 08 6d 47 00        mov dword ptr [0x476d08], esi
00426254  ff 75 08                 push dword ptr [ebp + 8]
00426257  e8 92 fe ff ff           call 0x4260ee
0042625c  33 ff                    xor edi, edi
0042625e  33 f6                    xor esi, esi
00426260  46                       inc esi
