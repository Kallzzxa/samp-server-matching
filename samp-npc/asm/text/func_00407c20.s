; FUN_00407c20 @ 0x00407c20, 73 bytes
00407c20  6a ff                    push -1
00407c22  68 f8 44 43 00           push 0x4344f8
00407c27  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00407c2d  50                       push eax
00407c2e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00407c35  51                       push ecx
00407c36  56                       push esi
00407c37  8b f1                    mov esi, ecx
00407c39  89 74 24 04              mov dword ptr [esp + 4], esi
00407c3d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00407c45  e8 46 db 00 00           call 0x415790
00407c4a  8b ce                    mov ecx, esi
00407c4c  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00407c54  e8 17 6a 00 00           call 0x40e670
00407c59  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00407c5d  5e                       pop esi
00407c5e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00407c65  83 c4 10                 add esp, 0x10
00407c68  c3                       ret
