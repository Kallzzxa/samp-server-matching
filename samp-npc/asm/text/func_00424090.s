; FUN_00424090 @ 0x00424090, 65 bytes
00424090  8b 44 24 08              mov eax, dword ptr [esp + 8]
00424094  8d 48 28                 lea ecx, [eax + 0x28]
00424097  51                       push ecx
00424098  8d 50 24                 lea edx, [eax + 0x24]
0042409b  52                       push edx
0042409c  8d 48 20                 lea ecx, [eax + 0x20]
0042409f  51                       push ecx
004240a0  8d 50 18                 lea edx, [eax + 0x18]
004240a3  52                       push edx
004240a4  8d 48 14                 lea ecx, [eax + 0x14]
004240a7  51                       push ecx
004240a8  8d 50 10                 lea edx, [eax + 0x10]
004240ab  52                       push edx
004240ac  8d 48 08                 lea ecx, [eax + 8]
004240af  51                       push ecx
004240b0  8d 50 04                 lea edx, [eax + 4]
004240b3  52                       push edx
004240b4  50                       push eax
004240b5  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
004240b9  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
004240bc  8b 50 08                 mov edx, dword ptr [eax + 8]
004240bf  51                       push ecx
004240c0  8b 48 04                 mov ecx, dword ptr [eax + 4]
004240c3  52                       push edx
004240c4  8b 10                    mov edx, dword ptr [eax]
004240c6  51                       push ecx
004240c7  52                       push edx
004240c8  e8 a3 fe ff ff           call 0x423f70
004240cd  83 c4 34                 add esp, 0x34
004240d0  c3                       ret
