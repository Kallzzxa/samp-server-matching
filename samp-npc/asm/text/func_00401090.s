; FUN_00401090 @ 0x00401090, 86 bytes
00401090  56                       push esi
00401091  57                       push edi
00401092  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
00401096  81 ff 00 01 00 00        cmp edi, 0x100
0040109c  8b f1                    mov esi, ecx
0040109e  c7 06 00 00 00 00        mov dword ptr [esi], 0
004010a4  c7 46 08 00 00 00 00     mov dword ptr [esi + 8], 0
004010ab  7f 18                    jg 0x4010c5
004010ad  8d 46 11                 lea eax, [esi + 0x11]
004010b0  89 46 0c                 mov dword ptr [esi + 0xc], eax
004010b3  5f                       pop edi
004010b4  c7 46 04 00 08 00 00     mov dword ptr [esi + 4], 0x800
004010bb  c6 46 10 01              mov byte ptr [esi + 0x10], 1
004010bf  8b c6                    mov eax, esi
004010c1  5e                       pop esi
004010c2  c2 04 00                 ret 4
004010c5  57                       push edi
004010c6  e8 b0 34 02 00           call 0x42457b
004010cb  83 c4 04                 add esp, 4
004010ce  8d 0c fd 00 00 00 00     lea ecx, [edi*8]
004010d5  89 46 0c                 mov dword ptr [esi + 0xc], eax
004010d8  5f                       pop edi
004010d9  89 4e 04                 mov dword ptr [esi + 4], ecx
004010dc  c6 46 10 01              mov byte ptr [esi + 0x10], 1
004010e0  8b c6                    mov eax, esi
004010e2  5e                       pop esi
004010e3  c2 04 00                 ret 4
