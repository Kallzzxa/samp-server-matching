; FUN_00410e70 @ 0x00410e70, 214 bytes
00410e70  83 ec 0c                 sub esp, 0xc
00410e73  53                       push ebx
00410e74  56                       push esi
00410e75  8b f1                    mov esi, ecx
00410e77  57                       push edi
00410e78  8b 7e 10                 mov edi, dword ptr [esi + 0x10]
00410e7b  33 db                    xor ebx, ebx
00410e7d  3b fb                    cmp edi, ebx
00410e7f  0f 84 8a 00 00 00        je 0x410f0f
00410e85  3b 7e 14                 cmp edi, dword ptr [esi + 0x14]
00410e88  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00410e8c  88 5c 24 0f              mov byte ptr [esp + 0xf], bl
00410e90  75 56                    jne 0x410ee8
00410e92  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00410e96  8d 44 24 1c              lea eax, [esp + 0x1c]
00410e9a  50                       push eax
00410e9b  57                       push edi
00410e9c  51                       push ecx
00410e9d  8b ce                    mov ecx, esi
00410e9f  e8 2c d4 ff ff           call 0x40e2d0
00410ea4  84 c0                    test al, al
00410ea6  74 67                    je 0x410f0f
00410ea8  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00410eac  8b 54 87 45              mov edx, dword ptr [edi + eax*4 + 0x45]
00410eb0  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00410eb4  89 11                    mov dword ptr [ecx], edx
00410eb6  8b 56 10                 mov edx, dword ptr [esi + 0x10]
00410eb9  52                       push edx
00410eba  50                       push eax
00410ebb  8b ce                    mov ecx, esi
00410ebd  e8 7e d3 ff ff           call 0x40e240
00410ec2  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00410ec5  39 58 01                 cmp dword ptr [eax + 1], ebx
00410ec8  75 71                    jne 0x410f3b
00410eca  50                       push eax
00410ecb  8b ce                    mov ecx, esi
00410ecd  e8 fe e4 ff ff           call 0x40f3d0
00410ed2  8b 46 10                 mov eax, dword ptr [esi + 0x10]
00410ed5  89 18                    mov dword ptr [eax], ebx
00410ed7  5f                       pop edi
00410ed8  89 5e 10                 mov dword ptr [esi + 0x10], ebx
00410edb  89 5e 14                 mov dword ptr [esi + 0x14], ebx
00410ede  5e                       pop esi
00410edf  b0 01                    mov al, 1
00410ee1  5b                       pop ebx
00410ee2  83 c4 0c                 add esp, 0xc
00410ee5  c2 08 00                 ret 8
00410ee8  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00410eec  51                       push ecx
00410eed  33 c0                    xor eax, eax
00410eef  66 8b 47 05              mov ax, word ptr [edi + 5]
00410ef3  8d 54 24 14              lea edx, [esp + 0x14]
00410ef7  52                       push edx
00410ef8  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00410efc  8d 4c 24 17              lea ecx, [esp + 0x17]
00410f00  50                       push eax
00410f01  51                       push ecx
00410f02  57                       push edi
00410f03  52                       push edx
00410f04  8b ce                    mov ecx, esi
00410f06  e8 65 f7 ff ff           call 0x410670
00410f0b  84 c0                    test al, al
00410f0d  75 0b                    jne 0x410f1a
00410f0f  5f                       pop edi
00410f10  5e                       pop esi
00410f11  32 c0                    xor al, al
00410f13  5b                       pop ebx
00410f14  83 c4 0c                 add esp, 0xc
00410f17  c2 08 00                 ret 8
00410f1a  38 5c 24 0f              cmp byte ptr [esp + 0xf], bl
00410f1e  74 1b                    je 0x410f3b
00410f20  8b 7e 10                 mov edi, dword ptr [esi + 0x10]
00410f23  39 5f 01                 cmp dword ptr [edi + 1], ebx
00410f26  75 13                    jne 0x410f3b
00410f28  8b 87 cd 00 00 00        mov eax, dword ptr [edi + 0xcd]
00410f2e  57                       push edi
00410f2f  8b ce                    mov ecx, esi
00410f31  89 46 10                 mov dword ptr [esi + 0x10], eax
00410f34  e8 97 e4 ff ff           call 0x40f3d0
00410f39  89 1f                    mov dword ptr [edi], ebx
00410f3b  5f                       pop edi
00410f3c  5e                       pop esi
00410f3d  b0 01                    mov al, 1
00410f3f  5b                       pop ebx
00410f40  83 c4 0c                 add esp, 0xc
00410f43  c2 08 00                 ret 8
