; FUN_0040e3b0 @ 0x0040e3b0, 76 bytes
0040e3b0  57                       push edi
0040e3b1  8b f9                    mov edi, ecx
0040e3b3  8b 07                    mov eax, dword ptr [edi]
0040e3b5  85 c0                    test eax, eax
0040e3b7  74 41                    je 0x40e3fa
0040e3b9  83 f8 01                 cmp eax, 1
0040e3bc  75 0e                    jne 0x40e3cc
0040e3be  8b 47 04                 mov eax, dword ptr [edi + 4]
0040e3c1  50                       push eax
0040e3c2  e8 d7 64 01 00           call 0x42489e
0040e3c7  83 c4 04                 add esp, 4
0040e3ca  eb 1a                    jmp 0x40e3e6
0040e3cc  56                       push esi
0040e3cd  8b 77 04                 mov esi, dword ptr [edi + 4]
0040e3d0  8b c6                    mov eax, esi
0040e3d2  8b 76 08                 mov esi, dword ptr [esi + 8]
0040e3d5  50                       push eax
0040e3d6  e8 c3 64 01 00           call 0x42489e
0040e3db  8b 47 04                 mov eax, dword ptr [edi + 4]
0040e3de  83 c4 04                 add esp, 4
0040e3e1  3b f0                    cmp esi, eax
0040e3e3  75 eb                    jne 0x40e3d0
0040e3e5  5e                       pop esi
0040e3e6  c7 07 00 00 00 00        mov dword ptr [edi], 0
0040e3ec  c7 47 04 00 00 00 00     mov dword ptr [edi + 4], 0
0040e3f3  c7 47 08 00 00 00 00     mov dword ptr [edi + 8], 0
0040e3fa  5f                       pop edi
0040e3fb  c3                       ret
