; FUN_00423b20 @ 0x00423b20, 74 bytes
00423b20  83 ec 10                 sub esp, 0x10
00423b23  8d 04 24                 lea eax, [esp]
00423b26  50                       push eax
00423b27  ff 15 64 50 43 00        call dword ptr [0x435064]
00423b2d  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00423b31  8b 48 04                 mov ecx, dword ptr [eax + 4]
00423b34  85 c9                    test ecx, ecx
00423b36  74 04                    je 0x423b3c
00423b38  66 89 0c 24              mov word ptr [esp], cx
00423b3c  8b 48 08                 mov ecx, dword ptr [eax + 8]
00423b3f  85 c9                    test ecx, ecx
00423b41  74 08                    je 0x423b4b
00423b43  66 8b d1                 mov dx, cx
00423b46  66 89 54 24 02           mov word ptr [esp + 2], dx
00423b4b  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
00423b4e  85 c9                    test ecx, ecx
00423b50  74 08                    je 0x423b5a
00423b52  66 8b c1                 mov ax, cx
00423b55  66 89 44 24 06           mov word ptr [esp + 6], ax
00423b5a  8d 0c 24                 lea ecx, [esp]
00423b5d  51                       push ecx
00423b5e  ff 15 60 50 43 00        call dword ptr [0x435060]
00423b64  33 c0                    xor eax, eax
00423b66  83 c4 10                 add esp, 0x10
00423b69  c3                       ret
