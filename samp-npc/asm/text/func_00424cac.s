; FUN_00424cac @ 0x00424cac, 59 bytes
00424cac  fc                       cld
00424cad  8b 44 24 08              mov eax, dword ptr [esp + 8]
00424cb1  8b 48 08                 mov ecx, dword ptr [eax + 8]
00424cb4  3b 0d ac 27 44 00        cmp ecx, dword ptr [0x4427ac]
00424cba  74 0c                    je 0x424cc8
00424cbc  8b 44 24 04              mov eax, dword ptr [esp + 4]
00424cc0  83 48 04 08              or dword ptr [eax + 4], 8
00424cc4  33 c0                    xor eax, eax
00424cc6  40                       inc eax
00424cc7  c3                       ret
00424cc8  6a 00                    push 0
00424cca  50                       push eax
00424ccb  ff 70 14                 push dword ptr [eax + 0x14]
00424cce  ff 70 0c                 push dword ptr [eax + 0xc]
00424cd1  6a 00                    push 0
00424cd3  ff 74 24 20              push dword ptr [esp + 0x20]
00424cd7  ff 70 10                 push dword ptr [eax + 0x10]
00424cda  ff 74 24 20              push dword ptr [esp + 0x20]
00424cde  e8 0e 55 00 00           call 0x42a1f1
00424ce3  83 c4 20                 add esp, 0x20
00424ce6  c3                       ret
