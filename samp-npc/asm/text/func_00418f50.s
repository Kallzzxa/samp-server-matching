; FUN_00418f50 @ 0x00418f50, 206 bytes
00418f50  6a ff                    push -1
00418f52  68 eb 4a 43 00           push 0x434aeb
00418f57  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00418f5d  50                       push eax
00418f5e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418f65  81 ec 18 01 00 00        sub esp, 0x118
00418f6b  8b 84 24 28 01 00 00     mov eax, dword ptr [esp + 0x128]
00418f72  8b 08                    mov ecx, dword ptr [eax]
00418f74  8b 40 04                 mov eax, dword ptr [eax + 4]
00418f77  99                       cdq
00418f78  83 e2 07                 and edx, 7
00418f7b  03 c2                    add eax, edx
00418f7d  c1 f8 03                 sar eax, 3
00418f80  6a 00                    push 0
00418f82  40                       inc eax
00418f83  50                       push eax
00418f84  51                       push ecx
00418f85  8d 4c 24 10              lea ecx, [esp + 0x10]
00418f89  e8 62 81 fe ff           call 0x4010f0
00418f8e  6a 01                    push 1
00418f90  6a 10                    push 0x10
00418f92  8d 44 24 08              lea eax, [esp + 8]
00418f96  50                       push eax
00418f97  8d 4c 24 10              lea ecx, [esp + 0x10]
00418f9b  c7 84 24 2c 01 00 00 00 00 00 00 mov dword ptr [esp + 0x12c], 0
00418fa6  c7 44 24 0c 00 00 00 00  mov dword ptr [esp + 0xc], 0
00418fae  e8 7d 82 fe ff           call 0x401230
00418fb3  8b 04 24                 mov eax, dword ptr [esp]
00418fb6  66 3d e8 03              cmp ax, 0x3e8
00418fba  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00418fc0  8b 51 04                 mov edx, dword ptr [ecx + 4]
00418fc3  73 30                    jae 0x418ff5
00418fc5  53                       push ebx
00418fc6  57                       push edi
00418fc7  0f b7 f8                 movzx edi, ax
00418fca  8b 1c ba                 mov ebx, dword ptr [edx + edi*4]
00418fcd  5f                       pop edi
00418fce  85 db                    test ebx, ebx
00418fd0  5b                       pop ebx
00418fd1  74 22                    je 0x418ff5
00418fd3  6a 00                    push 0
00418fd5  50                       push eax
00418fd6  e8 c5 ce ff ff           call 0x415ea0
00418fdb  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00418fe1  8b 89 86 03 00 00        mov ecx, dword ptr [ecx + 0x386]
00418fe7  85 c9                    test ecx, ecx
00418fe9  74 0a                    je 0x418ff5
00418feb  0f b7 14 24              movzx edx, word ptr [esp]
00418fef  52                       push edx
00418ff0  e8 eb 1d 00 00           call 0x41ade0
00418ff5  8d 4c 24 04              lea ecx, [esp + 4]
00418ff9  c7 84 24 20 01 00 00 ff ff ff ff mov dword ptr [esp + 0x120], 0xffffffff
00419004  e8 67 81 fe ff           call 0x401170
00419009  8b 8c 24 18 01 00 00     mov ecx, dword ptr [esp + 0x118]
00419010  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00419017  81 c4 24 01 00 00        add esp, 0x124
0041901d  c3                       ret
