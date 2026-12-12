; FUN_0042f79a @ 0x0042f79a, 32 bytes
0042f79a  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
0042f79d  81 7d e4 17 00 00 c0     cmp dword ptr [ebp - 0x1c], 0xc0000017
0042f7a4  75 08                    jne 0x42f7ae
0042f7a6  6a 08                    push 8
0042f7a8  ff 15 18 51 43 00        call dword ptr [0x435118]
0042f7ae  33 c0                    xor eax, eax
0042f7b0  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042f7b4  e8 5e 8e ff ff           call 0x428617
0042f7b9  c3                       ret
