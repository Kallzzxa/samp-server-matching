; FUN_00401e80 @ 0x00401e80, 73 bytes
00401e80  6a ff                    push -1
00401e82  68 f8 42 43 00           push 0x4342f8
00401e87  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00401e8d  50                       push eax
00401e8e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00401e95  51                       push ecx
00401e96  56                       push esi
00401e97  8b f1                    mov esi, ecx
00401e99  89 74 24 04              mov dword ptr [esp + 4], esi
00401e9d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00401ea5  e8 06 c5 00 00           call 0x40e3b0
00401eaa  8b ce                    mov ecx, esi
00401eac  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00401eb4  e8 27 d3 00 00           call 0x40f1e0
00401eb9  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00401ebd  5e                       pop esi
00401ebe  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00401ec5  83 c4 10                 add esp, 0x10
00401ec8  c3                       ret
