; FUN_00429b24 @ 0x00429b24, 52 bytes
00429b24  6a 08                    push 8
00429b26  68 c0 6d 43 00           push 0x436dc0
00429b2b  e8 ac ea ff ff           call 0x4285dc
00429b30  8b 45 08                 mov eax, dword ptr [ebp + 8]
00429b33  85 c0                    test eax, eax
00429b35  74 1b                    je 0x429b52
00429b37  8b 48 1c                 mov ecx, dword ptr [eax + 0x1c]
00429b3a  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00429b3d  85 c9                    test ecx, ecx
00429b3f  74 11                    je 0x429b52
00429b41  83 65 fc 00              and dword ptr [ebp - 4], 0
00429b45  51                       push ecx
00429b46  ff 70 18                 push dword ptr [eax + 0x18]
00429b49  e8 cf b0 ff ff           call 0x424c1d
00429b4e  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00429b52  e8 c0 ea ff ff           call 0x428617
00429b57  c3                       ret
