; FUN_00403e40 @ 0x00403e40, 96 bytes
00403e40  6a ff                    push -1
00403e42  68 59 44 43 00           push 0x434459
00403e47  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00403e4d  50                       push eax
00403e4e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00403e55  51                       push ecx
00403e56  56                       push esi
00403e57  8b f1                    mov esi, ecx
00403e59  89 74 24 04              mov dword ptr [esp + 4], esi
00403e5d  8d 8e 62 08 00 00        lea ecx, [esi + 0x862]
00403e63  c7 44 24 10 01 00 00 00  mov dword ptr [esp + 0x10], 1
00403e6b  e8 80 f5 00 00           call 0x4133f0
00403e70  8d 8e 3c 07 00 00        lea ecx, [esi + 0x73c]
00403e76  c6 44 24 10 00           mov byte ptr [esp + 0x10], 0
00403e7b  e8 f0 d2 ff ff           call 0x401170
00403e80  8d 4e 0d                 lea ecx, [esi + 0xd]
00403e83  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00403e8b  e8 a0 f3 00 00           call 0x413230
00403e90  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00403e94  5e                       pop esi
00403e95  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00403e9c  83 c4 10                 add esp, 0x10
00403e9f  c3                       ret
