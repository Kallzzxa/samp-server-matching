; FUN_00403f20 @ 0x00403f20, 66 bytes
00403f20  57                       push edi
00403f21  8b 7c 24 08              mov edi, dword ptr [esp + 8]
00403f25  85 ff                    test edi, edi
00403f27  8b d1                    mov edx, ecx
00403f29  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00403f2d  0f b6 82 33 03 00 00     movzx eax, byte ptr [edx + 0x333]
00403f34  75 06                    jne 0x403f3c
00403f36  89 01                    mov dword ptr [ecx], eax
00403f38  5f                       pop edi
00403f39  c2 08 00                 ret 8
00403f3c  56                       push esi
00403f3d  39 01                    cmp dword ptr [ecx], eax
00403f3f  7e 02                    jle 0x403f43
00403f41  89 01                    mov dword ptr [ecx], eax
00403f43  8b 09                    mov ecx, dword ptr [ecx]
00403f45  85 c9                    test ecx, ecx
00403f47  7e 14                    jle 0x403f5d
00403f49  8d b2 33 02 00 00        lea esi, [edx + 0x233]
00403f4f  8b d1                    mov edx, ecx
00403f51  c1 e9 02                 shr ecx, 2
00403f54  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00403f56  8b ca                    mov ecx, edx
00403f58  83 e1 03                 and ecx, 3
00403f5b  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00403f5d  5e                       pop esi
00403f5e  5f                       pop edi
00403f5f  c2 08 00                 ret 8
