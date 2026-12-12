; FUN_0040f3b0 @ 0x0040f3b0, 32 bytes
0040f3b0  8b 41 08                 mov eax, dword ptr [ecx + 8]
0040f3b3  85 c0                    test eax, eax
0040f3b5  75 0e                    jne 0x40f3c5
0040f3b7  68 51 01 00 00           push 0x151
0040f3bc  e8 66 54 01 00           call 0x424827
0040f3c1  83 c4 04                 add esp, 4
0040f3c4  c3                       ret
0040f3c5  8b 51 04                 mov edx, dword ptr [ecx + 4]
0040f3c8  8b 44 82 fc              mov eax, dword ptr [edx + eax*4 - 4]
0040f3cc  ff 49 08                 dec dword ptr [ecx + 8]
0040f3cf  c3                       ret
