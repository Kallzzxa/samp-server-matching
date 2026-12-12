; __ZeroTail @ 0x0043104b, 50 bytes
0043104b  8b 44 24 08              mov eax, dword ptr [esp + 8]
0043104f  6a 20                    push 0x20
00431051  59                       pop ecx
00431052  99                       cdq
00431053  f7 f9                    idiv ecx
00431055  6a 1f                    push 0x1f
00431057  59                       pop ecx
00431058  2b ca                    sub ecx, edx
0043105a  83 ca ff                 or edx, 0xffffffff
0043105d  d3 e2                    shl edx, cl
0043105f  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00431063  f7 d2                    not edx
00431065  85 14 81                 test dword ptr [ecx + eax*4], edx
00431068  74 09                    je 0x431073
0043106a  33 c0                    xor eax, eax
0043106c  c3                       ret
0043106d  83 3c 81 00              cmp dword ptr [ecx + eax*4], 0
00431071  75 f7                    jne 0x43106a
00431073  40                       inc eax
00431074  83 f8 03                 cmp eax, 3
00431077  7c f4                    jl 0x43106d
00431079  33 c0                    xor eax, eax
0043107b  40                       inc eax
0043107c  c3                       ret
