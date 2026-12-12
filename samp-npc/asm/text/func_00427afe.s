; FUN_00427afe @ 0x00427afe, 43 bytes
00427afe  a1 24 75 47 00           mov eax, dword ptr [0x477524]
00427b03  8d 0c 80                 lea ecx, [eax + eax*4]
00427b06  a1 28 75 47 00           mov eax, dword ptr [0x477528]
00427b0b  8d 0c 88                 lea ecx, [eax + ecx*4]
00427b0e  eb 12                    jmp 0x427b22
00427b10  8b 54 24 04              mov edx, dword ptr [esp + 4]
00427b14  2b 50 0c                 sub edx, dword ptr [eax + 0xc]
00427b17  81 fa 00 00 10 00        cmp edx, 0x100000
00427b1d  72 09                    jb 0x427b28
00427b1f  83 c0 14                 add eax, 0x14
00427b22  3b c1                    cmp eax, ecx
00427b24  72 ea                    jb 0x427b10
00427b26  33 c0                    xor eax, eax
00427b28  c3                       ret
