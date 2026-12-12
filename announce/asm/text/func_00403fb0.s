; FUN_00403fb0 @ 0x00403fb0, 183 bytes
00403fb0  a1 48 ab 40 00           mov eax, dword ptr [0x40ab48]
00403fb5  8b 0d 58 ab 40 00        mov ecx, dword ptr [0x40ab58]
00403fbb  57                       push edi
00403fbc  33 ff                    xor edi, edi
00403fbe  3b c1                    cmp eax, ecx
00403fc0  75 34                    jne 0x403ff6
00403fc2  8d 44 89 50              lea eax, [ecx + ecx*4 + 0x50]
00403fc6  c1 e0 02                 shl eax, 2
00403fc9  50                       push eax
00403fca  ff 35 4c ab 40 00        push dword ptr [0x40ab4c]
00403fd0  57                       push edi
00403fd1  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00403fd7  ff 15 90 70 40 00        call dword ptr [0x407090]
00403fdd  3b c7                    cmp eax, edi
00403fdf  75 04                    jne 0x403fe5
00403fe1  33 c0                    xor eax, eax
00403fe3  5f                       pop edi
00403fe4  c3                       ret
00403fe5  83 05 58 ab 40 00 10     add dword ptr [0x40ab58], 0x10
00403fec  a3 4c ab 40 00           mov dword ptr [0x40ab4c], eax
00403ff1  a1 48 ab 40 00           mov eax, dword ptr [0x40ab48]
00403ff6  8b 0d 4c ab 40 00        mov ecx, dword ptr [0x40ab4c]
00403ffc  56                       push esi
00403ffd  68 c4 41 00 00           push 0x41c4
00404002  6a 08                    push 8
00404004  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
0040400a  8d 04 80                 lea eax, [eax + eax*4]
0040400d  8d 34 81                 lea esi, [ecx + eax*4]
00404010  ff 15 3c 70 40 00        call dword ptr [0x40703c]
00404016  3b c7                    cmp eax, edi
00404018  89 46 10                 mov dword ptr [esi + 0x10], eax
0040401b  75 04                    jne 0x404021
0040401d  33 c0                    xor eax, eax
0040401f  eb 43                    jmp 0x404064
00404021  6a 04                    push 4
00404023  68 00 20 00 00           push 0x2000
00404028  68 00 00 10 00           push 0x100000
0040402d  57                       push edi
0040402e  ff 15 8c 70 40 00        call dword ptr [0x40708c]
00404034  3b c7                    cmp eax, edi
00404036  89 46 0c                 mov dword ptr [esi + 0xc], eax
00404039  75 12                    jne 0x40404d
0040403b  ff 76 10                 push dword ptr [esi + 0x10]
0040403e  57                       push edi
0040403f  ff 35 60 ab 40 00        push dword ptr [0x40ab60]
00404045  ff 15 38 70 40 00        call dword ptr [0x407038]
0040404b  eb d0                    jmp 0x40401d
0040404d  83 4e 08 ff              or dword ptr [esi + 8], 0xffffffff
00404051  89 3e                    mov dword ptr [esi], edi
00404053  89 7e 04                 mov dword ptr [esi + 4], edi
00404056  ff 05 48 ab 40 00        inc dword ptr [0x40ab48]
0040405c  8b 46 10                 mov eax, dword ptr [esi + 0x10]
0040405f  83 08 ff                 or dword ptr [eax], 0xffffffff
00404062  8b c6                    mov eax, esi
00404064  5e                       pop esi
00404065  5f                       pop edi
00404066  c3                       ret
