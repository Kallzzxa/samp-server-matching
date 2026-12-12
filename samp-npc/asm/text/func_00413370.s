; FUN_00413370 @ 0x00413370, 41 bytes
00413370  56                       push esi
00413371  57                       push edi
00413372  8b f9                    mov edi, ecx
00413374  33 f6                    xor esi, esi
00413376  8b 04 b7                 mov eax, dword ptr [edi + esi*4]
00413379  85 c0                    test eax, eax
0041337b  74 09                    je 0x413386
0041337d  50                       push eax
0041337e  e8 1b 15 01 00           call 0x42489e
00413383  83 c4 04                 add esp, 4
00413386  c7 04 b7 00 00 00 00     mov dword ptr [edi + esi*4], 0
0041338d  46                       inc esi
0041338e  81 fe 00 01 00 00        cmp esi, 0x100
00413394  72 e0                    jb 0x413376
00413396  5f                       pop edi
00413397  5e                       pop esi
00413398  c3                       ret
