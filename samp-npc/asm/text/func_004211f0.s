; FUN_004211f0 @ 0x004211f0, 50 bytes
004211f0  51                       push ecx
004211f1  56                       push esi
004211f2  8d 44 24 04              lea eax, [esp + 4]
004211f6  50                       push eax
004211f7  57                       push edi
004211f8  e8 43 ea ff ff           call 0x41fc40
004211fd  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00421201  83 c1 04                 add ecx, 4
00421204  51                       push ecx
00421205  e8 71 33 00 00           call 0x42457b
0042120a  68 ff ff ff 7f           push 0x7fffffff
0042120f  6a 00                    push 0
00421211  8b f0                    mov esi, eax
00421213  57                       push edi
00421214  56                       push esi
00421215  e8 a6 eb ff ff           call 0x41fdc0
0042121a  83 c4 1c                 add esp, 0x1c
0042121d  8b c6                    mov eax, esi
0042121f  5e                       pop esi
00421220  59                       pop ecx
00421221  c3                       ret
