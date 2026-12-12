; FUN_004022f0 @ 0x004022f0, 107 bytes
004022f0  56                       push esi
004022f1  8b f1                    mov esi, ecx
004022f3  8b 56 04                 mov edx, dword ptr [esi + 4]
004022f6  8b 4e 08                 mov ecx, dword ptr [esi + 8]
004022f9  3b d1                    cmp edx, ecx
004022fb  77 06                    ja 0x402303
004022fd  2b ca                    sub ecx, edx
004022ff  8b c1                    mov eax, ecx
00402301  eb 07                    jmp 0x40230a
00402303  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00402306  2b c2                    sub eax, edx
00402308  03 c1                    add eax, ecx
0040230a  85 c0                    test eax, eax
0040230c  74 4b                    je 0x402359
0040230e  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00402311  8d 42 01                 lea eax, [edx + 1]
00402314  3b c1                    cmp eax, ecx
00402316  89 46 04                 mov dword ptr [esi + 4], eax
00402319  75 18                    jne 0x402333
0040231b  8b 06                    mov eax, dword ptr [esi]
0040231d  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
00402324  8b 44 88 fc              mov eax, dword ptr [eax + ecx*4 - 4]
00402328  50                       push eax
00402329  e8 70 25 02 00           call 0x42489e
0040232e  83 c4 04                 add esp, 4
00402331  eb c0                    jmp 0x4022f3
00402333  85 c0                    test eax, eax
00402335  75 11                    jne 0x402348
00402337  8b 06                    mov eax, dword ptr [esi]
00402339  8b 44 88 fc              mov eax, dword ptr [eax + ecx*4 - 4]
0040233d  50                       push eax
0040233e  e8 5b 25 02 00           call 0x42489e
00402343  83 c4 04                 add esp, 4
00402346  eb ab                    jmp 0x4022f3
00402348  8b 0e                    mov ecx, dword ptr [esi]
0040234a  8b 44 81 fc              mov eax, dword ptr [ecx + eax*4 - 4]
0040234e  50                       push eax
0040234f  e8 4a 25 02 00           call 0x42489e
00402354  83 c4 04                 add esp, 4
00402357  eb 9a                    jmp 0x4022f3
00402359  5e                       pop esi
0040235a  c3                       ret
