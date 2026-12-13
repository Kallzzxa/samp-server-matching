; FUN_00481b70 @ 0x00481b70, 105 bytes
00481b70  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00481b74  8b 4a 04                 mov    ecx,DWORD PTR [edx+0x4]
00481b77  56                       push   esi
00481b78  8b 35 08 c4 4f 00        mov    esi,DWORD PTR ds:0x4fc408
00481b7e  8d 41 ff                 lea    eax,[ecx-0x1]
00481b81  3b c6                    cmp    eax,esi
00481b83  73 0d                    jae    0x481b92
00481b85  8b 35 04 c4 4f 00        mov    esi,DWORD PTR ds:0x4fc404
00481b8b  8b 04 86                 mov    eax,DWORD PTR [esi+eax*4]
00481b8e  85 c0                    test   eax,eax
00481b90  75 1b                    jne    0x481bad
00481b92  a1 64 c4 4f 00           mov    eax,ds:0x4fc464
00481b97  85 c0                    test   eax,eax
00481b99  74 0e                    je     0x481ba9
00481b9b  51                       push   ecx
00481b9c  68 f8 eb 4b 00           push   0x4bebf8
00481ba1  e8 fa 03 01 00           call   0x491fa0
00481ba6  83 c4 08                 add    esp,0x8
00481ba9  33 c0                    xor    eax,eax
00481bab  5e                       pop    esi
00481bac  c3                       ret
00481bad  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
00481bb0  85 c9                    test   ecx,ecx
00481bb2  7c f5                    jl     0x481ba9
00481bb4  8b 50 04                 mov    edx,DWORD PTR [eax+0x4]
00481bb7  3b ca                    cmp    ecx,edx
00481bb9  7d ee                    jge    0x481ba9
00481bbb  8b 70 10                 mov    esi,DWORD PTR [eax+0x10]
00481bbe  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00481bc1  46                       inc    esi
00481bc2  0f af f2                 imul   esi,edx
00481bc5  03 f1                    add    esi,ecx
00481bc7  8b 04 b0                 mov    eax,DWORD PTR [eax+esi*4]
00481bca  85 c0                    test   eax,eax
00481bcc  74 db                    je     0x481ba9
00481bce  50                       push   eax
00481bcf  e8 1c dc 01 00           call   0x49f7f0
00481bd4  83 c4 04                 add    esp,0x4
00481bd7  5e                       pop    esi
00481bd8  c3                       ret
