; FUN_00425e1d @ 0x00425e1d, 40 bytes
00425e1d  68 80 00 00 00           push 0x80
00425e22  e8 54 e7 ff ff           call 0x42457b
00425e27  85 c0                    test eax, eax
00425e29  59                       pop ecx
00425e2a  a3 6c 85 47 00           mov dword ptr [0x47856c], eax
00425e2f  75 04                    jne 0x425e35
00425e31  6a 18                    push 0x18
00425e33  58                       pop eax
00425e34  c3                       ret
00425e35  83 20 00                 and dword ptr [eax], 0
00425e38  a1 6c 85 47 00           mov eax, dword ptr [0x47856c]
00425e3d  a3 68 85 47 00           mov dword ptr [0x478568], eax
00425e42  33 c0                    xor eax, eax
00425e44  c3                       ret
