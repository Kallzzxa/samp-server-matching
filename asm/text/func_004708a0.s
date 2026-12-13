; FUN_004708a0 @ 0x004708a0, 29 bytes
004708a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004708a5  8b 48 10                 mov    ecx,DWORD PTR [eax+0x10]
004708a8  85 c9                    test   ecx,ecx
004708aa  75 03                    jne    0x4708af
004708ac  33 c0                    xor    eax,eax
004708ae  c3                       ret
004708af  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004708b3  8b 42 04                 mov    eax,DWORD PTR [edx+0x4]
004708b6  50                       push   eax
004708b7  e8 a4 50 ff ff           call   0x465960
004708bc  c3                       ret
