; FUN_00429cdd @ 0x00429cdd, 111 bytes
00429cdd  8b 45 c8                 mov eax, dword ptr [ebp - 0x38]
00429ce0  89 47 fc                 mov dword ptr [edi - 4], eax
00429ce3  ff 75 c4                 push dword ptr [ebp - 0x3c]
00429ce6  e8 38 b2 ff ff           call 0x424f23
00429ceb  59                       pop ecx
00429cec  e8 22 fa ff ff           call 0x429713
00429cf1  8b 4d c0                 mov ecx, dword ptr [ebp - 0x40]
00429cf4  89 48 7c                 mov dword ptr [eax + 0x7c], ecx
00429cf7  e8 17 fa ff ff           call 0x429713
00429cfc  8b 4d bc                 mov ecx, dword ptr [ebp - 0x44]
00429cff  89 88 80 00 00 00        mov dword ptr [eax + 0x80], ecx
00429d05  81 3e 63 73 6d e0        cmp dword ptr [esi], 0xe06d7363
00429d0b  75 3e                    jne 0x429d4b
00429d0d  83 7e 10 03              cmp dword ptr [esi + 0x10], 3
00429d11  75 38                    jne 0x429d4b
00429d13  8b 46 14                 mov eax, dword ptr [esi + 0x14]
00429d16  3d 20 05 93 19           cmp eax, 0x19930520
00429d1b  74 07                    je 0x429d24
00429d1d  3d 21 05 93 19           cmp eax, 0x19930521
00429d22  75 27                    jne 0x429d4b
00429d24  83 7d b8 00              cmp dword ptr [ebp - 0x48], 0
00429d28  75 21                    jne 0x429d4b
00429d2a  83 7d e0 00              cmp dword ptr [ebp - 0x20], 0
00429d2e  74 1b                    je 0x429d4b
00429d30  ff 76 18                 push dword ptr [esi + 0x18]
00429d33  e8 ca b1 ff ff           call 0x424f02
00429d38  59                       pop ecx
00429d39  85 c0                    test eax, eax
00429d3b  74 0e                    je 0x429d4b
00429d3d  e8 30 b3 ff ff           call 0x425072
00429d42  50                       push eax
00429d43  56                       push esi
00429d44  e8 db fd ff ff           call 0x429b24
00429d49  59                       pop ecx
00429d4a  59                       pop ecx
00429d4b  c3                       ret
