; FUN_00429f2f @ 0x00429f2f, 190 bytes
00429f2f  55                       push ebp
00429f30  8b ec                    mov ebp, esp
00429f32  51                       push ecx
00429f33  51                       push ecx
00429f34  56                       push esi
00429f35  8b 75 08                 mov esi, dword ptr [ebp + 8]
00429f38  81 3e 03 00 00 80        cmp dword ptr [esi], 0x80000003
00429f3e  0f 84 a6 00 00 00        je 0x429fea
00429f44  e8 ca f7 ff ff           call 0x429713
00429f49  83 78 74 00              cmp dword ptr [eax + 0x74], 0
00429f4d  74 1f                    je 0x429f6e
00429f4f  ff 75 24                 push dword ptr [ebp + 0x24]
00429f52  ff 75 20                 push dword ptr [ebp + 0x20]
00429f55  ff 75 18                 push dword ptr [ebp + 0x18]
00429f58  ff 75 14                 push dword ptr [ebp + 0x14]
00429f5b  ff 75 10                 push dword ptr [ebp + 0x10]
00429f5e  ff 75 0c                 push dword ptr [ebp + 0xc]
00429f61  56                       push esi
00429f62  e8 80 ad ff ff           call 0x424ce7
00429f67  83 c4 1c                 add esp, 0x1c
00429f6a  85 c0                    test eax, eax
00429f6c  75 7c                    jne 0x429fea
00429f6e  8b 75 1c                 mov esi, dword ptr [ebp + 0x1c]
00429f71  57                       push edi
00429f72  8d 45 f8                 lea eax, [ebp - 8]
00429f75  50                       push eax
00429f76  8d 45 fc                 lea eax, [ebp - 4]
00429f79  50                       push eax
00429f7a  56                       push esi
00429f7b  ff 75 20                 push dword ptr [ebp + 0x20]
00429f7e  ff 75 18                 push dword ptr [ebp + 0x18]
00429f81  e8 da ae ff ff           call 0x424e60
00429f86  8b f8                    mov edi, eax
00429f88  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00429f8b  83 c4 14                 add esp, 0x14
00429f8e  3b 45 f8                 cmp eax, dword ptr [ebp - 8]
00429f91  73 56                    jae 0x429fe9
00429f93  53                       push ebx
00429f94  3b 37                    cmp esi, dword ptr [edi]
00429f96  7c 42                    jl 0x429fda
00429f98  3b 77 04                 cmp esi, dword ptr [edi + 4]
00429f9b  7f 3d                    jg 0x429fda
00429f9d  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
00429fa0  8b 4f 10                 mov ecx, dword ptr [edi + 0x10]
00429fa3  c1 e0 04                 shl eax, 4
00429fa6  03 c1                    add eax, ecx
00429fa8  8b 48 f4                 mov ecx, dword ptr [eax - 0xc]
00429fab  85 c9                    test ecx, ecx
00429fad  74 06                    je 0x429fb5
00429faf  80 79 08 00              cmp byte ptr [ecx + 8], 0
00429fb3  75 25                    jne 0x429fda
00429fb5  ff 75 24                 push dword ptr [ebp + 0x24]
00429fb8  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00429fbb  ff 75 20                 push dword ptr [ebp + 0x20]
00429fbe  8d 58 f0                 lea ebx, [eax - 0x10]
00429fc1  ff 75 18                 push dword ptr [ebp + 0x18]
00429fc4  33 c9                    xor ecx, ecx
00429fc6  ff 75 14                 push dword ptr [ebp + 0x14]
00429fc9  ff 75 10                 push dword ptr [ebp + 0x10]
00429fcc  ff 75 08                 push dword ptr [ebp + 8]
00429fcf  e8 f4 fe ff ff           call 0x429ec8
00429fd4  8b 75 1c                 mov esi, dword ptr [ebp + 0x1c]
00429fd7  83 c4 18                 add esp, 0x18
00429fda  ff 45 fc                 inc dword ptr [ebp - 4]
00429fdd  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00429fe0  83 c7 14                 add edi, 0x14
00429fe3  3b 45 f8                 cmp eax, dword ptr [ebp - 8]
00429fe6  72 ac                    jb 0x429f94
00429fe8  5b                       pop ebx
00429fe9  5f                       pop edi
00429fea  5e                       pop esi
00429feb  c9                       leave
00429fec  c3                       ret
