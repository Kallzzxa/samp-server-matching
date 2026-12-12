; FUN_00423a30 @ 0x00423a30, 75 bytes
00423a30  83 ec 10                 sub esp, 0x10
00423a33  8d 04 24                 lea eax, [esp]
00423a36  50                       push eax
00423a37  ff 15 64 50 43 00        call dword ptr [0x435064]
00423a3d  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00423a41  8b 48 04                 mov ecx, dword ptr [eax + 4]
00423a44  85 c9                    test ecx, ecx
00423a46  7c 05                    jl 0x423a4d
00423a48  66 89 4c 24 08           mov word ptr [esp + 8], cx
00423a4d  8b 48 08                 mov ecx, dword ptr [eax + 8]
00423a50  85 c9                    test ecx, ecx
00423a52  7c 08                    jl 0x423a5c
00423a54  66 8b d1                 mov dx, cx
00423a57  66 89 54 24 0a           mov word ptr [esp + 0xa], dx
00423a5c  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
00423a5f  85 c9                    test ecx, ecx
00423a61  7c 08                    jl 0x423a6b
00423a63  66 8b c1                 mov ax, cx
00423a66  66 89 44 24 0c           mov word ptr [esp + 0xc], ax
00423a6b  8d 0c 24                 lea ecx, [esp]
00423a6e  51                       push ecx
00423a6f  ff 15 60 50 43 00        call dword ptr [0x435060]
00423a75  33 c0                    xor eax, eax
00423a77  83 c4 10                 add esp, 0x10
00423a7a  c3                       ret
