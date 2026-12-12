; FUN_0042e74e @ 0x0042e74e, 67 bytes
0042e74e  6a 08                    push 8
0042e750  68 00 aa 43 00           push 0x43aa00
0042e755  e8 82 9e ff ff           call 0x4285dc
0042e75a  33 f6                    xor esi, esi
0042e75c  39 35 7c 6f 47 00        cmp dword ptr [0x476f7c], esi
0042e762  75 27                    jne 0x42e78b
0042e764  6a 06                    push 6
0042e766  e8 af 92 ff ff           call 0x427a1a
0042e76b  59                       pop ecx
0042e76c  89 75 fc                 mov dword ptr [ebp - 4], esi
0042e76f  39 35 7c 6f 47 00        cmp dword ptr [0x476f7c], esi
0042e775  75 0b                    jne 0x42e782
0042e777  e8 eb f9 ff ff           call 0x42e167
0042e77c  ff 05 7c 6f 47 00        inc dword ptr [0x476f7c]
0042e782  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042e786  e8 06 00 00 00           call 0x42e791
0042e78b  e8 87 9e ff ff           call 0x428617
0042e790  c3                       ret
