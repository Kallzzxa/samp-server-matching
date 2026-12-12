; FUN_004184f0 @ 0x004184f0, 132 bytes
004184f0  6a ff                    push -1
004184f2  68 eb 4a 43 00           push 0x434aeb
004184f7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004184fd  50                       push eax
004184fe  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418505  81 ec 14 01 00 00        sub esp, 0x114
0041850b  8b 84 24 24 01 00 00     mov eax, dword ptr [esp + 0x124]
00418512  8b 08                    mov ecx, dword ptr [eax]
00418514  8b 40 04                 mov eax, dword ptr [eax + 4]
00418517  99                       cdq
00418518  83 e2 07                 and edx, 7
0041851b  03 c2                    add eax, edx
0041851d  c1 f8 03                 sar eax, 3
00418520  6a 00                    push 0
00418522  40                       inc eax
00418523  50                       push eax
00418524  51                       push ecx
00418525  8d 4c 24 0c              lea ecx, [esp + 0xc]
00418529  e8 c2 8b fe ff           call 0x4010f0
0041852e  68 28 01 00 00           push 0x128
00418533  68 f0 53 47 00           push 0x4753f0
00418538  8d 4c 24 08              lea ecx, [esp + 8]
0041853c  c7 84 24 24 01 00 00 00 00 00 00 mov dword ptr [esp + 0x124], 0
00418547  e8 64 90 fe ff           call 0x4015b0
0041854c  8d 0c 24                 lea ecx, [esp]
0041854f  c7 84 24 1c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x11c], 0xffffffff
0041855a  e8 11 8c fe ff           call 0x401170
0041855f  8b 8c 24 14 01 00 00     mov ecx, dword ptr [esp + 0x114]
00418566  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041856d  81 c4 20 01 00 00        add esp, 0x120
00418573  c3                       ret
