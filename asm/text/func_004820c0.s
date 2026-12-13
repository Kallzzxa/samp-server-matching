; FUN_004820c0 @ 0x004820c0, 31 bytes
004820c0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004820c4  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
004820c7  8b 0d 10 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc410
004820cd  48                       dec    eax
004820ce  3b c1                    cmp    eax,ecx
004820d0  72 03                    jb     0x4820d5
004820d2  33 c0                    xor    eax,eax
004820d4  c3                       ret
004820d5  8b 0d 0c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc40c
004820db  8b 04 81                 mov    eax,DWORD PTR [ecx+eax*4]
004820de  c3                       ret
