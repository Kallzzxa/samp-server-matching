; FUN_00410d80 @ 0x00410d80, 239 bytes
00410d80  83 ec 14                 sub esp, 0x14
00410d83  53                       push ebx
00410d84  56                       push esi
00410d85  57                       push edi
00410d86  89 4c 24 1c              mov dword ptr [esp + 0x1c], ecx
00410d8a  e8 51 f5 ff ff           call 0x4102e0
00410d8f  8b 74 24 24              mov esi, dword ptr [esp + 0x24]
00410d93  6a 01                    push 1
00410d95  6a 10                    push 0x10
00410d97  8d 44 24 14              lea eax, [esp + 0x14]
00410d9b  50                       push eax
00410d9c  8b ce                    mov ecx, esi
00410d9e  e8 4d 05 ff ff           call 0x4012f0
00410da3  33 ff                    xor edi, edi
00410da5  66 39 7c 24 0c           cmp word ptr [esp + 0xc], di
00410daa  0f 86 b4 00 00 00        jbe 0x410e64
00410db0  8a 5c 24 24              mov bl, byte ptr [esp + 0x24]
00410db4  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00410db7  8b 16                    mov edx, dword ptr [esi]
00410db9  8d 41 01                 lea eax, [ecx + 1]
00410dbc  3b c2                    cmp eax, edx
00410dbe  7f 32                    jg 0x410df2
00410dc0  8b 5e 0c                 mov ebx, dword ptr [esi + 0xc]
00410dc3  8b d1                    mov edx, ecx
00410dc5  c1 fa 03                 sar edx, 3
00410dc8  81 e1 07 00 00 80        and ecx, 0x80000007
00410dce  79 05                    jns 0x410dd5
00410dd0  49                       dec ecx
00410dd1  83 c9 f8                 or ecx, 0xfffffff8
00410dd4  41                       inc ecx
00410dd5  89 44 24 18              mov dword ptr [esp + 0x18], eax
00410dd9  b8 80 00 00 00           mov eax, 0x80
00410dde  d3 f8                    sar eax, cl
00410de0  84 04 1a                 test byte ptr [edx + ebx], al
00410de3  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00410de7  89 46 08                 mov dword ptr [esi + 8], eax
00410dea  74 04                    je 0x410df0
00410dec  b3 01                    mov bl, 1
00410dee  eb 02                    jmp 0x410df2
00410df0  32 db                    xor bl, bl
00410df2  6a 01                    push 1
00410df4  6a 10                    push 0x10
00410df6  8d 44 24 18              lea eax, [esp + 0x18]
00410dfa  50                       push eax
00410dfb  8b ce                    mov ecx, esi
00410dfd  e8 2e 04 ff ff           call 0x401230
00410e02  84 c0                    test al, al
00410e04  74 25                    je 0x410e2b
00410e06  84 db                    test bl, bl
00410e08  75 2c                    jne 0x410e36
00410e0a  6a 01                    push 1
00410e0c  6a 10                    push 0x10
00410e0e  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00410e12  51                       push ecx
00410e13  8b ce                    mov ecx, esi
00410e15  e8 16 04 ff ff           call 0x401230
00410e1a  84 c0                    test al, al
00410e1c  74 0d                    je 0x410e2b
00410e1e  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00410e22  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00410e26  66 3b c8                 cmp cx, ax
00410e29  73 15                    jae 0x410e40
00410e2b  5f                       pop edi
00410e2c  5e                       pop esi
00410e2d  32 c0                    xor al, al
00410e2f  5b                       pop ebx
00410e30  83 c4 14                 add esp, 0x14
00410e33  c2 04 00                 ret 4
00410e36  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00410e3a  8b c8                    mov ecx, eax
00410e3c  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
00410e40  8d 54 24 24              lea edx, [esp + 0x24]
00410e44  66 89 4c 24 26           mov word ptr [esp + 0x26], cx
00410e49  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00410e4d  52                       push edx
00410e4e  66 89 44 24 28           mov word ptr [esp + 0x28], ax
00410e53  e8 78 f4 ff ff           call 0x4102d0
00410e58  47                       inc edi
00410e59  66 3b 7c 24 0c           cmp di, word ptr [esp + 0xc]
00410e5e  0f 82 50 ff ff ff        jb 0x410db4
00410e64  5f                       pop edi
00410e65  5e                       pop esi
00410e66  b0 01                    mov al, 1
00410e68  5b                       pop ebx
00410e69  83 c4 14                 add esp, 0x14
00410e6c  c2 04 00                 ret 4
