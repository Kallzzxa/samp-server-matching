; FUN_00426a3a @ 0x00426a3a, 58 bytes
00426a3a  e8 d4 2c 00 00           call 0x429713
00426a3f  8b 40 64                 mov eax, dword ptr [eax + 0x64]
00426a42  3b 05 6c 26 44 00        cmp eax, dword ptr [0x44266c]
00426a48  74 05                    je 0x426a4f
00426a4a  e8 50 2c 00 00           call 0x42969f
00426a4f  83 78 28 01              cmp dword ptr [eax + 0x28], 1
00426a53  7e 10                    jle 0x426a65
00426a55  6a 04                    push 4
00426a57  ff 74 24 08              push dword ptr [esp + 8]
00426a5b  50                       push eax
00426a5c  e8 eb 38 00 00           call 0x42a34c
00426a61  83 c4 0c                 add esp, 0xc
00426a64  c3                       ret
00426a65  8b 40 48                 mov eax, dword ptr [eax + 0x48]
00426a68  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00426a6c  0f b6 04 48              movzx eax, byte ptr [eax + ecx*2]
00426a70  83 e0 04                 and eax, 4
00426a73  c3                       ret
