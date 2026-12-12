; FUN_00418e90 @ 0x00418e90, 180 bytes
00418e90  6a ff                    push -1
00418e92  68 eb 4a 43 00           push 0x434aeb
00418e97  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00418e9d  50                       push eax
00418e9e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418ea5  81 ec 18 01 00 00        sub esp, 0x118
00418eab  8b 84 24 28 01 00 00     mov eax, dword ptr [esp + 0x128]
00418eb2  8b 08                    mov ecx, dword ptr [eax]
00418eb4  8b 40 04                 mov eax, dword ptr [eax + 4]
00418eb7  99                       cdq
00418eb8  83 e2 07                 and edx, 7
00418ebb  03 c2                    add eax, edx
00418ebd  56                       push esi
00418ebe  c1 f8 03                 sar eax, 3
00418ec1  6a 00                    push 0
00418ec3  40                       inc eax
00418ec4  50                       push eax
00418ec5  51                       push ecx
00418ec6  8d 4c 24 14              lea ecx, [esp + 0x14]
00418eca  e8 21 82 fe ff           call 0x4010f0
00418ecf  6a 01                    push 1
00418ed1  6a 10                    push 0x10
00418ed3  8d 44 24 0c              lea eax, [esp + 0xc]
00418ed7  50                       push eax
00418ed8  8d 4c 24 14              lea ecx, [esp + 0x14]
00418edc  c7 84 24 30 01 00 00 00 00 00 00 mov dword ptr [esp + 0x130], 0
00418ee7  e8 44 83 fe ff           call 0x401230
00418eec  66 8b 4c 24 04           mov cx, word ptr [esp + 4]
00418ef1  66 81 f9 e8 03           cmp cx, 0x3e8
00418ef6  8b 35 88 6c 47 00        mov esi, dword ptr [0x476c88]
00418efc  8b 46 04                 mov eax, dword ptr [esi + 4]
00418eff  73 19                    jae 0x418f1a
00418f01  0f b7 d1                 movzx edx, cx
00418f04  83 3c 90 00              cmp dword ptr [eax + edx*4], 0
00418f08  74 10                    je 0x418f1a
00418f0a  8b 8e 86 03 00 00        mov ecx, dword ptr [esi + 0x386]
00418f10  85 c9                    test ecx, ecx
00418f12  74 06                    je 0x418f1a
00418f14  52                       push edx
00418f15  e8 86 1d 00 00           call 0x41aca0
00418f1a  8d 4c 24 08              lea ecx, [esp + 8]
00418f1e  c7 84 24 24 01 00 00 ff ff ff ff mov dword ptr [esp + 0x124], 0xffffffff
00418f29  e8 42 82 fe ff           call 0x401170
00418f2e  8b 8c 24 1c 01 00 00     mov ecx, dword ptr [esp + 0x11c]
00418f35  5e                       pop esi
00418f36  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00418f3d  81 c4 24 01 00 00        add esp, 0x124
00418f43  c3                       ret
