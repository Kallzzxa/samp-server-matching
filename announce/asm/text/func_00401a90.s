; FUN_00401a90 @ 0x00401a90, 190 bytes
00401a90  33 c0                    xor eax, eax
00401a92  8a 44 24 08              mov al, byte ptr [esp + 8]
00401a96  53                       push ebx
00401a97  8b d8                    mov ebx, eax
00401a99  c1 e0 08                 shl eax, 8
00401a9c  8b 54 24 08              mov edx, dword ptr [esp + 8]
00401aa0  f7 c2 03 00 00 00        test edx, 3
00401aa6  74 15                    je 0x401abd
00401aa8  8a 0a                    mov cl, byte ptr [edx]
00401aaa  83 c2 01                 add edx, 1
00401aad  38 d9                    cmp cl, bl
00401aaf  74 cf                    je 0x401a80
00401ab1  84 c9                    test cl, cl
00401ab3  74 51                    je 0x401b06
00401ab5  f7 c2 03 00 00 00        test edx, 3
00401abb  75 eb                    jne 0x401aa8
00401abd  0b d8                    or ebx, eax
00401abf  57                       push edi
00401ac0  8b c3                    mov eax, ebx
00401ac2  c1 e3 10                 shl ebx, 0x10
00401ac5  56                       push esi
00401ac6  0b d8                    or ebx, eax
00401ac8  8b 0a                    mov ecx, dword ptr [edx]
00401aca  bf ff fe fe 7e           mov edi, 0x7efefeff
00401acf  8b c1                    mov eax, ecx
00401ad1  8b f7                    mov esi, edi
00401ad3  33 cb                    xor ecx, ebx
00401ad5  03 f0                    add esi, eax
00401ad7  03 f9                    add edi, ecx
00401ad9  83 f1 ff                 xor ecx, 0xffffffff
00401adc  83 f0 ff                 xor eax, 0xffffffff
00401adf  33 cf                    xor ecx, edi
00401ae1  33 c6                    xor eax, esi
00401ae3  83 c2 04                 add edx, 4
00401ae6  81 e1 00 01 01 81        and ecx, 0x81010100
00401aec  75 1c                    jne 0x401b0a
00401aee  25 00 01 01 81           and eax, 0x81010100
00401af3  74 d3                    je 0x401ac8
00401af5  25 00 01 01 01           and eax, 0x1010100
00401afa  75 08                    jne 0x401b04
00401afc  81 e6 00 00 00 80        and esi, 0x80000000
00401b02  75 c4                    jne 0x401ac8
00401b04  5e                       pop esi
00401b05  5f                       pop edi
00401b06  5b                       pop ebx
00401b07  33 c0                    xor eax, eax
00401b09  c3                       ret
00401b0a  8b 42 fc                 mov eax, dword ptr [edx - 4]
00401b0d  38 d8                    cmp al, bl
00401b0f  74 36                    je 0x401b47
00401b11  84 c0                    test al, al
00401b13  74 ef                    je 0x401b04
00401b15  38 dc                    cmp ah, bl
00401b17  74 27                    je 0x401b40
00401b19  84 e4                    test ah, ah
00401b1b  74 e7                    je 0x401b04
00401b1d  c1 e8 10                 shr eax, 0x10
00401b20  38 d8                    cmp al, bl
00401b22  74 15                    je 0x401b39
00401b24  84 c0                    test al, al
00401b26  74 dc                    je 0x401b04
00401b28  38 dc                    cmp ah, bl
00401b2a  74 06                    je 0x401b32
00401b2c  84 e4                    test ah, ah
00401b2e  74 d4                    je 0x401b04
00401b30  eb 96                    jmp 0x401ac8
00401b32  5e                       pop esi
00401b33  5f                       pop edi
00401b34  8d 42 ff                 lea eax, [edx - 1]
00401b37  5b                       pop ebx
00401b38  c3                       ret
00401b39  8d 42 fe                 lea eax, [edx - 2]
00401b3c  5e                       pop esi
00401b3d  5f                       pop edi
00401b3e  5b                       pop ebx
00401b3f  c3                       ret
00401b40  8d 42 fd                 lea eax, [edx - 3]
00401b43  5e                       pop esi
00401b44  5f                       pop edi
00401b45  5b                       pop ebx
00401b46  c3                       ret
00401b47  8d 42 fc                 lea eax, [edx - 4]
00401b4a  5e                       pop esi
00401b4b  5f                       pop edi
00401b4c  5b                       pop ebx
00401b4d  c3                       ret
