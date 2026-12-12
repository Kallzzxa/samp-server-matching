; FUN_00401350 @ 0x00401350, 812 bytes
00401350  55                       push ebp
00401351  8b ec                    mov ebp, esp
00401353  83 e4 f8                 and esp, 0xfffffff8
00401356  b8 10 08 01 00           mov eax, 0x10810
0040135b  e8 20 0c 00 00           call 0x401f80
00401360  53                       push ebx
00401361  55                       push ebp
00401362  56                       push esi
00401363  57                       push edi
00401364  33 db                    xor ebx, ebx
00401366  53                       push ebx
00401367  8b f9                    mov edi, ecx
00401369  8b 0f                    mov ecx, dword ptr [edi]
0040136b  68 00 08 00 00           push 0x800
00401370  8d 84 24 28 06 00 00     lea eax, [esp + 0x628]
00401377  50                       push eax
00401378  51                       push ecx
00401379  89 7c 24 28              mov dword ptr [esp + 0x28], edi
0040137d  89 5c 24 24              mov dword ptr [esp + 0x24], ebx
00401381  88 5c 24 23              mov byte ptr [esp + 0x23], bl
00401385  88 5c 24 22              mov byte ptr [esp + 0x22], bl
00401389  33 ed                    xor ebp, ebp
0040138b  e8 5e 06 00 00           call 0x4019ee
00401390  3b c3                    cmp eax, ebx
00401392  0f 8e b0 01 00 00        jle 0x401548
00401398  eb 06                    jmp 0x4013a0
0040139a  8d 9b 00 00 00 00        lea ebx, [ebx]
004013a0  01 44 24 14              add dword ptr [esp + 0x14], eax
004013a4  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
004013a8  2b f8                    sub edi, eax
004013aa  8b c8                    mov ecx, eax
004013ac  8a 44 24 13              mov al, byte ptr [esp + 0x13]
004013b0  8b d1                    mov edx, ecx
004013b2  c1 e9 02                 shr ecx, 2
004013b5  8d bc 3c 20 0e 00 00     lea edi, [esp + edi + 0xe20]
004013bc  8d b4 24 20 06 00 00     lea esi, [esp + 0x620]
004013c3  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004013c5  8b ca                    mov ecx, edx
004013c7  83 e1 03                 and ecx, 3
004013ca  84 c0                    test al, al
004013cc  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004013ce  0f 85 3f 01 00 00        jne 0x401513
004013d4  8d 84 24 20 0e 00 00     lea eax, [esp + 0xe20]
004013db  68 6c 71 40 00           push 0x40716c
004013e0  50                       push eax
004013e1  e8 0a 0b 00 00           call 0x401ef0
004013e6  83 c4 08                 add esp, 8
004013e9  85 c0                    test eax, eax
004013eb  75 1d                    jne 0x40140a
004013ed  8d 8c 24 20 0e 00 00     lea ecx, [esp + 0xe20]
004013f4  68 68 71 40 00           push 0x407168
004013f9  51                       push ecx
004013fa  e8 f1 0a 00 00           call 0x401ef0
004013ff  83 c4 08                 add esp, 8
00401402  85 c0                    test eax, eax
00401404  0f 84 17 01 00 00        je 0x401521
0040140a  8d 94 24 20 0e 00 00     lea edx, [esp + 0xe20]
00401411  2b c2                    sub eax, edx
00401413  8b e8                    mov ebp, eax
00401415  8b cd                    mov ecx, ebp
00401417  c1 e9 02                 shr ecx, 2
0040141a  8b f2                    mov esi, edx
0040141c  8d bc 24 20 02 00 00     lea edi, [esp + 0x220]
00401423  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00401425  8b c8                    mov ecx, eax
00401427  8a 84 2c 20 0e 00 00     mov al, byte ptr [esp + ebp + 0xe20]
0040142e  83 e1 03                 and ecx, 3
00401431  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00401433  3c 0a                    cmp al, 0xa
00401435  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00401439  c6 44 24 13 01           mov byte ptr [esp + 0x13], 1
0040143e  c6 84 2c 20 02 00 00 00  mov byte ptr [esp + ebp + 0x220], 0
00401446  75 0e                    jne 0x401456
00401448  b9 fe ff ff ff           mov ecx, 0xfffffffe
0040144d  8d 94 2c 22 0e 00 00     lea edx, [esp + ebp + 0xe22]
00401454  eb 0c                    jmp 0x401462
00401456  b9 fc ff ff ff           mov ecx, 0xfffffffc
0040145b  8d 94 2c 24 0e 00 00     lea edx, [esp + ebp + 0xe24]
00401462  2b cd                    sub ecx, ebp
00401464  03 c1                    add eax, ecx
00401466  50                       push eax
00401467  89 44 24 18              mov dword ptr [esp + 0x18], eax
0040146b  8d 84 24 24 0e 00 00     lea eax, [esp + 0xe24]
00401472  52                       push edx
00401473  50                       push eax
00401474  e8 37 07 00 00           call 0x401bb0
00401479  83 c4 0c                 add esp, 0xc
0040147c  8d 8c 24 20 02 00 00     lea ecx, [esp + 0x220]
00401483  68 58 71 40 00           push 0x407158
00401488  51                       push ecx
00401489  e8 92 04 00 00           call 0x401920
0040148e  83 c4 08                 add esp, 8
00401491  85 c0                    test eax, eax
00401493  74 7e                    je 0x401513
00401495  8a 48 10                 mov cl, byte ptr [eax + 0x10]
00401498  83 c0 10                 add eax, 0x10
0040149b  80 f9 0a                 cmp cl, 0xa
0040149e  c6 44 24 12 01           mov byte ptr [esp + 0x12], 1
004014a3  74 0e                    je 0x4014b3
004014a5  84 c9                    test cl, cl
004014a7  74 0a                    je 0x4014b3
004014a9  8a 48 01                 mov cl, byte ptr [eax + 1]
004014ac  40                       inc eax
004014ad  43                       inc ebx
004014ae  80 f9 0a                 cmp cl, 0xa
004014b1  75 f2                    jne 0x4014a5
004014b3  8b cb                    mov ecx, ebx
004014b5  8b d1                    mov edx, ecx
004014b7  c1 e9 02                 shr ecx, 2
004014ba  8b f0                    mov esi, eax
004014bc  2b f3                    sub esi, ebx
004014be  8d 7c 24 20              lea edi, [esp + 0x20]
004014c2  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004014c4  8b ca                    mov ecx, edx
004014c6  83 e1 03                 and ecx, 3
004014c9  8d 44 1c 1f              lea eax, [esp + ebx + 0x1f]
004014cd  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004014cf  80 38 0d                 cmp byte ptr [eax], 0xd
004014d2  75 05                    jne 0x4014d9
004014d4  c6 00 00                 mov byte ptr [eax], 0
004014d7  eb 05                    jmp 0x4014de
004014d9  c6 44 1c 20 00           mov byte ptr [esp + ebx + 0x20], 0
004014de  8d 44 24 20              lea eax, [esp + 0x20]
004014e2  50                       push eax
004014e3  e8 be 06 00 00           call 0x401ba6
004014e8  8b d8                    mov ebx, eax
004014ea  83 c4 04                 add esp, 4
004014ed  81 fb 00 fa 00 00        cmp ebx, 0xfa00
004014f3  7e 26                    jle 0x40151b
004014f5  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
004014f9  8b 0e                    mov ecx, dword ptr [esi]
004014fb  51                       push ecx
004014fc  e8 e1 04 00 00           call 0x4019e2
00401501  c7 86 1a 44 01 00 05 00 00 00 mov dword ptr [esi + 0x1441a], 5
0040150b  5f                       pop edi
0040150c  5e                       pop esi
0040150d  5d                       pop ebp
0040150e  5b                       pop ebx
0040150f  8b e5                    mov esp, ebp
00401511  5d                       pop ebp
00401512  c3                       ret
00401513  8a 44 24 12              mov al, byte ptr [esp + 0x12]
00401517  84 c0                    test al, al
00401519  74 06                    je 0x401521
0040151b  39 5c 24 14              cmp dword ptr [esp + 0x14], ebx
0040151f  7d 23                    jge 0x401544
00401521  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00401525  8b 02                    mov eax, dword ptr [edx]
00401527  6a 00                    push 0
00401529  68 00 08 00 00           push 0x800
0040152e  8d 8c 24 28 06 00 00     lea ecx, [esp + 0x628]
00401535  51                       push ecx
00401536  50                       push eax
00401537  e8 b2 04 00 00           call 0x4019ee
0040153c  85 c0                    test eax, eax
0040153e  0f 8f 5c fe ff ff        jg 0x4013a0
00401544  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00401548  8b 17                    mov edx, dword ptr [edi]
0040154a  52                       push edx
0040154b  e8 92 04 00 00           call 0x4019e2
00401550  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00401554  c6 84 04 20 0e 00 00 00  mov byte ptr [esp + eax + 0xe20], 0
0040155c  81 bc 24 20 02 00 00 48 54 54 50 cmp dword ptr [esp + 0x220], 0x50545448
00401567  74 12                    je 0x40157b
00401569  c7 87 1a 44 01 00 06 00 00 00 mov dword ptr [edi + 0x1441a], 6
00401573  5f                       pop edi
00401574  5e                       pop esi
00401575  5d                       pop ebp
00401576  5b                       pop ebx
00401577  8b e5                    mov esp, ebp
00401579  5d                       pop ebp
0040157a  c3                       ret
0040157b  8a 8c 24 29 02 00 00     mov cl, byte ptr [esp + 0x229]
00401582  8a 94 24 2a 02 00 00     mov dl, byte ptr [esp + 0x22a]
00401589  8a 84 24 2b 02 00 00     mov al, byte ptr [esp + 0x22b]
00401590  88 4c 24 1c              mov byte ptr [esp + 0x1c], cl
00401594  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00401598  51                       push ecx
00401599  88 54 24 21              mov byte ptr [esp + 0x21], dl
0040159d  88 44 24 22              mov byte ptr [esp + 0x22], al
004015a1  c6 44 24 23 00           mov byte ptr [esp + 0x23], 0
004015a6  e8 fb 05 00 00           call 0x401ba6
004015ab  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
004015af  89 87 12 44 01 00        mov dword ptr [edi + 0x14412], eax
004015b5  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004015b9  8d 4d 01                 lea ecx, [ebp + 1]
004015bc  8b d1                    mov edx, ecx
004015be  c1 e9 02                 shr ecx, 2
004015c1  81 c7 0a 46 00 00        add edi, 0x460a
004015c7  8d b4 24 24 02 00 00     lea esi, [esp + 0x224]
004015ce  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004015d0  8b ca                    mov ecx, edx
004015d2  83 e1 03                 and ecx, 3
004015d5  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004015d7  8d 48 01                 lea ecx, [eax + 1]
004015da  8b d1                    mov edx, ecx
004015dc  c1 e9 02                 shr ecx, 2
004015df  89 ab 0a 44 01 00        mov dword ptr [ebx + 0x1440a], ebp
004015e5  8d b4 24 24 0e 00 00     lea esi, [esp + 0xe24]
004015ec  8d bb 0a 4a 00 00        lea edi, [ebx + 0x4a0a]
004015f2  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004015f4  8b ca                    mov ecx, edx
004015f6  83 e1 03                 and ecx, 3
004015f9  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004015fb  83 c4 04                 add esp, 4
004015fe  89 83 0e 44 01 00        mov dword ptr [ebx + 0x1440e], eax
00401604  68 00 01 00 00           push 0x100
00401609  8d 84 24 24 01 00 00     lea eax, [esp + 0x124]
00401610  50                       push eax
00401611  be 02 00 00 00           mov esi, 2
00401616  68 48 71 40 00           push 0x407148
0040161b  8b cb                    mov ecx, ebx
0040161d  89 b3 16 44 01 00        mov dword ptr [ebx + 0x14416], esi
00401623  e8 38 fb ff ff           call 0x401160
00401628  3c 01                    cmp al, 1
0040162a  75 48                    jne 0x401674
0040162c  8d 8c 24 20 01 00 00     lea ecx, [esp + 0x120]
00401633  68 3c 71 40 00           push 0x40713c
00401638  51                       push ecx
00401639  e8 b2 08 00 00           call 0x401ef0
0040163e  83 c4 08                 add esp, 8
00401641  85 c0                    test eax, eax
00401643  74 0e                    je 0x401653
00401645  89 b3 16 44 01 00        mov dword ptr [ebx + 0x14416], esi
0040164b  5f                       pop edi
0040164c  5e                       pop esi
0040164d  5d                       pop ebp
0040164e  5b                       pop ebx
0040164f  8b e5                    mov esp, ebp
00401651  5d                       pop ebp
00401652  c3                       ret
00401653  8d 94 24 20 01 00 00     lea edx, [esp + 0x120]
0040165a  68 30 71 40 00           push 0x407130
0040165f  52                       push edx
00401660  e8 8b 08 00 00           call 0x401ef0
00401665  83 c4 08                 add esp, 8
00401668  f7 d8                    neg eax
0040166a  1b c0                    sbb eax, eax
0040166c  f7 d8                    neg eax
0040166e  89 83 16 44 01 00        mov dword ptr [ebx + 0x14416], eax
00401674  5f                       pop edi
00401675  5e                       pop esi
00401676  5d                       pop ebp
00401677  5b                       pop ebx
00401678  8b e5                    mov esp, ebp
0040167a  5d                       pop ebp
0040167b  c3                       ret
