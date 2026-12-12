; FUN_00416eb0 @ 0x00416eb0, 191 bytes
00416eb0  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00416eb6  6a ff                    push -1
00416eb8  68 6b 4a 43 00           push 0x434a6b
00416ebd  50                       push eax
00416ebe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00416ec5  81 ec 18 01 00 00        sub esp, 0x118
00416ecb  56                       push esi
00416ecc  57                       push edi
00416ecd  8b 3d 24 50 43 00        mov edi, dword ptr [0x435024]
00416ed3  8b f1                    mov esi, ecx
00416ed5  ff d7                    call edi
00416ed7  2b 86 f2 01 00 00        sub eax, dword ptr [esi + 0x1f2]
00416edd  3d f4 01 00 00           cmp eax, 0x1f4
00416ee2  76 74                    jbe 0x416f58
00416ee4  66 81 3d a8 1c 44 00 ff ff cmp word ptr [0x441ca8], 0xffff
00416eed  75 69                    jne 0x416f58
00416eef  8d 4c 24 0c              lea ecx, [esp + 0xc]
00416ef3  e8 68 a1 fe ff           call 0x401060
00416ef8  6a 01                    push 1
00416efa  6a 08                    push 8
00416efc  8d 44 24 10              lea eax, [esp + 0x10]
00416f00  50                       push eax
00416f01  8d 4c 24 18              lea ecx, [esp + 0x18]
00416f05  c7 84 24 34 01 00 00 00 00 00 00 mov dword ptr [esp + 0x134], 0
00416f10  c6 44 24 14 cf           mov byte ptr [esp + 0x14], 0xcf
00416f15  e8 d6 a7 fe ff           call 0x4016f0
00416f1a  6a 44                    push 0x44
00416f1c  68 a0 30 45 00           push 0x4530a0
00416f21  8d 4c 24 14              lea ecx, [esp + 0x14]
00416f25  e8 76 a8 fe ff           call 0x4017a0
00416f2a  8b 0e                    mov ecx, dword ptr [esi]
00416f2c  8b 11                    mov edx, dword ptr [ecx]
00416f2e  6a 00                    push 0
00416f30  6a 07                    push 7
00416f32  6a 01                    push 1
00416f34  8d 44 24 18              lea eax, [esp + 0x18]
00416f38  50                       push eax
00416f39  ff 52 18                 call dword ptr [edx + 0x18]
00416f3c  ff d7                    call edi
00416f3e  8d 4c 24 0c              lea ecx, [esp + 0xc]
00416f42  89 86 f2 01 00 00        mov dword ptr [esi + 0x1f2], eax
00416f48  c7 84 24 28 01 00 00 ff ff ff ff mov dword ptr [esp + 0x128], 0xffffffff
00416f53  e8 18 a2 fe ff           call 0x401170
00416f58  8b 8c 24 20 01 00 00     mov ecx, dword ptr [esp + 0x120]
00416f5f  5f                       pop edi
00416f60  5e                       pop esi
00416f61  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00416f68  81 c4 24 01 00 00        add esp, 0x124
00416f6e  c3                       ret
