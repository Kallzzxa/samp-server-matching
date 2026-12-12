; FUN_00408330 @ 0x00408330, 147 bytes
00408330  83 ec 60                 sub esp, 0x60
00408333  33 c0                    xor eax, eax
00408335  8b d0                    mov edx, eax
00408337  89 44 24 34              mov dword ptr [esp + 0x34], eax
0040833b  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
0040833f  89 44 24 20              mov dword ptr [esp + 0x20], eax
00408343  89 44 24 24              mov dword ptr [esp + 0x24], eax
00408347  b9 01 00 00 00           mov ecx, 1
0040834c  89 4c 24 30              mov dword ptr [esp + 0x30], ecx
00408350  8b 4c 24 64              mov ecx, dword ptr [esp + 0x64]
00408354  89 44 24 28              mov dword ptr [esp + 0x28], eax
00408358  89 54 24 38              mov dword ptr [esp + 0x38], edx
0040835c  8b 11                    mov edx, dword ptr [ecx]
0040835e  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
00408362  8b 41 04                 mov eax, dword ptr [ecx + 4]
00408365  89 14 24                 mov dword ptr [esp], edx
00408368  8b 51 08                 mov edx, dword ptr [ecx + 8]
0040836b  89 44 24 04              mov dword ptr [esp + 4], eax
0040836f  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00408372  33 c9                    xor ecx, ecx
00408374  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
00408378  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
0040837c  89 54 24 08              mov dword ptr [esp + 8], edx
00408380  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00408384  8d 54 24 40              lea edx, [esp + 0x40]
00408388  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0040838c  52                       push edx
0040838d  8d 44 24 04              lea eax, [esp + 4]
00408391  89 4c 24 20              mov dword ptr [esp + 0x20], ecx
00408395  50                       push eax
00408396  8d 4c 24 28              lea ecx, [esp + 0x28]
0040839a  51                       push ecx
0040839b  e8 60 e3 ff ff           call 0x406700
004083a0  8b 44 24 4c              mov eax, dword ptr [esp + 0x4c]
004083a4  8b 54 24 74              mov edx, dword ptr [esp + 0x74]
004083a8  8b 4c 24 50              mov ecx, dword ptr [esp + 0x50]
004083ac  89 02                    mov dword ptr [edx], eax
004083ae  8b 44 24 54              mov eax, dword ptr [esp + 0x54]
004083b2  89 4a 04                 mov dword ptr [edx + 4], ecx
004083b5  8b 4c 24 58              mov ecx, dword ptr [esp + 0x58]
004083b9  89 42 08                 mov dword ptr [edx + 8], eax
004083bc  89 4a 0c                 mov dword ptr [edx + 0xc], ecx
004083bf  83 c4 6c                 add esp, 0x6c
004083c2  c3                       ret
