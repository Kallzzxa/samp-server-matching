; FUN_00420bd0 @ 0x00420bd0, 75 bytes
00420bd0  51                       push ecx
00420bd1  55                       push ebp
00420bd2  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00420bd6  56                       push esi
00420bd7  33 f6                    xor esi, esi
00420bd9  85 db                    test ebx, ebx
00420bdb  7e 38                    jle 0x420c15
00420bdd  8d 49 00                 lea ecx, [ecx]
00420be0  85 f6                    test esi, esi
00420be2  75 04                    jne 0x420be8
00420be4  8b 07                    mov eax, dword ptr [edi]
00420be6  eb 1c                    jmp 0x420c04
00420be8  8b 0c b7                 mov ecx, dword ptr [edi + esi*4]
00420beb  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00420bef  8d 44 24 08              lea eax, [esp + 8]
00420bf3  50                       push eax
00420bf4  51                       push ecx
00420bf5  52                       push edx
00420bf6  e8 75 ef ff ff           call 0x41fb70
00420bfb  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00420bff  8b 00                    mov eax, dword ptr [eax]
00420c01  83 c4 0c                 add esp, 0xc
00420c04  3b e8                    cmp ebp, eax
00420c06  74 0f                    je 0x420c17
00420c08  8b c8                    mov ecx, eax
00420c0a  f7 d9                    neg ecx
00420c0c  3b e9                    cmp ebp, ecx
00420c0e  74 07                    je 0x420c17
00420c10  46                       inc esi
00420c11  3b f3                    cmp esi, ebx
00420c13  7c cb                    jl 0x420be0
00420c15  33 c0                    xor eax, eax
00420c17  5e                       pop esi
00420c18  5d                       pop ebp
00420c19  59                       pop ecx
00420c1a  c3                       ret
