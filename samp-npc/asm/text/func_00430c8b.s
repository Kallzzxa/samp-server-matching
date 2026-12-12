; FUN_00430c8b @ 0x00430c8b, 65 bytes
00430c8b  8b 44 24 04              mov eax, dword ptr [esp + 4]
00430c8f  3b 05 14 74 47 00        cmp eax, dword ptr [0x477414]
00430c95  73 1e                    jae 0x430cb5
00430c97  8b c8                    mov ecx, eax
00430c99  83 e0 1f                 and eax, 0x1f
00430c9c  c1 f9 05                 sar ecx, 5
00430c9f  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
00430ca6  8d 04 c0                 lea eax, [eax + eax*8]
00430ca9  8d 04 81                 lea eax, [ecx + eax*4]
00430cac  f6 40 04 01              test byte ptr [eax + 4], 1
00430cb0  74 03                    je 0x430cb5
00430cb2  8b 00                    mov eax, dword ptr [eax]
00430cb4  c3                       ret
00430cb5  e8 22 98 ff ff           call 0x42a4dc
00430cba  c7 00 09 00 00 00        mov dword ptr [eax], 9
00430cc0  e8 20 98 ff ff           call 0x42a4e5
00430cc5  83 20 00                 and dword ptr [eax], 0
00430cc8  83 c8 ff                 or eax, 0xffffffff
00430ccb  c3                       ret
