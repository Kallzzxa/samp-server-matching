; FUN_0041b910 @ 0x0041b910, 40 bytes
0041b910  57                       push edi
0041b911  8b 7c 24 08              mov edi, dword ptr [esp + 8]
0041b915  83 3f 00                 cmp dword ptr [edi], 0
0041b918  74 1a                    je 0x41b934
0041b91a  57                       push edi
0041b91b  e8 d0 29 00 00           call 0x41e2f0
0041b920  8b 07                    mov eax, dword ptr [edi]
0041b922  50                       push eax
0041b923  e8 65 8c 00 00           call 0x42458d
0041b928  83 c4 08                 add esp, 8
0041b92b  b9 1a 00 00 00           mov ecx, 0x1a
0041b930  33 c0                    xor eax, eax
0041b932  f3 ab                    rep stosd dword ptr es:[edi], eax
0041b934  33 c0                    xor eax, eax
0041b936  5f                       pop edi
0041b937  c3                       ret
