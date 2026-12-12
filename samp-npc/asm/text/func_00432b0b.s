; FUN_00432b0b @ 0x00432b0b, 129 bytes
00432b0b  83 3d 64 85 47 00 00     cmp dword ptr [0x478564], 0
00432b12  56                       push esi
00432b13  8b 35 e8 6c 47 00        mov esi, dword ptr [0x476ce8]
00432b19  75 04                    jne 0x432b1f
00432b1b  33 c0                    xor eax, eax
00432b1d  5e                       pop esi
00432b1e  c3                       ret
00432b1f  85 f6                    test esi, esi
00432b21  53                       push ebx
00432b22  57                       push edi
00432b23  75 1b                    jne 0x432b40
00432b25  39 35 f0 6c 47 00        cmp dword ptr [0x476cf0], esi
00432b2b  74 51                    je 0x432b7e
00432b2d  e8 a1 0d 00 00           call 0x4338d3
00432b32  85 c0                    test eax, eax
00432b34  75 48                    jne 0x432b7e
00432b36  8b 35 e8 6c 47 00        mov esi, dword ptr [0x476ce8]
00432b3c  85 f6                    test esi, esi
00432b3e  74 3e                    je 0x432b7e
00432b40  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
00432b44  85 db                    test ebx, ebx
00432b46  74 36                    je 0x432b7e
00432b48  53                       push ebx
00432b49  e8 32 8e ff ff           call 0x42b980
00432b4e  59                       pop ecx
00432b4f  8b f8                    mov edi, eax
00432b51  eb 25                    jmp 0x432b78
00432b53  50                       push eax
00432b54  e8 27 8e ff ff           call 0x42b980
00432b59  3b c7                    cmp eax, edi
00432b5b  59                       pop ecx
00432b5c  76 17                    jbe 0x432b75
00432b5e  8b 06                    mov eax, dword ptr [esi]
00432b60  80 3c 38 3d              cmp byte ptr [eax + edi], 0x3d
00432b64  75 0f                    jne 0x432b75
00432b66  57                       push edi
00432b67  53                       push ebx
00432b68  50                       push eax
00432b69  e8 17 0d 00 00           call 0x433885
00432b6e  83 c4 0c                 add esp, 0xc
00432b71  85 c0                    test eax, eax
00432b73  74 0f                    je 0x432b84
00432b75  83 c6 04                 add esi, 4
00432b78  8b 06                    mov eax, dword ptr [esi]
00432b7a  85 c0                    test eax, eax
00432b7c  75 d5                    jne 0x432b53
00432b7e  33 c0                    xor eax, eax
00432b80  5f                       pop edi
00432b81  5b                       pop ebx
00432b82  5e                       pop esi
00432b83  c3                       ret
00432b84  8b 06                    mov eax, dword ptr [esi]
00432b86  8d 44 38 01              lea eax, [eax + edi + 1]
00432b8a  eb f4                    jmp 0x432b80
