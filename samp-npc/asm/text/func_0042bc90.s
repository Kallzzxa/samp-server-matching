; _memset @ 0x0042bc90, 96 bytes
0042bc90  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0042bc94  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042bc98  85 d2                    test edx, edx
0042bc9a  74 4f                    je 0x42bceb
0042bc9c  33 c0                    xor eax, eax
0042bc9e  8a 44 24 08              mov al, byte ptr [esp + 8]
0042bca2  57                       push edi
0042bca3  8b f9                    mov edi, ecx
0042bca5  83 fa 04                 cmp edx, 4
0042bca8  72 31                    jb 0x42bcdb
0042bcaa  f7 d9                    neg ecx
0042bcac  83 e1 03                 and ecx, 3
0042bcaf  74 0c                    je 0x42bcbd
0042bcb1  2b d1                    sub edx, ecx
0042bcb3  88 07                    mov byte ptr [edi], al
0042bcb5  83 c7 01                 add edi, 1
0042bcb8  83 e9 01                 sub ecx, 1
0042bcbb  75 f6                    jne 0x42bcb3
0042bcbd  8b c8                    mov ecx, eax
0042bcbf  c1 e0 08                 shl eax, 8
0042bcc2  03 c1                    add eax, ecx
0042bcc4  8b c8                    mov ecx, eax
0042bcc6  c1 e0 10                 shl eax, 0x10
0042bcc9  03 c1                    add eax, ecx
0042bccb  8b ca                    mov ecx, edx
0042bccd  83 e2 03                 and edx, 3
0042bcd0  c1 e9 02                 shr ecx, 2
0042bcd3  74 06                    je 0x42bcdb
0042bcd5  f3 ab                    rep stosd dword ptr es:[edi], eax
0042bcd7  85 d2                    test edx, edx
0042bcd9  74 0a                    je 0x42bce5
0042bcdb  88 07                    mov byte ptr [edi], al
0042bcdd  83 c7 01                 add edi, 1
0042bce0  83 ea 01                 sub edx, 1
0042bce3  75 f6                    jne 0x42bcdb
0042bce5  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042bce9  5f                       pop edi
0042bcea  c3                       ret
0042bceb  8b 44 24 04              mov eax, dword ptr [esp + 4]
0042bcef  c3                       ret
