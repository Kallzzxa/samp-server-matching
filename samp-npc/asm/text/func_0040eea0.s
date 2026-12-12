; FUN_0040eea0 @ 0x0040eea0, 153 bytes
0040eea0  53                       push ebx
0040eea1  55                       push ebp
0040eea2  56                       push esi
0040eea3  81 c1 f2 06 00 00        add ecx, 0x6f2
0040eea9  e8 42 f9 ff ff           call 0x40e7f0
0040eeae  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
0040eeb2  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
0040eeb6  8b d8                    mov ebx, eax
0040eeb8  33 c0                    xor eax, eax
0040eeba  3b f0                    cmp esi, eax
0040eebc  7e 31                    jle 0x40eeef
0040eebe  57                       push edi
0040eebf  56                       push esi
0040eec0  e8 62 59 01 00           call 0x424827
0040eec5  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0040eec9  8b ce                    mov ecx, esi
0040eecb  89 43 2f                 mov dword ptr [ebx + 0x2f], eax
0040eece  8b 75 2f                 mov esi, dword ptr [ebp + 0x2f]
0040eed1  03 f7                    add esi, edi
0040eed3  8b f8                    mov edi, eax
0040eed5  8b c1                    mov eax, ecx
0040eed7  c1 e9 02                 shr ecx, 2
0040eeda  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
0040eedc  8b c8                    mov ecx, eax
0040eede  83 e1 03                 and ecx, 3
0040eee1  83 c4 04                 add esp, 4
0040eee4  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
0040eee6  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0040eeea  33 c0                    xor eax, eax
0040eeec  5f                       pop edi
0040eeed  eb 03                    jmp 0x40eef2
0040eeef  89 43 2f                 mov dword ptr [ebx + 0x2f], eax
0040eef2  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0040eef6  8d 0c f5 00 00 00 00     lea ecx, [esi*8]
0040eefd  89 4b 2b                 mov dword ptr [ebx + 0x2b], ecx
0040ef00  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0040ef04  89 43 23                 mov dword ptr [ebx + 0x23], eax
0040ef07  89 43 27                 mov dword ptr [ebx + 0x27], eax
0040ef0a  89 53 1b                 mov dword ptr [ebx + 0x1b], edx
0040ef0d  89 4b 1f                 mov dword ptr [ebx + 0x1f], ecx
0040ef10  66 8b 55 0f              mov dx, word ptr [ebp + 0xf]
0040ef14  66 89 53 0f              mov word ptr [ebx + 0xf], dx
0040ef18  8a 45 0e                 mov al, byte ptr [ebp + 0xe]
0040ef1b  88 43 0e                 mov byte ptr [ebx + 0xe], al
0040ef1e  66 8b 4d 00              mov cx, word ptr [ebp]
0040ef22  66 89 0b                 mov word ptr [ebx], cx
0040ef25  8b 55 06                 mov edx, dword ptr [ebp + 6]
0040ef28  89 53 06                 mov dword ptr [ebx + 6], edx
0040ef2b  8b 45 0a                 mov eax, dword ptr [ebp + 0xa]
0040ef2e  5e                       pop esi
0040ef2f  89 43 0a                 mov dword ptr [ebx + 0xa], eax
0040ef32  5d                       pop ebp
0040ef33  8b c3                    mov eax, ebx
0040ef35  5b                       pop ebx
0040ef36  c2 14 00                 ret 0x14
