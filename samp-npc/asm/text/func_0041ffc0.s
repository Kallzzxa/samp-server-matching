; FUN_0041ffc0 @ 0x0041ffc0, 106 bytes
0041ffc0  83 ec 14                 sub esp, 0x14
0041ffc3  55                       push ebp
0041ffc4  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
0041ffc8  56                       push esi
0041ffc9  8b 74 24 20              mov esi, dword ptr [esp + 0x20]
0041ffcd  55                       push ebp
0041ffce  56                       push esi
0041ffcf  e8 6c fc ff ff           call 0x41fc40
0041ffd4  83 c4 08                 add esp, 8
0041ffd7  85 c0                    test eax, eax
0041ffd9  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0041ffdd  75 45                    jne 0x420024
0041ffdf  81 3e ff ff ff 00        cmp dword ptr [esi], 0xffffff
0041ffe5  77 3d                    ja 0x420024
0041ffe7  53                       push ebx
0041ffe8  8b 5d 00                 mov ebx, dword ptr [ebp]
0041ffeb  57                       push edi
0041ffec  33 ff                    xor edi, edi
0041ffee  85 db                    test ebx, ebx
0041fff0  7e 2d                    jle 0x42001f
0041fff2  8b 06                    mov eax, dword ptr [esi]
0041fff4  50                       push eax
0041fff5  6a 0a                    push 0xa
0041fff7  8d 44 24 18              lea eax, [esp + 0x18]
0041fffb  50                       push eax
0041fffc  8d 4c 24 24              lea ecx, [esp + 0x24]
00420000  51                       push ecx
00420001  e8 8a fe ff ff           call 0x41fe90
00420006  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
0042000a  8d 44 24 28              lea eax, [esp + 0x28]
0042000e  2b d0                    sub edx, eax
00420010  83 c4 10                 add esp, 0x10
00420013  83 c6 04                 add esi, 4
00420016  03 fa                    add edi, edx
00420018  4b                       dec ebx
00420019  75 d7                    jne 0x41fff2
0042001b  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
0042001f  89 7d 00                 mov dword ptr [ebp], edi
00420022  5f                       pop edi
00420023  5b                       pop ebx
00420024  5e                       pop esi
00420025  5d                       pop ebp
00420026  83 c4 14                 add esp, 0x14
00420029  c3                       ret
