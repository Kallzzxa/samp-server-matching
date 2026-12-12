; FUN_00417030 @ 0x00417030, 179 bytes
00417030  6a ff                    push -1
00417032  68 6b 4a 43 00           push 0x434a6b
00417037  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041703d  50                       push eax
0041703e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417045  81 ec 18 01 00 00        sub esp, 0x118
0041704b  53                       push ebx
0041704c  56                       push esi
0041704d  57                       push edi
0041704e  8b f9                    mov edi, ecx
00417050  8d 4c 24 10              lea ecx, [esp + 0x10]
00417054  e8 07 a0 fe ff           call 0x401060
00417059  8b 9c 24 34 01 00 00     mov ebx, dword ptr [esp + 0x134]
00417060  8b c3                    mov eax, ebx
00417062  c7 84 24 2c 01 00 00 00 00 00 00 mov dword ptr [esp + 0x12c], 0
0041706d  8d 50 01                 lea edx, [eax + 1]
00417070  8a 08                    mov cl, byte ptr [eax]
00417072  40                       inc eax
00417073  84 c9                    test cl, cl
00417075  75 f9                    jne 0x417070
00417077  2b c2                    sub eax, edx
00417079  6a 01                    push 1
0041707b  8b f0                    mov esi, eax
0041707d  6a 20                    push 0x20
0041707f  8d 44 24 14              lea eax, [esp + 0x14]
00417083  50                       push eax
00417084  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00417088  89 74 24 18              mov dword ptr [esp + 0x18], esi
0041708c  e8 5f a6 fe ff           call 0x4016f0
00417091  56                       push esi
00417092  53                       push ebx
00417093  8d 4c 24 18              lea ecx, [esp + 0x18]
00417097  e8 04 a7 fe ff           call 0x4017a0
0041709c  8b 0f                    mov ecx, dword ptr [edi]
0041709e  8b 11                    mov edx, dword ptr [ecx]
004170a0  6a 00                    push 0
004170a2  6a 00                    push 0
004170a4  6a 08                    push 8
004170a6  6a 01                    push 1
004170a8  8d 44 24 20              lea eax, [esp + 0x20]
004170ac  50                       push eax
004170ad  68 30 5a 43 00           push 0x435a30
004170b2  ff 52 64                 call dword ptr [edx + 0x64]
004170b5  8d 4c 24 10              lea ecx, [esp + 0x10]
004170b9  c7 84 24 2c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x12c], 0xffffffff
004170c4  e8 a7 a0 fe ff           call 0x401170
004170c9  8b 8c 24 24 01 00 00     mov ecx, dword ptr [esp + 0x124]
004170d0  5f                       pop edi
004170d1  5e                       pop esi
004170d2  5b                       pop ebx
004170d3  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004170da  81 c4 24 01 00 00        add esp, 0x124
004170e0  c2 04 00                 ret 4
