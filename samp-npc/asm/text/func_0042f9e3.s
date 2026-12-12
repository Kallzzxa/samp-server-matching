; FUN_0042f9e3 @ 0x0042f9e3, 42 bytes
0042f9e3  8b 44 24 04              mov eax, dword ptr [esp + 4]
0042f9e7  3b 05 14 74 47 00        cmp eax, dword ptr [0x477414]
0042f9ed  72 03                    jb 0x42f9f2
0042f9ef  33 c0                    xor eax, eax
0042f9f1  c3                       ret
0042f9f2  8b c8                    mov ecx, eax
0042f9f4  83 e0 1f                 and eax, 0x1f
0042f9f7  c1 f9 05                 sar ecx, 5
0042f9fa  8b 0c 8d 20 74 47 00     mov ecx, dword ptr [ecx*4 + 0x477420]
0042fa01  8d 04 c0                 lea eax, [eax + eax*8]
0042fa04  0f be 44 81 04           movsx eax, byte ptr [ecx + eax*4 + 4]
0042fa09  83 e0 40                 and eax, 0x40
0042fa0c  c3                       ret
