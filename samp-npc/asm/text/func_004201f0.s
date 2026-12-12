; FUN_004201f0 @ 0x004201f0, 106 bytes
004201f0  83 ec 18                 sub esp, 0x18
004201f3  53                       push ebx
004201f4  56                       push esi
004201f5  6a f5                    push -0xb
004201f7  ff 15 38 50 43 00        call dword ptr [0x435038]
004201fd  8b f0                    mov esi, eax
004201ff  8d 44 24 08              lea eax, [esp + 8]
00420203  50                       push eax
00420204  56                       push esi
00420205  ff 15 48 50 43 00        call dword ptr [0x435048]
0042020b  8b 5c 24 24              mov ebx, dword ptr [esp + 0x24]
0042020f  85 db                    test ebx, ebx
00420211  7e 41                    jle 0x420254
00420213  0f bf 4c 24 08           movsx ecx, word ptr [esp + 8]
00420218  3b d9                    cmp ebx, ecx
0042021a  7f 38                    jg 0x420254
0042021c  57                       push edi
0042021d  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
00420221  85 ff                    test edi, edi
00420223  7e 2e                    jle 0x420253
00420225  0f bf 54 24 0e           movsx edx, word ptr [esp + 0xe]
0042022a  3b fa                    cmp edi, edx
0042022c  7f 25                    jg 0x420253
0042022e  68 58 22 44 00           push 0x442258
00420233  e8 0f 66 00 00           call 0x426847
00420238  83 c4 04                 add esp, 4
0042023b  4b                       dec ebx
0042023c  4f                       dec edi
0042023d  66 89 5c 24 28           mov word ptr [esp + 0x28], bx
00420242  66 89 7c 24 2a           mov word ptr [esp + 0x2a], di
00420247  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0042024b  50                       push eax
0042024c  56                       push esi
0042024d  ff 15 3c 50 43 00        call dword ptr [0x43503c]
00420253  5f                       pop edi
00420254  5e                       pop esi
00420255  5b                       pop ebx
00420256  83 c4 18                 add esp, 0x18
00420259  c3                       ret
