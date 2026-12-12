; FUN_00419d00 @ 0x00419d00, 207 bytes
00419d00  6a ff                    push -1
00419d02  68 0b 4b 43 00           push 0x434b0b
00419d07  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00419d0d  50                       push eax
00419d0e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00419d15  81 ec 20 03 00 00        sub esp, 0x320
00419d1b  8b 84 24 30 03 00 00     mov eax, dword ptr [esp + 0x330]
00419d22  8b 08                    mov ecx, dword ptr [eax]
00419d24  8b 40 04                 mov eax, dword ptr [eax + 4]
00419d27  99                       cdq
00419d28  83 e2 07                 and edx, 7
00419d2b  03 c2                    add eax, edx
00419d2d  c1 f8 03                 sar eax, 3
00419d30  6a 00                    push 0
00419d32  40                       inc eax
00419d33  50                       push eax
00419d34  51                       push ecx
00419d35  8d 4c 24 18              lea ecx, [esp + 0x18]
00419d39  e8 b2 73 fe ff           call 0x4010f0
00419d3e  6a 01                    push 1
00419d40  6a 20                    push 0x20
00419d42  8d 44 24 10              lea eax, [esp + 0x10]
00419d46  50                       push eax
00419d47  8d 4c 24 18              lea ecx, [esp + 0x18]
00419d4b  c7 84 24 34 03 00 00 00 00 00 00 mov dword ptr [esp + 0x334], 0
00419d56  e8 d5 74 fe ff           call 0x401230
00419d5b  6a 01                    push 1
00419d5d  6a 20                    push 0x20
00419d5f  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419d63  51                       push ecx
00419d64  8d 4c 24 18              lea ecx, [esp + 0x18]
00419d68  e8 c3 74 fe ff           call 0x401230
00419d6d  6a 01                    push 1
00419d6f  6a 20                    push 0x20
00419d71  8d 54 24 08              lea edx, [esp + 8]
00419d75  52                       push edx
00419d76  8d 4c 24 18              lea ecx, [esp + 0x18]
00419d7a  e8 b1 74 fe ff           call 0x401230
00419d7f  8b 04 24                 mov eax, dword ptr [esp]
00419d82  3d 00 02 00 00           cmp eax, 0x200
00419d87  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419d8b  7f 1d                    jg 0x419daa
00419d8d  50                       push eax
00419d8e  8d 84 24 24 01 00 00     lea eax, [esp + 0x124]
00419d95  50                       push eax
00419d96  e8 15 78 fe ff           call 0x4015b0
00419d9b  8b 0c 24                 mov ecx, dword ptr [esp]
00419d9e  c6 84 0c 20 01 00 00 00  mov byte ptr [esp + ecx + 0x120], 0
00419da6  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419daa  c7 84 24 28 03 00 00 ff ff ff ff mov dword ptr [esp + 0x328], 0xffffffff
00419db5  e8 b6 73 fe ff           call 0x401170
00419dba  8b 8c 24 20 03 00 00     mov ecx, dword ptr [esp + 0x320]
00419dc1  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00419dc8  81 c4 2c 03 00 00        add esp, 0x32c
00419dce  c3                       ret
