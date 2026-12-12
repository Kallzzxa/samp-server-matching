; FUN_0041b990 @ 0x0041b990, 16 bytes
0041b990  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041b994  8b 08                    mov ecx, dword ptr [eax]
0041b996  8b 41 10                 mov eax, dword ptr [ecx + 0x10]
0041b999  03 c1                    add eax, ecx
0041b99b  03 44 24 08              add eax, dword ptr [esp + 8]
0041b99f  c3                       ret
