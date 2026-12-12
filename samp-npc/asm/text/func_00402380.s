; FUN_00402380 @ 0x00402380, 73 bytes
00402380  6a ff                    push -1
00402382  68 38 43 43 00           push 0x434338
00402387  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040238d  50                       push eax
0040238e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00402395  51                       push ecx
00402396  56                       push esi
00402397  8b f1                    mov esi, ecx
00402399  89 74 24 04              mov dword ptr [esp + 4], esi
0040239d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
004023a5  e8 46 ff ff ff           call 0x4022f0
004023aa  8b ce                    mov ecx, esi
004023ac  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
004023b4  e8 67 fe ff ff           call 0x402220
004023b9  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004023bd  5e                       pop esi
004023be  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004023c5  83 c4 10                 add esp, 0x10
004023c8  c3                       ret
