; FUN_00429a56 @ 0x00429a56, 115 bytes
00429a56  6a 10                    push 0x10
00429a58  68 a8 6d 43 00           push 0x436da8
00429a5d  e8 7a eb ff ff           call 0x4285dc
00429a62  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00429a65  8b 73 08                 mov esi, dword ptr [ebx + 8]
00429a68  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
00429a6b  e8 a3 fc ff ff           call 0x429713
00429a70  05 84 00 00 00           add eax, 0x84
00429a75  ff 00                    inc dword ptr [eax]
00429a77  83 65 fc 00              and dword ptr [ebp - 4], 0
00429a7b  8b 7d 10                 mov edi, dword ptr [ebp + 0x10]
00429a7e  3b 75 14                 cmp esi, dword ptr [ebp + 0x14]
00429a81  74 64                    je 0x429ae7
00429a83  83 fe ff                 cmp esi, -1
00429a86  7e 05                    jle 0x429a8d
00429a88  3b 77 04                 cmp esi, dword ptr [edi + 4]
00429a8b  7c 05                    jl 0x429a92
00429a8d  e8 36 08 00 00           call 0x42a2c8
00429a92  8b c6                    mov eax, esi
00429a94  c1 e0 03                 shl eax, 3
00429a97  8b 4f 08                 mov ecx, dword ptr [edi + 8]
00429a9a  03 c8                    add ecx, eax
00429a9c  8b 31                    mov esi, dword ptr [ecx]
00429a9e  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00429aa1  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
00429aa8  83 79 04 00              cmp dword ptr [ecx + 4], 0
00429aac  74 15                    je 0x429ac3
00429aae  89 73 08                 mov dword ptr [ebx + 8], esi
00429ab1  68 03 01 00 00           push 0x103
00429ab6  53                       push ebx
00429ab7  8b 4f 08                 mov ecx, dword ptr [edi + 8]
00429aba  ff 74 01 04              push dword ptr [ecx + eax + 4]
00429abe  e8 3d 08 00 00           call 0x42a300
00429ac3  83 65 fc 00              and dword ptr [ebp - 4], 0
00429ac7  eb 19                    jmp 0x429ae2
