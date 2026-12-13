; FUN_00481950 @ 0x00481950, 62 bytes
00481950  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00481954  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00481957  8b 15 08 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc408
0048195d  8d 41 ff                 lea    eax,[ecx-0x1]
00481960  3b c2                    cmp    eax,edx
00481962  73 0d                    jae    0x481971
00481964  8b 15 04 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc404
0048196a  8b 04 82                 mov    eax,DWORD PTR [edx+eax*4]
0048196d  85 c0                    test   eax,eax
0048196f  75 1a                    jne    0x48198b
00481971  a1 64 c4 4f 00           mov    eax,ds:0x4fc464
00481976  85 c0                    test   eax,eax
00481978  74 0e                    je     0x481988
0048197a  51                       push   ecx
0048197b  68 fc ea 4b 00           push   0x4beafc
00481980  e8 1b 06 01 00           call   0x491fa0
00481985  83 c4 08                 add    esp,0x8
00481988  33 c0                    xor    eax,eax
0048198a  c3                       ret
0048198b  8b 00                    mov    eax,DWORD PTR [eax]
0048198d  c3                       ret
