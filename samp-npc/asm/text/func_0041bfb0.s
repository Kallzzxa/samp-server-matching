; FUN_0041bfb0 @ 0x0041bfb0, 47 bytes
0041bfb0  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bfb4  66 8b 40 04              mov ax, word ptr [eax + 4]
0041bfb8  66 3d e8 03              cmp ax, 0x3e8
0041bfbc  73 1e                    jae 0x41bfdc
0041bfbe  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041bfc4  56                       push esi
0041bfc5  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041bfc8  0f b7 d0                 movzx edx, ax
0041bfcb  83 3c 96 00              cmp dword ptr [esi + edx*4], 0
0041bfcf  5e                       pop esi
0041bfd0  74 0a                    je 0x41bfdc
0041bfd2  50                       push eax
0041bfd3  e8 f8 9f ff ff           call 0x415fd0
0041bfd8  0f b7 c0                 movzx eax, ax
0041bfdb  c3                       ret
0041bfdc  33 c0                    xor eax, eax
0041bfde  c3                       ret
