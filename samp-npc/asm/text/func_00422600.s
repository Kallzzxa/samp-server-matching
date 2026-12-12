; FUN_00422600 @ 0x00422600, 16 bytes
00422600  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422604  db 40 04                 fild dword ptr [eax + 4]
00422607  d9 5c 24 08              fstp dword ptr [esp + 8]
0042260b  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042260f  c3                       ret
