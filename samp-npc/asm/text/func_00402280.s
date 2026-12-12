; FUN_00402280 @ 0x00402280, 112 bytes
00402280  6a ff                    push -1
00402282  68 38 43 43 00           push 0x434338
00402287  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040228d  50                       push eax
0040228e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00402295  83 ec 08                 sub esp, 8
00402298  56                       push esi
00402299  8b f1                    mov esi, ecx
0040229b  57                       push edi
0040229c  89 74 24 0c              mov dword ptr [esp + 0xc], esi
004022a0  e8 4b ff ff ff           call 0x4021f0
004022a5  6a 40                    push 0x40
004022a7  8b ce                    mov ecx, esi
004022a9  c7 44 24 1c 00 00 00 00  mov dword ptr [esp + 0x1c], 0
004022b1  e8 8a ff ff ff           call 0x402240
004022b6  bf 40 00 00 00           mov edi, 0x40
004022bb  eb 03                    jmp 0x4022c0
004022bd  8d 49 00                 lea ecx, [ecx]
004022c0  6a 37                    push 0x37
004022c2  e8 60 25 02 00           call 0x424827
004022c7  89 44 24 0c              mov dword ptr [esp + 0xc], eax
004022cb  83 c4 04                 add esp, 4
004022ce  8d 44 24 08              lea eax, [esp + 8]
004022d2  50                       push eax
004022d3  8b ce                    mov ecx, esi
004022d5  e8 c6 c2 00 00           call 0x40e5a0
004022da  4f                       dec edi
004022db  75 e3                    jne 0x4022c0
004022dd  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
004022e1  5f                       pop edi
004022e2  8b c6                    mov eax, esi
004022e4  5e                       pop esi
004022e5  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004022ec  83 c4 14                 add esp, 0x14
004022ef  c3                       ret
