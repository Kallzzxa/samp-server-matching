; FUN_00401680 @ 0x00401680, 98 bytes
00401680  53                       push ebx
00401681  57                       push edi
00401682  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00401686  85 ff                    test edi, edi
00401688  8b d9                    mov ebx, ecx
0040168a  7f 07                    jg 0x401693
0040168c  5f                       pop edi
0040168d  32 c0                    xor al, al
0040168f  5b                       pop ebx
00401690  c2 08 00                 ret 8
00401693  56                       push esi
00401694  8b cb                    mov ecx, ebx
00401696  e8 75 fb ff ff           call 0x401210
0040169b  8b 73 08                 mov esi, dword ptr [ebx + 8]
0040169e  8b 13                    mov edx, dword ptr [ebx]
004016a0  8d 04 fd 00 00 00 00     lea eax, [edi*8]
004016a7  8d 0c 06                 lea ecx, [esi + eax]
004016aa  3b ca                    cmp ecx, edx
004016ac  7e 08                    jle 0x4016b6
004016ae  5e                       pop esi
004016af  5f                       pop edi
004016b0  32 c0                    xor al, al
004016b2  5b                       pop ebx
004016b3  c2 08 00                 ret 8
004016b6  8b 53 0c                 mov edx, dword ptr [ebx + 0xc]
004016b9  8b cf                    mov ecx, edi
004016bb  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
004016bf  c1 fe 03                 sar esi, 3
004016c2  03 f2                    add esi, edx
004016c4  8b d1                    mov edx, ecx
004016c6  c1 e9 02                 shr ecx, 2
004016c9  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004016cb  8b ca                    mov ecx, edx
004016cd  83 e1 03                 and ecx, 3
004016d0  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004016d2  8b 4b 08                 mov ecx, dword ptr [ebx + 8]
004016d5  5e                       pop esi
004016d6  03 c8                    add ecx, eax
004016d8  5f                       pop edi
004016d9  89 4b 08                 mov dword ptr [ebx + 8], ecx
004016dc  b0 01                    mov al, 1
004016de  5b                       pop ebx
004016df  c2 08 00                 ret 8
