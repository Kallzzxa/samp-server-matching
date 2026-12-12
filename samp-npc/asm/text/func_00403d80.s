; FUN_00403d80 @ 0x00403d80, 32 bytes
00403d80  56                       push esi
00403d81  8b 74 24 08              mov esi, dword ptr [esp + 8]
00403d85  8d 46 15                 lea eax, [esi + 0x15]
00403d88  50                       push eax
00403d89  e8 ed 07 02 00           call 0x42457b
00403d8e  83 c4 04                 add esp, 4
00403d91  8d 48 15                 lea ecx, [eax + 0x15]
00403d94  89 70 08                 mov dword ptr [eax + 8], esi
00403d97  89 48 10                 mov dword ptr [eax + 0x10], ecx
00403d9a  c6 40 14 00              mov byte ptr [eax + 0x14], 0
00403d9e  5e                       pop esi
00403d9f  c3                       ret
