; FUN_004031d0 @ 0x004031d0, 28 bytes
004031d0  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004031d4  dd 44 24 04              fld qword ptr [esp + 4]
004031d8  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
004031dc  50                       push eax
004031dd  52                       push edx
004031de  83 ec 08                 sub esp, 8
004031e1  dd 1c 24                 fstp qword ptr [esp]
004031e4  e8 37 14 00 00           call 0x404620
004031e9  c2 10 00                 ret 0x10
