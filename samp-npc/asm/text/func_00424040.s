; FUN_00424040 @ 0x00424040, 65 bytes
00424040  8b 44 24 08              mov eax, dword ptr [esp + 8]
00424044  8d 48 0c                 lea ecx, [eax + 0xc]
00424047  51                       push ecx
00424048  8d 50 08                 lea edx, [eax + 8]
0042404b  52                       push edx
0042404c  8d 48 04                 lea ecx, [eax + 4]
0042404f  51                       push ecx
00424050  50                       push eax
00424051  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00424055  8b 50 28                 mov edx, dword ptr [eax + 0x28]
00424058  8b 48 24                 mov ecx, dword ptr [eax + 0x24]
0042405b  52                       push edx
0042405c  8b 50 20                 mov edx, dword ptr [eax + 0x20]
0042405f  51                       push ecx
00424060  8b 48 18                 mov ecx, dword ptr [eax + 0x18]
00424063  52                       push edx
00424064  8b 50 14                 mov edx, dword ptr [eax + 0x14]
00424067  51                       push ecx
00424068  8b 48 10                 mov ecx, dword ptr [eax + 0x10]
0042406b  52                       push edx
0042406c  8b 50 08                 mov edx, dword ptr [eax + 8]
0042406f  51                       push ecx
00424070  8b 48 04                 mov ecx, dword ptr [eax + 4]
00424073  52                       push edx
00424074  8b 10                    mov edx, dword ptr [eax]
00424076  51                       push ecx
00424077  52                       push edx
00424078  e8 53 fd ff ff           call 0x423dd0
0042407d  83 c4 34                 add esp, 0x34
00424080  c3                       ret
