; FUN_004060e0 @ 0x004060e0, 89 bytes
004060e0  33 c0                    xor eax, eax
004060e2  8d 91 81 00 00 00        lea edx, [ecx + 0x81]
004060e8  89 02                    mov dword ptr [edx], eax
004060ea  89 42 04                 mov dword ptr [edx + 4], eax
004060ed  89 42 08                 mov dword ptr [edx + 8], eax
004060f0  89 42 0c                 mov dword ptr [edx + 0xc], eax
004060f3  89 42 10                 mov dword ptr [edx + 0x10], eax
004060f6  89 42 14                 mov dword ptr [edx + 0x14], eax
004060f9  89 42 18                 mov dword ptr [edx + 0x18], eax
004060fc  89 42 1c                 mov dword ptr [edx + 0x1c], eax
004060ff  8d 91 c1 00 00 00        lea edx, [ecx + 0xc1]
00406105  89 02                    mov dword ptr [edx], eax
00406107  89 42 04                 mov dword ptr [edx + 4], eax
0040610a  89 42 08                 mov dword ptr [edx + 8], eax
0040610d  89 42 0c                 mov dword ptr [edx + 0xc], eax
00406110  8d 91 f1 00 00 00        lea edx, [ecx + 0xf1]
00406116  89 02                    mov dword ptr [edx], eax
00406118  89 42 04                 mov dword ptr [edx + 4], eax
0040611b  89 42 08                 mov dword ptr [edx + 8], eax
0040611e  89 42 0c                 mov dword ptr [edx + 0xc], eax
00406121  8d 91 21 01 00 00        lea edx, [ecx + 0x121]
00406127  89 02                    mov dword ptr [edx], eax
00406129  89 42 04                 mov dword ptr [edx + 4], eax
0040612c  89 42 08                 mov dword ptr [edx + 8], eax
0040612f  89 42 0c                 mov dword ptr [edx + 0xc], eax
00406132  88 81 80 00 00 00        mov byte ptr [ecx + 0x80], al
00406138  c3                       ret
