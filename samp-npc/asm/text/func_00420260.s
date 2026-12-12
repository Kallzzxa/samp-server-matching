; FUN_00420260 @ 0x00420260, 71 bytes
00420260  83 ec 18                 sub esp, 0x18
00420263  68 58 22 44 00           push 0x442258
00420268  e8 da 65 00 00           call 0x426847
0042026d  83 c4 04                 add esp, 4
00420270  8d 04 24                 lea eax, [esp]
00420273  50                       push eax
00420274  6a f5                    push -0xb
00420276  ff 15 38 50 43 00        call dword ptr [0x435038]
0042027c  50                       push eax
0042027d  ff 15 48 50 43 00        call dword ptr [0x435048]
00420283  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00420287  85 c0                    test eax, eax
00420289  74 08                    je 0x420293
0042028b  0f bf 4c 24 04           movsx ecx, word ptr [esp + 4]
00420290  41                       inc ecx
00420291  89 08                    mov dword ptr [eax], ecx
00420293  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00420297  85 c0                    test eax, eax
00420299  74 08                    je 0x4202a3
0042029b  0f bf 54 24 06           movsx edx, word ptr [esp + 6]
004202a0  42                       inc edx
004202a1  89 10                    mov dword ptr [eax], edx
004202a3  83 c4 18                 add esp, 0x18
004202a6  c3                       ret
