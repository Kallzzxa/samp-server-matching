; FUN_00481990 @ 0x00481990, 79 bytes
00481990  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00481994  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00481997  8b 15 08 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc408
0048199d  8d 41 ff                 lea    eax,[ecx-0x1]
004819a0  3b c2                    cmp    eax,edx
004819a2  73 0d                    jae    0x4819b1
004819a4  8b 15 04 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc404
004819aa  8b 04 82                 mov    eax,DWORD PTR [edx+eax*4]
004819ad  85 c0                    test   eax,eax
004819af  75 1a                    jne    0x4819cb
004819b1  a1 64 c4 4f 00           mov    eax,ds:0x4fc464
004819b6  85 c0                    test   eax,eax
004819b8  74 0e                    je     0x4819c8
004819ba  51                       push   ecx
004819bb  68 2c eb 4b 00           push   0x4beb2c
004819c0  e8 db 05 01 00           call   0x491fa0
004819c5  83 c4 08                 add    esp,0x8
004819c8  33 c0                    xor    eax,eax
004819ca  c3                       ret
004819cb  8b 10                    mov    edx,DWORD PTR [eax]
004819cd  8b 48 10                 mov    ecx,DWORD PTR [eax+0x10]
004819d0  4a                       dec    edx
004819d1  3b ca                    cmp    ecx,edx
004819d3  74 f3                    je     0x4819c8
004819d5  41                       inc    ecx
004819d6  89 48 10                 mov    DWORD PTR [eax+0x10],ecx
004819d9  b8 01 00 00 00           mov    eax,0x1
004819de  c3                       ret
