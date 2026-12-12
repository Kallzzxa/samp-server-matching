; FUN_0041e410 @ 0x0041e410, 95 bytes
0041e410  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041e414  8b 08                    mov ecx, dword ptr [eax]
0041e416  8b 41 24                 mov eax, dword ptr [ecx + 0x24]
0041e419  56                       push esi
0041e41a  8b 71 20                 mov esi, dword ptr [ecx + 0x20]
0041e41d  2b c6                    sub eax, esi
0041e41f  57                       push edi
0041e420  0f bf 79 0a              movsx edi, word ptr [ecx + 0xa]
0041e424  99                       cdq
0041e425  f7 ff                    idiv edi
0041e427  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0041e42b  3b f8                    cmp edi, eax
0041e42d  7c 08                    jl 0x41e437
0041e42f  5f                       pop edi
0041e430  b8 14 00 00 00           mov eax, 0x14
0041e435  5e                       pop esi
0041e436  c3                       ret
0041e437  66 8b 51 0a              mov dx, word ptr [ecx + 0xa]
0041e43b  0f bf c2                 movsx eax, dx
0041e43e  0f af c7                 imul eax, edi
0041e441  03 c6                    add eax, esi
0041e443  03 c1                    add eax, ecx
0041e445  66 83 fa 08              cmp dx, 8
0041e449  75 07                    jne 0x41e452
0041e44b  8b 40 04                 mov eax, dword ptr [eax + 4]
0041e44e  03 c1                    add eax, ecx
0041e450  eb 03                    jmp 0x41e455
0041e452  83 c0 04                 add eax, 4
0041e455  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0041e459  8d a4 24 00 00 00 00     lea esp, [esp]
0041e460  8a 08                    mov cl, byte ptr [eax]
0041e462  40                       inc eax
0041e463  88 0a                    mov byte ptr [edx], cl
0041e465  42                       inc edx
0041e466  84 c9                    test cl, cl
0041e468  75 f6                    jne 0x41e460
0041e46a  5f                       pop edi
0041e46b  33 c0                    xor eax, eax
0041e46d  5e                       pop esi
0041e46e  c3                       ret
