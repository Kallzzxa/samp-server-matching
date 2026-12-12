; FUN_00426ac0 @ 0x00426ac0, 190 bytes
00426ac0  33 c0                    xor eax, eax
00426ac2  8a 44 24 08              mov al, byte ptr [esp + 8]
00426ac6  53                       push ebx
00426ac7  8b d8                    mov ebx, eax
00426ac9  c1 e0 08                 shl eax, 8
00426acc  8b 54 24 08              mov edx, dword ptr [esp + 8]
00426ad0  f7 c2 03 00 00 00        test edx, 3
00426ad6  74 15                    je 0x426aed
00426ad8  8a 0a                    mov cl, byte ptr [edx]
00426ada  83 c2 01                 add edx, 1
00426add  38 d9                    cmp cl, bl
00426adf  74 cf                    je 0x426ab0
00426ae1  84 c9                    test cl, cl
00426ae3  74 51                    je 0x426b36
00426ae5  f7 c2 03 00 00 00        test edx, 3
00426aeb  75 eb                    jne 0x426ad8
00426aed  0b d8                    or ebx, eax
00426aef  57                       push edi
00426af0  8b c3                    mov eax, ebx
00426af2  c1 e3 10                 shl ebx, 0x10
00426af5  56                       push esi
00426af6  0b d8                    or ebx, eax
00426af8  8b 0a                    mov ecx, dword ptr [edx]
00426afa  bf ff fe fe 7e           mov edi, 0x7efefeff
00426aff  8b c1                    mov eax, ecx
00426b01  8b f7                    mov esi, edi
00426b03  33 cb                    xor ecx, ebx
00426b05  03 f0                    add esi, eax
00426b07  03 f9                    add edi, ecx
00426b09  83 f1 ff                 xor ecx, 0xffffffff
00426b0c  83 f0 ff                 xor eax, 0xffffffff
00426b0f  33 cf                    xor ecx, edi
00426b11  33 c6                    xor eax, esi
00426b13  83 c2 04                 add edx, 4
00426b16  81 e1 00 01 01 81        and ecx, 0x81010100
00426b1c  75 1c                    jne 0x426b3a
00426b1e  25 00 01 01 81           and eax, 0x81010100
00426b23  74 d3                    je 0x426af8
00426b25  25 00 01 01 01           and eax, 0x1010100
00426b2a  75 08                    jne 0x426b34
00426b2c  81 e6 00 00 00 80        and esi, 0x80000000
00426b32  75 c4                    jne 0x426af8
00426b34  5e                       pop esi
00426b35  5f                       pop edi
00426b36  5b                       pop ebx
00426b37  33 c0                    xor eax, eax
00426b39  c3                       ret
00426b3a  8b 42 fc                 mov eax, dword ptr [edx - 4]
00426b3d  38 d8                    cmp al, bl
00426b3f  74 36                    je 0x426b77
00426b41  84 c0                    test al, al
00426b43  74 ef                    je 0x426b34
00426b45  38 dc                    cmp ah, bl
00426b47  74 27                    je 0x426b70
00426b49  84 e4                    test ah, ah
00426b4b  74 e7                    je 0x426b34
00426b4d  c1 e8 10                 shr eax, 0x10
00426b50  38 d8                    cmp al, bl
00426b52  74 15                    je 0x426b69
00426b54  84 c0                    test al, al
00426b56  74 dc                    je 0x426b34
00426b58  38 dc                    cmp ah, bl
00426b5a  74 06                    je 0x426b62
00426b5c  84 e4                    test ah, ah
00426b5e  74 d4                    je 0x426b34
00426b60  eb 96                    jmp 0x426af8
00426b62  5e                       pop esi
00426b63  5f                       pop edi
00426b64  8d 42 ff                 lea eax, [edx - 1]
00426b67  5b                       pop ebx
00426b68  c3                       ret
00426b69  8d 42 fe                 lea eax, [edx - 2]
00426b6c  5e                       pop esi
00426b6d  5f                       pop edi
00426b6e  5b                       pop ebx
00426b6f  c3                       ret
00426b70  8d 42 fd                 lea eax, [edx - 3]
00426b73  5e                       pop esi
00426b74  5f                       pop edi
00426b75  5b                       pop ebx
00426b76  c3                       ret
00426b77  8d 42 fc                 lea eax, [edx - 4]
00426b7a  5e                       pop esi
00426b7b  5f                       pop edi
00426b7c  5b                       pop ebx
00426b7d  c3                       ret
