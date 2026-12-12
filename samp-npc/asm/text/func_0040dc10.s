; FUN_0040dc10 @ 0x0040dc10, 54 bytes
0040dc10  8b 81 03 04 00 00        mov eax, dword ptr [ecx + 0x403]
0040dc16  8b 54 24 04              mov edx, dword ptr [esp + 4]
0040dc1a  8b 4a 0a                 mov ecx, dword ptr [edx + 0xa]
0040dc1d  83 c0 20                 add eax, 0x20
0040dc20  83 f9 07                 cmp ecx, 7
0040dc23  74 0a                    je 0x40dc2f
0040dc25  83 f9 0a                 cmp ecx, 0xa
0040dc28  74 05                    je 0x40dc2f
0040dc2a  83 f9 09                 cmp ecx, 9
0040dc2d  75 03                    jne 0x40dc32
0040dc2f  83 c0 15                 add eax, 0x15
0040dc32  8b 4a 17                 mov ecx, dword ptr [edx + 0x17]
0040dc35  40                       inc eax
0040dc36  85 c9                    test ecx, ecx
0040dc38  76 06                    jbe 0x40dc40
0040dc3a  83 c0 60                 add eax, 0x60
0040dc3d  c2 04 00                 ret 4
0040dc40  83 c0 10                 add eax, 0x10
0040dc43  c2 04 00                 ret 4
