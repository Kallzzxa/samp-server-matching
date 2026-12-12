; FUN_00424330 @ 0x00424330, 389 bytes
00424330  55                       push ebp
00424331  8b ec                    mov ebp, esp
00424333  83 e4 f8                 and esp, 0xfffffff8
00424336  6a ff                    push -1
00424338  68 be 4b 43 00           push 0x434bbe
0042433d  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00424343  50                       push eax
00424344  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0042434b  81 ec 08 04 00 00        sub esp, 0x408
00424351  53                       push ebx
00424352  56                       push esi
00424353  57                       push edi
00424354  68 08 68 43 00           push 0x436808
00424359  e8 82 fd ff ff           call 0x4240e0
0042435e  33 c0                    xor eax, eax
00424360  b9 00 01 00 00           mov ecx, 0x100
00424365  8d 7c 24 14              lea edi, [esp + 0x14]
00424369  f3 ab                    rep stosd dword ptr es:[edi], eax
0042436b  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042436e  bb 01 00 00 00           mov ebx, 1
00424373  83 c4 04                 add esp, 4
00424376  3b c3                    cmp eax, ebx
00424378  7e 53                    jle 0x4243cd
0042437a  8d 9b 00 00 00 00        lea ebx, [ebx]
00424380  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00424383  8b 04 98                 mov eax, dword ptr [eax + ebx*4]
00424386  8b d0                    mov edx, eax
00424388  8a 08                    mov cl, byte ptr [eax]
0042438a  40                       inc eax
0042438b  84 c9                    test cl, cl
0042438d  75 f9                    jne 0x424388
0042438f  8d 7c 24 10              lea edi, [esp + 0x10]
00424393  2b c2                    sub eax, edx
00424395  4f                       dec edi
00424396  8a 4f 01                 mov cl, byte ptr [edi + 1]
00424399  47                       inc edi
0042439a  84 c9                    test cl, cl
0042439c  75 f8                    jne 0x424396
0042439e  8b c8                    mov ecx, eax
004243a0  c1 e9 02                 shr ecx, 2
004243a3  8b f2                    mov esi, edx
004243a5  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004243a7  8b c8                    mov ecx, eax
004243a9  83 e1 03                 and ecx, 3
004243ac  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004243ae  8d 7c 24 10              lea edi, [esp + 0x10]
004243b2  4f                       dec edi
004243b3  8a 47 01                 mov al, byte ptr [edi + 1]
004243b6  47                       inc edi
004243b7  84 c0                    test al, al
004243b9  75 f8                    jne 0x4243b3
004243bb  8b 45 08                 mov eax, dword ptr [ebp + 8]
004243be  66 8b 0d 68 5a 43 00     mov cx, word ptr [0x435a68]
004243c5  43                       inc ebx
004243c6  3b d8                    cmp ebx, eax
004243c8  66 89 0f                 mov word ptr [edi], cx
004243cb  75 b3                    jne 0x424380
004243cd  8d 54 24 10              lea edx, [esp + 0x10]
004243d1  52                       push edx
004243d2  e8 99 fd ff ff           call 0x424170
004243d7  68 8e 03 00 00           push 0x38e
004243dc  e8 46 04 00 00           call 0x424827
004243e1  83 c4 08                 add esp, 8
004243e4  89 44 24 0c              mov dword ptr [esp + 0xc], eax
004243e8  85 c0                    test eax, eax
004243ea  c7 84 24 1c 04 00 00 00 00 00 00 mov dword ptr [esp + 0x41c], 0
004243f5  74 09                    je 0x424400
004243f7  8b c8                    mov ecx, eax
004243f9  e8 82 20 ff ff           call 0x416480
004243fe  eb 02                    jmp 0x424402
00424400  33 c0                    xor eax, eax
00424402  68 84 6b 47 00           push 0x476b84
00424407  68 80 67 47 00           push 0x476780
0042440c  68 83 6a 47 00           push 0x476a83
00424411  68 82 69 47 00           push 0x476982
00424416  c7 84 24 2c 04 00 00 ff ff ff ff mov dword ptr [esp + 0x42c], 0xffffffff
00424421  a3 88 6c 47 00           mov dword ptr [0x476c88], eax
00424426  e8 47 0e 00 00           call 0x425272
0042442b  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00424431  83 c4 04                 add esp, 4
00424434  50                       push eax
00424435  68 81 68 47 00           push 0x476881
0042443a  e8 51 20 ff ff           call 0x416490
0042443f  6a 05                    push 5
00424441  ff 15 90 51 43 00        call dword ptr [0x435190]
00424447  8b 35 10 50 43 00        mov esi, dword ptr [0x435010]
0042444d  bf 02 00 00 00           mov edi, 2
00424452  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00424458  e8 13 3f ff ff           call 0x418370
0042445d  6a 05                    push 5
0042445f  ff d6                    call esi
00424461  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00424467  39 79 0c                 cmp dword ptr [ecx + 0xc], edi
0042446a  75 ec                    jne 0x424458
0042446c  8b 09                    mov ecx, dword ptr [ecx]
0042446e  8b 01                    mov eax, dword ptr [ecx]
00424470  ff 50 48                 call dword ptr [eax + 0x48]
00424473  84 c0                    test al, al
00424475  75 db                    jne 0x424452
00424477  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0042447d  85 c9                    test ecx, ecx
0042447f  8b f1                    mov esi, ecx
00424481  74 0e                    je 0x424491
00424483  e8 c8 28 ff ff           call 0x416d50
00424488  56                       push esi
00424489  e8 10 04 00 00           call 0x42489e
0042448e  83 c4 04                 add esp, 4
00424491  68 f0 67 43 00           push 0x4367f0
00424496  e8 45 fc ff ff           call 0x4240e0
0042449b  8b 8c 24 18 04 00 00     mov ecx, dword ptr [esp + 0x418]
004244a2  83 c4 04                 add esp, 4
004244a5  5f                       pop edi
004244a6  5e                       pop esi
004244a7  33 c0                    xor eax, eax
004244a9  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004244b0  5b                       pop ebx
004244b1  8b e5                    mov esp, ebp
004244b3  5d                       pop ebp
004244b4  c3                       ret
