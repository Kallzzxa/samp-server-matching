; FUN_00418d30 @ 0x00418d30, 337 bytes
00418d30  6a ff                    push -1
00418d32  68 eb 4a 43 00           push 0x434aeb
00418d37  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00418d3d  50                       push eax
00418d3e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418d45  81 ec 34 01 00 00        sub esp, 0x134
00418d4b  8b 84 24 44 01 00 00     mov eax, dword ptr [esp + 0x144]
00418d52  8b 08                    mov ecx, dword ptr [eax]
00418d54  8b 40 04                 mov eax, dword ptr [eax + 4]
00418d57  99                       cdq
00418d58  83 e2 07                 and edx, 7
00418d5b  53                       push ebx
00418d5c  03 c2                    add eax, edx
00418d5e  33 db                    xor ebx, ebx
00418d60  c1 f8 03                 sar eax, 3
00418d63  53                       push ebx
00418d64  40                       inc eax
00418d65  50                       push eax
00418d66  51                       push ecx
00418d67  8d 4c 24 30              lea ecx, [esp + 0x30]
00418d6b  e8 80 83 fe ff           call 0x4010f0
00418d70  6a 01                    push 1
00418d72  6a 10                    push 0x10
00418d74  8d 44 24 10              lea eax, [esp + 0x10]
00418d78  50                       push eax
00418d79  8d 4c 24 30              lea ecx, [esp + 0x30]
00418d7d  89 9c 24 4c 01 00 00     mov dword ptr [esp + 0x14c], ebx
00418d84  88 5c 24 13              mov byte ptr [esp + 0x13], bl
00418d88  89 5c 24 20              mov dword ptr [esp + 0x20], ebx
00418d8c  89 5c 24 18              mov dword ptr [esp + 0x18], ebx
00418d90  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
00418d94  e8 97 84 fe ff           call 0x401230
00418d99  6a 01                    push 1
00418d9b  6a 08                    push 8
00418d9d  8d 4c 24 0f              lea ecx, [esp + 0xf]
00418da1  51                       push ecx
00418da2  8d 4c 24 30              lea ecx, [esp + 0x30]
00418da6  e8 85 84 fe ff           call 0x401230
00418dab  6a 01                    push 1
00418dad  6a 20                    push 0x20
00418daf  8d 54 24 1c              lea edx, [esp + 0x1c]
00418db3  52                       push edx
00418db4  8d 4c 24 30              lea ecx, [esp + 0x30]
00418db8  e8 73 84 fe ff           call 0x401230
00418dbd  6a 01                    push 1
00418dbf  6a 20                    push 0x20
00418dc1  8d 44 24 20              lea eax, [esp + 0x20]
00418dc5  50                       push eax
00418dc6  8d 4c 24 30              lea ecx, [esp + 0x30]
00418dca  e8 61 84 fe ff           call 0x401230
00418dcf  6a 01                    push 1
00418dd1  6a 20                    push 0x20
00418dd3  8d 4c 24 24              lea ecx, [esp + 0x24]
00418dd7  51                       push ecx
00418dd8  8d 4c 24 30              lea ecx, [esp + 0x30]
00418ddc  e8 4f 84 fe ff           call 0x401230
00418de1  6a 01                    push 1
00418de3  6a 20                    push 0x20
00418de5  8d 54 24 28              lea edx, [esp + 0x28]
00418de9  52                       push edx
00418dea  8d 4c 24 30              lea ecx, [esp + 0x30]
00418dee  e8 3d 84 fe ff           call 0x401230
00418df3  6a 01                    push 1
00418df5  6a 20                    push 0x20
00418df7  8d 44 24 14              lea eax, [esp + 0x14]
00418dfb  50                       push eax
00418dfc  8d 4c 24 30              lea ecx, [esp + 0x30]
00418e00  e8 2b 84 fe ff           call 0x401230
00418e05  6a 01                    push 1
00418e07  6a 20                    push 0x20
00418e09  8d 4c 24 18              lea ecx, [esp + 0x18]
00418e0d  51                       push ecx
00418e0e  8d 4c 24 30              lea ecx, [esp + 0x30]
00418e12  e8 19 84 fe ff           call 0x401230
00418e17  8b 44 24 08              mov eax, dword ptr [esp + 8]
00418e1b  66 3d e8 03              cmp ax, 0x3e8
00418e1f  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00418e25  8b 51 04                 mov edx, dword ptr [ecx + 4]
00418e28  73 2d                    jae 0x418e57
00418e2a  56                       push esi
00418e2b  0f b7 f0                 movzx esi, ax
00418e2e  39 1c b2                 cmp dword ptr [edx + esi*4], ebx
00418e31  5e                       pop esi
00418e32  74 23                    je 0x418e57
00418e34  6a 01                    push 1
00418e36  50                       push eax
00418e37  e8 64 d0 ff ff           call 0x415ea0
00418e3c  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
00418e42  8b 8a 86 03 00 00        mov ecx, dword ptr [edx + 0x386]
00418e48  3b cb                    cmp ecx, ebx
00418e4a  74 0b                    je 0x418e57
00418e4c  0f b7 44 24 08           movzx eax, word ptr [esp + 8]
00418e51  50                       push eax
00418e52  e8 39 1f 00 00           call 0x41ad90
00418e57  8d 4c 24 24              lea ecx, [esp + 0x24]
00418e5b  c7 84 24 40 01 00 00 ff ff ff ff mov dword ptr [esp + 0x140], 0xffffffff
00418e66  e8 05 83 fe ff           call 0x401170
00418e6b  8b 8c 24 38 01 00 00     mov ecx, dword ptr [esp + 0x138]
00418e72  5b                       pop ebx
00418e73  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00418e7a  81 c4 40 01 00 00        add esp, 0x140
00418e80  c3                       ret
