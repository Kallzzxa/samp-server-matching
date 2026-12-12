; FUN_00411e50 @ 0x00411e50, 268 bytes
00411e50  6a ff                    push -1
00411e52  68 ae 48 43 00           push 0x4348ae
00411e57  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00411e5d  50                       push eax
00411e5e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00411e65  51                       push ecx
00411e66  53                       push ebx
00411e67  56                       push esi
00411e68  8b f1                    mov esi, ecx
00411e6a  89 74 24 08              mov dword ptr [esp + 8], esi
00411e6e  e8 ed c7 ff ff           call 0x40e660
00411e73  33 db                    xor ebx, ebx
00411e75  8d 4e 0c                 lea ecx, [esi + 0xc]
00411e78  89 5c 24 14              mov dword ptr [esp + 0x14], ebx
00411e7c  e8 6f 03 ff ff           call 0x4021f0
00411e81  8d 4e 1c                 lea ecx, [esi + 0x1c]
00411e84  e8 f7 fe ff ff           call 0x411d80
00411e89  8d 4e 3c                 lea ecx, [esi + 0x3c]
00411e8c  e8 8f e3 ff ff           call 0x410220
00411e91  8d 4e 54                 lea ecx, [esi + 0x54]
00411e94  c6 44 24 14 03           mov byte ptr [esp + 0x14], 3
00411e99  e8 52 03 ff ff           call 0x4021f0
00411e9e  68 20 22 40 00           push 0x402220
00411ea3  68 f0 21 40 00           push 0x4021f0
00411ea8  6a 04                    push 4
00411eaa  6a 10                    push 0x10
00411eac  8d 46 64                 lea eax, [esi + 0x64]
00411eaf  50                       push eax
00411eb0  c6 44 24 28 04           mov byte ptr [esp + 0x28], 4
00411eb5  e8 ce 32 01 00           call 0x425188
00411eba  8d 8e a4 00 00 00        lea ecx, [esi + 0xa4]
00411ec0  e8 1b 38 00 00           call 0x4156e0
00411ec5  68 40 02 00 00           push 0x240
00411eca  8d 8e ba 00 00 00        lea ecx, [esi + 0xba]
00411ed0  c6 44 24 18 06           mov byte ptr [esp + 0x18], 6
00411ed5  e8 b6 f1 fe ff           call 0x401090
00411eda  8d 8e 07 04 00 00        lea ecx, [esi + 0x407]
00411ee0  c6 44 24 14 07           mov byte ptr [esp + 0x14], 7
00411ee5  e8 f6 bf ff ff           call 0x40dee0
00411eea  8d 8e 63 04 00 00        lea ecx, [esi + 0x463]
00411ef0  c6 44 24 14 08           mov byte ptr [esp + 0x14], 8
00411ef5  e8 06 84 00 00           call 0x41a300
00411efa  8d 8e d6 06 00 00        lea ecx, [esi + 0x6d6]
00411f00  e8 5b c7 ff ff           call 0x40e660
00411f05  8d 8e f2 06 00 00        lea ecx, [esi + 0x6f2]
00411f0b  c6 44 24 14 0a           mov byte ptr [esp + 0x14], 0xa
00411f10  e8 6b 03 ff ff           call 0x402280
00411f15  dd 05 28 58 43 00        fld qword ptr [0x435828]
00411f1b  8b ce                    mov ecx, esi
00411f1d  dd 9e e2 06 00 00        fstp qword ptr [esi + 0x6e2]
00411f23  c6 44 24 14 0b           mov byte ptr [esp + 0x14], 0xb
00411f28  88 9e d5 06 00 00        mov byte ptr [esi + 0x6d5], bl
00411f2e  c7 86 d3 02 00 00 10 27 00 00 mov dword ptr [esi + 0x2d3], 0x2710
00411f38  89 9e ee 06 00 00        mov dword ptr [esi + 0x6ee], ebx
00411f3e  89 9e ea 06 00 00        mov dword ptr [esi + 0x6ea], ebx
00411f44  e8 a7 e8 ff ff           call 0x4107f0
00411f49  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00411f4d  8b c6                    mov eax, esi
00411f4f  5e                       pop esi
00411f50  5b                       pop ebx
00411f51  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00411f58  83 c4 10                 add esp, 0x10
00411f5b  c3                       ret
