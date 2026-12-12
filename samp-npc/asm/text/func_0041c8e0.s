; FUN_0041c8e0 @ 0x0041c8e0, 55 bytes
0041c8e0  6a 18                    push 0x18
0041c8e2  e8 40 7f 00 00           call 0x424827
0041c8e7  83 c4 04                 add esp, 4
0041c8ea  85 c0                    test eax, eax
0041c8ec  74 06                    je 0x41c8f4
0041c8ee  c7 00 00 00 00 00        mov dword ptr [eax], 0
0041c8f4  8d 48 04                 lea ecx, [eax + 4]
0041c8f7  85 c9                    test ecx, ecx
0041c8f9  74 06                    je 0x41c901
0041c8fb  c7 01 00 00 00 00        mov dword ptr [ecx], 0
0041c901  8d 48 08                 lea ecx, [eax + 8]
0041c904  85 c9                    test ecx, ecx
0041c906  74 06                    je 0x41c90e
0041c908  c7 01 00 00 00 00        mov dword ptr [ecx], 0
0041c90e  c6 40 14 01              mov byte ptr [eax + 0x14], 1
0041c912  c6 40 15 00              mov byte ptr [eax + 0x15], 0
0041c916  c3                       ret
