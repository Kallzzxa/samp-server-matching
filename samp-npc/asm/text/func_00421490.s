; FUN_00421490 @ 0x00421490, 79 bytes
00421490  8b 54 24 04              mov edx, dword ptr [esp + 4]
00421494  53                       push ebx
00421495  56                       push esi
00421496  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
0042149a  8b 4e 08                 mov ecx, dword ptr [esi + 8]
0042149d  57                       push edi
0042149e  8d 44 24 14              lea eax, [esp + 0x14]
004214a2  50                       push eax
004214a3  51                       push ecx
004214a4  52                       push edx
004214a5  e8 c6 e6 ff ff           call 0x41fb70
004214aa  8b 7c 24 20              mov edi, dword ptr [esp + 0x20]
004214ae  e8 3d fd ff ff           call 0x4211f0
004214b3  8b 4e 04                 mov ecx, dword ptr [esi + 4]
004214b6  8b d8                    mov ebx, eax
004214b8  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004214bb  6a 00                    push 0
004214bd  50                       push eax
004214be  51                       push ecx
004214bf  b8 44 66 47 00           mov eax, 0x476644
004214c4  e8 87 fa ff ff           call 0x420f50
004214c9  53                       push ebx
004214ca  8b f0                    mov esi, eax
004214cc  e8 bc 30 00 00           call 0x42458d
004214d1  83 c4 1c                 add esp, 0x1c
004214d4  33 c0                    xor eax, eax
004214d6  5f                       pop edi
004214d7  85 f6                    test esi, esi
004214d9  5e                       pop esi
004214da  0f 95 c0                 setne al
004214dd  5b                       pop ebx
004214de  c3                       ret
