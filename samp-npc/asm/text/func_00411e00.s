; FUN_00411e00 @ 0x00411e00, 73 bytes
00411e00  6a ff                    push -1
00411e02  68 f8 47 43 00           push 0x4347f8
00411e07  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00411e0d  50                       push eax
00411e0e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00411e15  51                       push ecx
00411e16  56                       push esi
00411e17  8b f1                    mov esi, ecx
00411e19  89 74 24 04              mov dword ptr [esp + 4], esi
00411e1d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00411e25  e8 16 f2 ff ff           call 0x411040
00411e2a  8b ce                    mov ecx, esi
00411e2c  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00411e34  e8 c7 d4 ff ff           call 0x40f300
00411e39  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00411e3d  5e                       pop esi
00411e3e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00411e45  83 c4 10                 add esp, 0x10
00411e48  c3                       ret
