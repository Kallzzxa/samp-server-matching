; FUN_00409c20 @ 0x00409c20, 36 bytes
00409c20  8b 54 24 04              mov edx, dword ptr [esp + 4]
00409c24  83 ec 08                 sub esp, 8
00409c27  8b c4                    mov eax, esp
00409c29  89 10                    mov dword ptr [eax], edx
00409c2b  66 8b 54 24 10           mov dx, word ptr [esp + 0x10]
00409c30  66 89 50 04              mov word ptr [eax + 4], dx
00409c34  e8 57 dc ff ff           call 0x407890
00409c39  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00409c3d  2b c8                    sub ecx, eax
00409c3f  8b c1                    mov eax, ecx
00409c41  c2 0c 00                 ret 0xc
