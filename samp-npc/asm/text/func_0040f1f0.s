; FUN_0040f1f0 @ 0x0040f1f0, 73 bytes
0040f1f0  6a ff                    push -1
0040f1f2  68 f8 46 43 00           push 0x4346f8
0040f1f7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040f1fd  50                       push eax
0040f1fe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040f205  51                       push ecx
0040f206  56                       push esi
0040f207  8b f1                    mov esi, ecx
0040f209  89 74 24 04              mov dword ptr [esp + 4], esi
0040f20d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0040f215  e8 96 f1 ff ff           call 0x40e3b0
0040f21a  8b ce                    mov ecx, esi
0040f21c  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
0040f224  e8 b7 ff ff ff           call 0x40f1e0
0040f229  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040f22d  5e                       pop esi
0040f22e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040f235  83 c4 10                 add esp, 0x10
0040f238  c3                       ret
