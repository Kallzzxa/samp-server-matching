; FUN_00410f50 @ 0x00410f50, 236 bytes
00410f50  83 ec 0c                 sub esp, 0xc
00410f53  56                       push esi
00410f54  8b f1                    mov esi, ecx
00410f56  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00410f59  85 c0                    test eax, eax
00410f5b  57                       push edi
00410f5c  75 54                    jne 0x410fb2
00410f5e  e8 4d e4 ff ff           call 0x40f3b0
00410f63  66 8b 4c 24 18           mov cx, word ptr [esp + 0x18]
00410f68  89 46 10                 mov dword ptr [esi + 0x10], eax
00410f6b  c6 00 01                 mov byte ptr [eax], 1
00410f6e  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00410f71  89 46 14                 mov dword ptr [esi + 0x14], eax
00410f74  c7 40 01 01 00 00 00     mov dword ptr [eax + 1], 1
00410f7b  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00410f7e  66 89 48 05              mov word ptr [eax + 5], cx
00410f82  8b 56 10                 mov edx, dword ptr [esi + 0x10]
00410f85  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00410f89  8b 08                    mov ecx, dword ptr [eax]
00410f8b  89 4a 45                 mov dword ptr [edx + 0x45], ecx
00410f8e  8b 56 10                 mov edx, dword ptr [esi + 0x10]
00410f91  c7 82 c5 00 00 00 00 00 00 00 mov dword ptr [edx + 0xc5], 0
00410f9b  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00410f9e  5f                       pop edi
00410f9f  c7 80 c9 00 00 00 00 00 00 00 mov dword ptr [eax + 0xc9], 0
00410fa9  b0 01                    mov al, 1
00410fab  5e                       pop esi
00410fac  83 c4 0c                 add esp, 0xc
00410faf  c2 08 00                 ret 8
00410fb2  8d 4c 24 0b              lea ecx, [esp + 0xb]
00410fb6  51                       push ecx
00410fb7  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00410fbb  8d 54 24 10              lea edx, [esp + 0x10]
00410fbf  52                       push edx
00410fc0  50                       push eax
00410fc1  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
00410fc5  50                       push eax
00410fc6  51                       push ecx
00410fc7  8b ce                    mov ecx, esi
00410fc9  c6 44 24 1f 01           mov byte ptr [esp + 0x1f], 1
00410fce  c7 44 24 24 00 00 00 00  mov dword ptr [esp + 0x24], 0
00410fd6  e8 15 f4 ff ff           call 0x4103f0
00410fdb  8b f8                    mov edi, eax
00410fdd  8a 44 24 0b              mov al, byte ptr [esp + 0xb]
00410fe1  84 c0                    test al, al
00410fe3  75 0a                    jne 0x410fef
00410fe5  5f                       pop edi
00410fe6  32 c0                    xor al, al
00410fe8  5e                       pop esi
00410fe9  83 c4 0c                 add esp, 0xc
00410fec  c2 08 00                 ret 8
00410fef  85 ff                    test edi, edi
00410ff1  74 3f                    je 0x411032
00410ff3  80 3f 00                 cmp byte ptr [edi], 0
00410ff6  55                       push ebp
00410ff7  75 0d                    jne 0x411006
00410ff9  8b 47 01                 mov eax, dword ptr [edi + 1]
00410ffc  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
00411000  48                       dec eax
00411001  89 47 01                 mov dword ptr [edi + 1], eax
00411004  eb 04                    jmp 0x41100a
00411006  66 8b 6f 05              mov bp, word ptr [edi + 5]
0041100a  8b ce                    mov ecx, esi
0041100c  e8 9f e3 ff ff           call 0x40f3b0
00411011  66 89 68 05              mov word ptr [eax + 5], bp
00411015  c6 00 00                 mov byte ptr [eax], 0
00411018  c7 40 01 01 00 00 00     mov dword ptr [eax + 1], 1
0041101f  8b 56 10                 mov edx, dword ptr [esi + 0x10]
00411022  89 90 cd 00 00 00        mov dword ptr [eax + 0xcd], edx
00411028  89 b8 d1 00 00 00        mov dword ptr [eax + 0xd1], edi
0041102e  89 46 10                 mov dword ptr [esi + 0x10], eax
00411031  5d                       pop ebp
00411032  5f                       pop edi
00411033  b0 01                    mov al, 1
00411035  5e                       pop esi
00411036  83 c4 0c                 add esp, 0xc
00411039  c2 08 00                 ret 8
