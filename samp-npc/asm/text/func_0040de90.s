; FUN_0040de90 @ 0x0040de90, 60 bytes
0040de90  56                       push esi
0040de91  8b f1                    mov esi, ecx
0040de93  8b 46 08                 mov eax, dword ptr [esi + 8]
0040de96  85 c0                    test eax, eax
0040de98  74 2e                    je 0x40dec8
0040de9a  3d 00 02 00 00           cmp eax, 0x200
0040de9f  76 20                    jbe 0x40dec1
0040dea1  8a 44 24 08              mov al, byte ptr [esp + 8]
0040dea5  84 c0                    test al, al
0040dea7  75 18                    jne 0x40dec1
0040dea9  8b 06                    mov eax, dword ptr [esi]
0040deab  50                       push eax
0040deac  e8 ed 69 01 00           call 0x42489e
0040deb1  83 c4 04                 add esp, 4
0040deb4  c7 46 08 00 00 00 00     mov dword ptr [esi + 8], 0
0040debb  c7 06 00 00 00 00        mov dword ptr [esi], 0
0040dec1  c7 46 04 00 00 00 00     mov dword ptr [esi + 4], 0
0040dec8  5e                       pop esi
0040dec9  c2 04 00                 ret 4
