; FUN_00426a74 @ 0x00426a74, 58 bytes
00426a74  e8 9a 2c 00 00           call 0x429713
00426a79  8b 40 64                 mov eax, dword ptr [eax + 0x64]
00426a7c  3b 05 6c 26 44 00        cmp eax, dword ptr [0x44266c]
00426a82  74 05                    je 0x426a89
00426a84  e8 16 2c 00 00           call 0x42969f
00426a89  83 78 28 01              cmp dword ptr [eax + 0x28], 1
00426a8d  7e 10                    jle 0x426a9f
00426a8f  6a 08                    push 8
00426a91  ff 74 24 08              push dword ptr [esp + 8]
00426a95  50                       push eax
00426a96  e8 b1 38 00 00           call 0x42a34c
00426a9b  83 c4 0c                 add esp, 0xc
00426a9e  c3                       ret
00426a9f  8b 40 48                 mov eax, dword ptr [eax + 0x48]
00426aa2  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00426aa6  0f b6 04 48              movzx eax, byte ptr [eax + ecx*2]
00426aaa  83 e0 08                 and eax, 8
00426aad  c3                       ret
