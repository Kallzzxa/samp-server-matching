; FUN_004240e0 @ 0x004240e0, 49 bytes
004240e0  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
004240e4  81 ec 04 08 00 00        sub esp, 0x804
004240ea  8d 84 24 0c 08 00 00     lea eax, [esp + 0x80c]
004240f1  50                       push eax
004240f2  51                       push ecx
004240f3  8d 54 24 08              lea edx, [esp + 8]
004240f7  52                       push edx
004240f8  e8 6a 35 00 00           call 0x427667
004240fd  83 c4 0c                 add esp, 0xc
00424100  8d 04 24                 lea eax, [esp]
00424103  50                       push eax
00424104  ff 15 68 50 43 00        call dword ptr [0x435068]
0042410a  81 c4 04 08 00 00        add esp, 0x804
00424110  c3                       ret
