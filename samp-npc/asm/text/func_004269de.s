; FUN_004269de @ 0x004269de, 35 bytes
004269de  8b 44 24 04              mov eax, dword ptr [esp + 4]
004269e2  83 f8 14                 cmp eax, 0x14
004269e5  7d 0b                    jge 0x4269f2
004269e7  83 c0 10                 add eax, 0x10
004269ea  50                       push eax
004269eb  e8 75 0f 00 00           call 0x427965
004269f0  59                       pop ecx
004269f1  c3                       ret
004269f2  8b 44 24 08              mov eax, dword ptr [esp + 8]
004269f6  83 c0 20                 add eax, 0x20
004269f9  50                       push eax
004269fa  ff 15 20 50 43 00        call dword ptr [0x435020]
00426a00  c3                       ret
