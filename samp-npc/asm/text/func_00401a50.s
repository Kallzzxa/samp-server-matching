; FUN_00401a50 @ 0x00401a50, 202 bytes
00401a50  56                       push esi
00401a51  8b f1                    mov esi, ecx
00401a53  8b 06                    mov eax, dword ptr [esi]
00401a55  85 c0                    test eax, eax
00401a57  6a 0c                    push 0xc
00401a59  75 2f                    jne 0x401a8a
00401a5b  e8 c7 2d 02 00           call 0x424827
00401a60  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00401a64  89 46 04                 mov dword ptr [esi + 4], eax
00401a67  8b 11                    mov edx, dword ptr [ecx]
00401a69  89 10                    mov dword ptr [eax], edx
00401a6b  8b 46 04                 mov eax, dword ptr [esi + 4]
00401a6e  89 40 08                 mov dword ptr [eax + 8], eax
00401a71  8b 46 04                 mov eax, dword ptr [esi + 4]
00401a74  89 40 04                 mov dword ptr [eax + 4], eax
00401a77  8b 46 04                 mov eax, dword ptr [esi + 4]
00401a7a  83 c4 04                 add esp, 4
00401a7d  c7 06 01 00 00 00        mov dword ptr [esi], 1
00401a83  89 46 08                 mov dword ptr [esi + 8], eax
00401a86  5e                       pop esi
00401a87  c2 04 00                 ret 4
00401a8a  83 f8 01                 cmp eax, 1
00401a8d  75 47                    jne 0x401ad6
00401a8f  e8 93 2d 02 00           call 0x424827
00401a94  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00401a97  89 46 08                 mov dword ptr [esi + 8], eax
00401a9a  89 41 08                 mov dword ptr [ecx + 8], eax
00401a9d  8b 56 04                 mov edx, dword ptr [esi + 4]
00401aa0  8b 46 08                 mov eax, dword ptr [esi + 8]
00401aa3  89 42 04                 mov dword ptr [edx + 4], eax
00401aa6  8b 56 04                 mov edx, dword ptr [esi + 4]
00401aa9  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401aac  89 51 04                 mov dword ptr [ecx + 4], edx
00401aaf  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00401ab2  8b 46 08                 mov eax, dword ptr [esi + 8]
00401ab5  89 48 08                 mov dword ptr [eax + 8], ecx
00401ab8  8b 56 08                 mov edx, dword ptr [esi + 8]
00401abb  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00401abf  8b 08                    mov ecx, dword ptr [eax]
00401ac1  89 0a                    mov dword ptr [edx], ecx
00401ac3  8b 56 08                 mov edx, dword ptr [esi + 8]
00401ac6  83 c4 04                 add esp, 4
00401ac9  89 56 04                 mov dword ptr [esi + 4], edx
00401acc  c7 06 02 00 00 00        mov dword ptr [esi], 2
00401ad2  5e                       pop esi
00401ad3  c2 04 00                 ret 4
00401ad6  e8 4c 2d 02 00           call 0x424827
00401adb  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00401adf  8b 11                    mov edx, dword ptr [ecx]
00401ae1  89 10                    mov dword ptr [eax], edx
00401ae3  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401ae6  8b 51 04                 mov edx, dword ptr [ecx + 4]
00401ae9  89 42 08                 mov dword ptr [edx + 8], eax
00401aec  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401aef  8b 51 04                 mov edx, dword ptr [ecx + 4]
00401af2  89 50 04                 mov dword ptr [eax + 4], edx
00401af5  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401af8  89 41 04                 mov dword ptr [ecx + 4], eax
00401afb  8b 56 08                 mov edx, dword ptr [esi + 8]
00401afe  89 50 08                 mov dword ptr [eax + 8], edx
00401b01  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00401b04  8b 56 04                 mov edx, dword ptr [esi + 4]
00401b07  83 c4 04                 add esp, 4
00401b0a  3b ca                    cmp ecx, edx
00401b0c  75 06                    jne 0x401b14
00401b0e  89 46 04                 mov dword ptr [esi + 4], eax
00401b11  89 46 08                 mov dword ptr [esi + 8], eax
00401b14  ff 06                    inc dword ptr [esi]
00401b16  5e                       pop esi
00401b17  c2 04 00                 ret 4
