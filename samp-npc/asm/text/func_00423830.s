; FUN_00423830 @ 0x00423830, 138 bytes
00423830  81 ec a0 00 00 00        sub esp, 0xa0
00423836  53                       push ebx
00423837  56                       push esi
00423838  8b b4 24 b0 00 00 00     mov esi, dword ptr [esp + 0xb0]
0042383f  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00423842  57                       push edi
00423843  8b bc 24 b0 00 00 00     mov edi, dword ptr [esp + 0xb0]
0042384a  8d 44 24 0c              lea eax, [esp + 0xc]
0042384e  50                       push eax
0042384f  51                       push ecx
00423850  57                       push edi
00423851  e8 1a c3 ff ff           call 0x41fb70
00423856  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0042385a  6a 56                    push 0x56
0042385c  6a 00                    push 0
0042385e  52                       push edx
0042385f  8d 44 24 6c              lea eax, [esp + 0x6c]
00423863  50                       push eax
00423864  e8 57 c5 ff ff           call 0x41fdc0
00423869  8d 4c 24 70              lea ecx, [esp + 0x70]
0042386d  8d 44 24 2c              lea eax, [esp + 0x2c]
00423871  e8 3a fe ff ff           call 0x4236b0
00423876  8b 56 04                 mov edx, dword ptr [esi + 4]
00423879  8d 4c 24 28              lea ecx, [esp + 0x28]
0042387d  51                       push ecx
0042387e  52                       push edx
0042387f  57                       push edi
00423880  8b d8                    mov ebx, eax
00423882  e8 e9 c2 ff ff           call 0x41fb70
00423887  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042388a  c1 e0 02                 shl eax, 2
0042388d  83 c4 28                 add esp, 0x28
00423890  3b d8                    cmp ebx, eax
00423892  8b cb                    mov ecx, ebx
00423894  76 02                    jbe 0x423898
00423896  8b c8                    mov ecx, eax
00423898  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
0042389c  8b c1                    mov eax, ecx
0042389e  c1 e9 02                 shr ecx, 2
004238a1  8d 74 24 10              lea esi, [esp + 0x10]
004238a5  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004238a7  8b c8                    mov ecx, eax
004238a9  83 e1 03                 and ecx, 3
004238ac  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004238ae  5f                       pop edi
004238af  5e                       pop esi
004238b0  8b c3                    mov eax, ebx
004238b2  5b                       pop ebx
004238b3  81 c4 a0 00 00 00        add esp, 0xa0
004238b9  c3                       ret
