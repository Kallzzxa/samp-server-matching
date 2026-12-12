; FUN_0042969f @ 0x0042969f, 50 bytes
0042969f  6a 0c                    push 0xc
004296a1  68 40 6d 43 00           push 0x436d40
004296a6  e8 31 ef ff ff           call 0x4285dc
004296ab  6a 0c                    push 0xc
004296ad  e8 68 e3 ff ff           call 0x427a1a
004296b2  59                       pop ecx
004296b3  83 65 fc 00              and dword ptr [ebp - 4], 0
004296b7  e8 22 ff ff ff           call 0x4295de
004296bc  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004296bf  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004296c3  e8 09 00 00 00           call 0x4296d1
004296c8  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
004296cb  e8 47 ef ff ff           call 0x428617
004296d0  c3                       ret
