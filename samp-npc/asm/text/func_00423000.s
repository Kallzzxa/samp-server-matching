; FUN_00423000 @ 0x00423000, 221 bytes
00423000  83 ec 0c                 sub esp, 0xc
00423003  56                       push esi
00423004  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00423008  57                       push edi
00423009  8b 7c 24 1c              mov edi, dword ptr [esp + 0x1c]
0042300d  8b 4f 04                 mov ecx, dword ptr [edi + 4]
00423010  8d 44 24 0c              lea eax, [esp + 0xc]
00423014  50                       push eax
00423015  51                       push ecx
00423016  56                       push esi
00423017  e8 54 cb ff ff           call 0x41fb70
0042301c  8b 47 08                 mov eax, dword ptr [edi + 8]
0042301f  8d 54 24 28              lea edx, [esp + 0x28]
00423023  52                       push edx
00423024  50                       push eax
00423025  56                       push esi
00423026  e8 45 cb ff ff           call 0x41fb70
0042302b  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
0042302f  8d 4c 24 28              lea ecx, [esp + 0x28]
00423033  51                       push ecx
00423034  52                       push edx
00423035  e8 06 cc ff ff           call 0x41fc40
0042303a  8b 4c 24 3c              mov ecx, dword ptr [esp + 0x3c]
0042303e  8d 44 24 28              lea eax, [esp + 0x28]
00423042  50                       push eax
00423043  51                       push ecx
00423044  e8 f7 cb ff ff           call 0x41fc40
00423049  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
0042304d  83 c4 28                 add esp, 0x28
00423050  85 c0                    test eax, eax
00423052  75 09                    jne 0x42305d
00423054  5f                       pop edi
00423055  83 c8 ff                 or eax, 0xffffffff
00423058  5e                       pop esi
00423059  83 c4 0c                 add esp, 0xc
0042305c  c3                       ret
0042305d  8b 57 0c                 mov edx, dword ptr [edi + 0xc]
00423060  53                       push ebx
00423061  55                       push ebp
00423062  52                       push edx
00423063  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00423067  33 c0                    xor eax, eax
00423069  e8 42 fb ff ff           call 0x422bb0
0042306e  8b 77 10                 mov esi, dword ptr [edi + 0x10]
00423071  8b e8                    mov ebp, eax
00423073  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00423077  8d 0c 06                 lea ecx, [esi + eax]
0042307a  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0042307e  83 c4 04                 add esp, 4
00423081  3b c8                    cmp ecx, eax
00423083  7f 43                    jg 0x4230c8
00423085  8b 57 0c                 mov edx, dword ptr [edi + 0xc]
00423088  52                       push edx
00423089  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0042308d  33 c0                    xor eax, eax
0042308f  e8 1c fb ff ff           call 0x422bb0
00423094  83 c4 04                 add esp, 4
00423097  3b c5                    cmp eax, ebp
00423099  75 1f                    jne 0x4230ba
0042309b  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0042309f  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
004230a3  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004230a7  8b 5f 0c                 mov ebx, dword ptr [edi + 0xc]
004230aa  56                       push esi
004230ab  50                       push eax
004230ac  51                       push ecx
004230ad  52                       push edx
004230ae  e8 4d fe ff ff           call 0x422f00
004230b3  83 c4 10                 add esp, 0x10
004230b6  85 c0                    test eax, eax
004230b8  74 19                    je 0x4230d3
004230ba  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004230be  46                       inc esi
004230bf  8d 0c 06                 lea ecx, [esi + eax]
004230c2  3b 4c 24 18              cmp ecx, dword ptr [esp + 0x18]
004230c6  7e bd                    jle 0x423085
004230c8  5d                       pop ebp
004230c9  5b                       pop ebx
004230ca  5f                       pop edi
004230cb  83 c8 ff                 or eax, 0xffffffff
004230ce  5e                       pop esi
004230cf  83 c4 0c                 add esp, 0xc
004230d2  c3                       ret
004230d3  5d                       pop ebp
004230d4  5b                       pop ebx
004230d5  5f                       pop edi
004230d6  8b c6                    mov eax, esi
004230d8  5e                       pop esi
004230d9  83 c4 0c                 add esp, 0xc
004230dc  c3                       ret
