; FUN_00423680 @ 0x00423680, 44 bytes
00423680  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00423684  8b 51 04                 mov edx, dword ptr [ecx + 4]
00423687  8d 44 24 08              lea eax, [esp + 8]
0042368b  50                       push eax
0042368c  8b 44 24 08              mov eax, dword ptr [esp + 8]
00423690  52                       push edx
00423691  50                       push eax
00423692  e8 d9 c4 ff ff           call 0x41fb70
00423697  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0042369b  8b 11                    mov edx, dword ptr [ecx]
0042369d  33 c0                    xor eax, eax
0042369f  83 c4 0c                 add esp, 0xc
004236a2  81 fa ff ff ff 00        cmp edx, 0xffffff
004236a8  0f 9d c0                 setge al
004236ab  c3                       ret
