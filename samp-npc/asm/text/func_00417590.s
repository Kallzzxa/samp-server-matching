; FUN_00417590 @ 0x00417590, 179 bytes
00417590  6a ff                    push -1
00417592  68 6b 4a 43 00           push 0x434a6b
00417597  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041759d  50                       push eax
0041759e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004175a5  81 ec 38 01 00 00        sub esp, 0x138
004175ab  8b 84 24 48 01 00 00     mov eax, dword ptr [esp + 0x148]
004175b2  8b 50 10                 mov edx, dword ptr [eax + 0x10]
004175b5  56                       push esi
004175b6  8b f1                    mov esi, ecx
004175b8  8b 48 08                 mov ecx, dword ptr [eax + 8]
004175bb  6a 00                    push 0
004175bd  51                       push ecx
004175be  52                       push edx
004175bf  8d 4c 24 34              lea ecx, [esp + 0x34]
004175c3  e8 28 9b fe ff           call 0x4010f0
004175c8  83 7e 0c 02              cmp dword ptr [esi + 0xc], 2
004175cc  c7 84 24 44 01 00 00 00 00 00 00 mov dword ptr [esp + 0x144], 0
004175d7  c6 44 24 07 00           mov byte ptr [esp + 7], 0
004175dc  c6 44 24 06 00           mov byte ptr [esp + 6], 0
004175e1  5e                       pop esi
004175e2  8d 4c 24 24              lea ecx, [esp + 0x24]
004175e6  75 34                    jne 0x41761c
004175e8  6a 01                    push 1
004175ea  6a 08                    push 8
004175ec  8d 44 24 0b              lea eax, [esp + 0xb]
004175f0  50                       push eax
004175f1  e8 3a 9c fe ff           call 0x401230
004175f6  6a 01                    push 1
004175f8  6a 08                    push 8
004175fa  8d 4c 24 0a              lea ecx, [esp + 0xa]
004175fe  51                       push ecx
004175ff  8d 4c 24 30              lea ecx, [esp + 0x30]
00417603  e8 28 9c fe ff           call 0x401230
00417608  6a 1f                    push 0x1f
0041760a  8d 54 24 08              lea edx, [esp + 8]
0041760e  52                       push edx
0041760f  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00417613  e8 98 9f fe ff           call 0x4015b0
00417618  8d 4c 24 24              lea ecx, [esp + 0x24]
0041761c  c7 84 24 40 01 00 00 ff ff ff ff mov dword ptr [esp + 0x140], 0xffffffff
00417627  e8 44 9b fe ff           call 0x401170
0041762c  8b 8c 24 38 01 00 00     mov ecx, dword ptr [esp + 0x138]
00417633  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0041763a  81 c4 44 01 00 00        add esp, 0x144
00417640  c2 04 00                 ret 4
