; FUN_00405880 @ 0x00405880, 75 bytes
00405880  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00405884  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00405887  83 ec 08                 sub    esp,0x8
0040588a  85 c9                    test   ecx,ecx
0040588c  74 1e                    je     0x4058ac
0040588e  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
00405891  57                       push   edi
00405892  6a 01                    push   0x1
00405894  6a 02                    push   0x2
00405896  50                       push   eax
00405897  8d 7c 24 10              lea    edi,[esp+0x10]
0040589b  e8 50 f6 ff ff           call   0x404ef0
004058a0  83 c4 0c                 add    esp,0xc
004058a3  8b c8                    mov    ecx,eax
004058a5  8b 44 24 04              mov    eax,DWORD PTR [esp+0x4]
004058a9  5f                       pop    edi
004058aa  eb 14                    jmp    0x4058c0
004058ac  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004058af  51                       push   ecx
004058b0  e8 92 a1 09 00           call   0x49fa47
004058b5  33 c9                    xor    ecx,ecx
004058b7  83 c4 04                 add    esp,0x4
004058ba  83 f8 ff                 cmp    eax,0xffffffff
004058bd  0f 95 c1                 setne  cl
004058c0  85 c9                    test   ecx,ecx
004058c2  75 03                    jne    0x4058c7
004058c4  83 c8 ff                 or     eax,0xffffffff
004058c7  83 c4 08                 add    esp,0x8
004058ca  c3                       ret
