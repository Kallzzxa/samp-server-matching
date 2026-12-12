; FUN_004012f0 @ 0x004012f0, 254 bytes
004012f0  51                       push ecx
004012f1  8a 44 24 10              mov al, byte ptr [esp + 0x10]
004012f5  53                       push ebx
004012f6  56                       push esi
004012f7  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
004012fb  c1 fe 03                 sar esi, 3
004012fe  4e                       dec esi
004012ff  84 c0                    test al, al
00401301  57                       push edi
00401302  8b f9                    mov edi, ecx
00401304  74 0c                    je 0x401312
00401306  c6 44 24 1c 00           mov byte ptr [esp + 0x1c], 0
0040130b  c6 44 24 18 00           mov byte ptr [esp + 0x18], 0
00401310  eb 0a                    jmp 0x40131c
00401312  c6 44 24 1c ff           mov byte ptr [esp + 0x1c], 0xff
00401317  c6 44 24 18 f0           mov byte ptr [esp + 0x18], 0xf0
0040131c  85 f6                    test esi, esi
0040131e  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00401322  7e 4c                    jle 0x401370
00401324  8b 4f 08                 mov ecx, dword ptr [edi + 8]
00401327  8b 17                    mov edx, dword ptr [edi]
00401329  8d 41 01                 lea eax, [ecx + 1]
0040132c  3b c2                    cmp eax, edx
0040132e  0f 8f b1 00 00 00        jg 0x4013e5
00401334  8b 5f 0c                 mov ebx, dword ptr [edi + 0xc]
00401337  8b d1                    mov edx, ecx
00401339  c1 fa 03                 sar edx, 3
0040133c  81 e1 07 00 00 80        and ecx, 0x80000007
00401342  79 05                    jns 0x401349
00401344  49                       dec ecx
00401345  83 c9 f8                 or ecx, 0xfffffff8
00401348  41                       inc ecx
00401349  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0040134d  b8 80 00 00 00           mov eax, 0x80
00401352  d3 f8                    sar eax, cl
00401354  84 04 1a                 test byte ptr [edx + ebx], al
00401357  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0040135b  89 47 08                 mov dword ptr [edi + 8], eax
0040135e  74 57                    je 0x4013b7
00401360  8a 44 24 1c              mov al, byte ptr [esp + 0x1c]
00401364  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00401368  88 04 1e                 mov byte ptr [esi + ebx], al
0040136b  4e                       dec esi
0040136c  85 f6                    test esi, esi
0040136e  7f b4                    jg 0x401324
00401370  8b 47 08                 mov eax, dword ptr [edi + 8]
00401373  8b 0f                    mov ecx, dword ptr [edi]
00401375  40                       inc eax
00401376  3b c1                    cmp eax, ecx
00401378  7f 6b                    jg 0x4013e5
0040137a  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0040137e  51                       push ecx
0040137f  8b cf                    mov ecx, edi
00401381  e8 7a fc ff ff           call 0x401000
00401386  84 c0                    test al, al
00401388  74 5b                    je 0x4013e5
0040138a  8a 44 24 1c              mov al, byte ptr [esp + 0x1c]
0040138e  03 f3                    add esi, ebx
00401390  84 c0                    test al, al
00401392  8b cf                    mov ecx, edi
00401394  6a 01                    push 1
00401396  74 41                    je 0x4013d9
00401398  6a 04                    push 4
0040139a  56                       push esi
0040139b  e8 90 fe ff ff           call 0x401230
004013a0  84 c0                    test al, al
004013a2  74 41                    je 0x4013e5
004013a4  8a 06                    mov al, byte ptr [esi]
004013a6  8a 54 24 18              mov dl, byte ptr [esp + 0x18]
004013aa  0a c2                    or al, dl
004013ac  88 06                    mov byte ptr [esi], al
004013ae  5f                       pop edi
004013af  5e                       pop esi
004013b0  b0 01                    mov al, 1
004013b2  5b                       pop ebx
004013b3  59                       pop ecx
004013b4  c2 0c 00                 ret 0xc
004013b7  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004013bb  6a 01                    push 1
004013bd  8d 0c f5 08 00 00 00     lea ecx, [esi*8 + 8]
004013c4  51                       push ecx
004013c5  52                       push edx
004013c6  8b cf                    mov ecx, edi
004013c8  e8 63 fe ff ff           call 0x401230
004013cd  5f                       pop edi
004013ce  84 c0                    test al, al
004013d0  5e                       pop esi
004013d1  0f 95 c0                 setne al
004013d4  5b                       pop ebx
004013d5  59                       pop ecx
004013d6  c2 0c 00                 ret 0xc
004013d9  6a 08                    push 8
004013db  56                       push esi
004013dc  e8 4f fe ff ff           call 0x401230
004013e1  84 c0                    test al, al
004013e3  75 c9                    jne 0x4013ae
004013e5  5f                       pop edi
004013e6  5e                       pop esi
004013e7  32 c0                    xor al, al
004013e9  5b                       pop ebx
004013ea  59                       pop ecx
004013eb  c2 0c 00                 ret 0xc
