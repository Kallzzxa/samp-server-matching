; FUN_004708c0 @ 0x004708c0, 28 bytes
004708c0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004708c4  33 c9                    xor    ecx,ecx
004708c6  66 8b 48 04              mov    cx,WORD PTR [eax+0x4]
004708ca  51                       push   ecx
004708cb  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004708d1  e8 6a 37 02 00           call   0x494040
004708d6  b8 01 00 00 00           mov    eax,0x1
004708db  c3                       ret
