; FUN_00419dd0 @ 0x00419dd0, 147 bytes
00419dd0  6a ff                    push -1
00419dd2  68 2b 4b 43 00           push 0x434b2b
00419dd7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00419ddd  50                       push eax
00419dde  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00419de5  81 ec 18 01 00 00        sub esp, 0x118
00419deb  8b 84 24 28 01 00 00     mov eax, dword ptr [esp + 0x128]
00419df2  8b 08                    mov ecx, dword ptr [eax]
00419df4  8b 40 04                 mov eax, dword ptr [eax + 4]
00419df7  99                       cdq
00419df8  83 e2 07                 and edx, 7
00419dfb  03 c2                    add eax, edx
00419dfd  c1 f8 03                 sar eax, 3
00419e00  6a 00                    push 0
00419e02  40                       inc eax
00419e03  50                       push eax
00419e04  51                       push ecx
00419e05  8d 4c 24 10              lea ecx, [esp + 0x10]
00419e09  e8 e2 72 fe ff           call 0x4010f0
00419e0e  6a 01                    push 1
00419e10  6a 20                    push 0x20
00419e12  8d 44 24 08              lea eax, [esp + 8]
00419e16  50                       push eax
00419e17  8d 4c 24 10              lea ecx, [esp + 0x10]
00419e1b  c7 84 24 2c 01 00 00 00 00 00 00 mov dword ptr [esp + 0x12c], 0
00419e26  e8 05 74 fe ff           call 0x401230
00419e2b  8b 0c 24                 mov ecx, dword ptr [esp]
00419e2e  51                       push ecx
00419e2f  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00419e35  e8 b6 c5 ff ff           call 0x4163f0
00419e3a  8d 4c 24 04              lea ecx, [esp + 4]
00419e3e  c7 84 24 20 01 00 00 ff ff ff ff mov dword ptr [esp + 0x120], 0xffffffff
00419e49  e8 22 73 fe ff           call 0x401170
00419e4e  8b 8c 24 18 01 00 00     mov ecx, dword ptr [esp + 0x118]
00419e55  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00419e5c  81 c4 24 01 00 00        add esp, 0x124
00419e62  c3                       ret
