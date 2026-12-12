; FUN_00419b80 @ 0x00419b80, 167 bytes
00419b80  6a ff                    push -1
00419b82  68 2b 4b 43 00           push 0x434b2b
00419b87  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00419b8d  50                       push eax
00419b8e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00419b95  81 ec 14 01 00 00        sub esp, 0x114
00419b9b  8b 84 24 24 01 00 00     mov eax, dword ptr [esp + 0x124]
00419ba2  8b 08                    mov ecx, dword ptr [eax]
00419ba4  8b 40 04                 mov eax, dword ptr [eax + 4]
00419ba7  99                       cdq
00419ba8  83 e2 07                 and edx, 7
00419bab  03 c2                    add eax, edx
00419bad  c1 f8 03                 sar eax, 3
00419bb0  6a 00                    push 0
00419bb2  40                       inc eax
00419bb3  50                       push eax
00419bb4  51                       push ecx
00419bb5  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419bb9  e8 32 75 fe ff           call 0x4010f0
00419bbe  6a 01                    push 1
00419bc0  6a 20                    push 0x20
00419bc2  68 a6 30 45 00           push 0x4530a6
00419bc7  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419bcb  c7 84 24 28 01 00 00 00 00 00 00 mov dword ptr [esp + 0x128], 0
00419bd6  e8 55 76 fe ff           call 0x401230
00419bdb  6a 01                    push 1
00419bdd  6a 20                    push 0x20
00419bdf  68 aa 30 45 00           push 0x4530aa
00419be4  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419be8  e8 43 76 fe ff           call 0x401230
00419bed  6a 01                    push 1
00419bef  6a 20                    push 0x20
00419bf1  68 ae 30 45 00           push 0x4530ae
00419bf6  8d 4c 24 0c              lea ecx, [esp + 0xc]
00419bfa  e8 31 76 fe ff           call 0x401230
00419bff  8d 0c 24                 lea ecx, [esp]
00419c02  c7 84 24 1c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x11c], 0xffffffff
00419c0d  e8 5e 75 fe ff           call 0x401170
00419c12  8b 8c 24 14 01 00 00     mov ecx, dword ptr [esp + 0x114]
00419c19  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00419c20  81 c4 20 01 00 00        add esp, 0x120
00419c26  c3                       ret
