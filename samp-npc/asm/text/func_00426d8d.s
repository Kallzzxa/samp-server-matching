; FUN_00426d8d @ 0x00426d8d, 97 bytes
00426d8d  83 7c 24 04 00           cmp dword ptr [esp + 4], 0
00426d92  56                       push esi
00426d93  be 10 6d 47 00           mov esi, 0x476d10
00426d98  74 05                    je 0x426d9f
00426d9a  be 20 6d 47 00           mov esi, 0x476d20
00426d9f  68 74 6a 43 00           push 0x436a74
00426da4  56                       push esi
00426da5  e8 c6 37 00 00           call 0x42a570
00426daa  59                       pop ecx
00426dab  8d 46 01                 lea eax, [esi + 1]
00426dae  59                       pop ecx
00426daf  8a 48 ff                 mov cl, byte ptr [eax - 1]
00426db2  80 f9 5c                 cmp cl, 0x5c
00426db5  74 09                    je 0x426dc0
00426db7  80 f9 2f                 cmp cl, 0x2f
00426dba  74 04                    je 0x426dc0
00426dbc  c6 00 5c                 mov byte ptr [eax], 0x5c
00426dbf  40                       inc eax
00426dc0  83 7c 24 08 00           cmp dword ptr [esp + 8], 0
00426dc5  74 05                    je 0x426dcc
00426dc7  c6 00 74                 mov byte ptr [eax], 0x74
00426dca  eb 03                    jmp 0x426dcf
00426dcc  c6 00 73                 mov byte ptr [eax], 0x73
00426dcf  40                       inc eax
00426dd0  6a 20                    push 0x20
00426dd2  50                       push eax
00426dd3  e8 8f 58 00 00           call 0x42c667
00426dd8  50                       push eax
00426dd9  e8 ef f0 ff ff           call 0x425ecd
00426dde  68 24 5b 43 00           push 0x435b24
00426de3  56                       push esi
00426de4  e8 97 37 00 00           call 0x42a580
00426de9  83 c4 14                 add esp, 0x14
00426dec  5e                       pop esi
00426ded  c3                       ret
