; FUN_00481a20 @ 0x00481a20, 149 bytes
00481a20  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00481a24  8b 0d 08 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc408
00481a2a  56                       push   esi
00481a2b  8b 72 04                 mov    esi,DWORD PTR [edx+0x4]
00481a2e  8d 46 ff                 lea    eax,[esi-0x1]
00481a31  3b c1                    cmp    eax,ecx
00481a33  73 0d                    jae    0x481a42
00481a35  8b 0d 04 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc404
00481a3b  8b 0c 81                 mov    ecx,DWORD PTR [ecx+eax*4]
00481a3e  85 c9                    test   ecx,ecx
00481a40  75 1b                    jne    0x481a5d
00481a42  a1 64 c4 4f 00           mov    eax,ds:0x4fc464
00481a47  85 c0                    test   eax,eax
00481a49  74 66                    je     0x481ab1
00481a4b  56                       push   esi
00481a4c  68 90 eb 4b 00           push   0x4beb90
00481a51  e8 4a 05 01 00           call   0x491fa0
00481a56  83 c4 08                 add    esp,0x8
00481a59  33 c0                    xor    eax,eax
00481a5b  5e                       pop    esi
00481a5c  c3                       ret
00481a5d  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00481a60  85 c0                    test   eax,eax
00481a62  7c 33                    jl     0x481a97
00481a64  3b 41 04                 cmp    eax,DWORD PTR [ecx+0x4]
00481a67  7d 2e                    jge    0x481a97
00481a69  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00481a6c  8b 04 81                 mov    eax,DWORD PTR [ecx+eax*4]
00481a6f  85 c0                    test   eax,eax
00481a71  8b 4a 10                 mov    ecx,DWORD PTR [edx+0x10]
00481a74  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
00481a77  51                       push   ecx
00481a78  74 03                    je     0x481a7d
00481a7a  50                       push   eax
00481a7b  eb 05                    jmp    0x481a82
00481a7d  68 04 64 4b 00           push   0x4b6404
00481a82  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
00481a86  52                       push   edx
00481a87  50                       push   eax
00481a88  e8 23 e2 fe ff           call   0x46fcb0
00481a8d  83 c4 10                 add    esp,0x10
00481a90  b8 01 00 00 00           mov    eax,0x1
00481a95  5e                       pop    esi
00481a96  c3                       ret
00481a97  8b 4a 10                 mov    ecx,DWORD PTR [edx+0x10]
00481a9a  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
00481a9d  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00481aa1  51                       push   ecx
00481aa2  68 04 64 4b 00           push   0x4b6404
00481aa7  52                       push   edx
00481aa8  50                       push   eax
00481aa9  e8 02 e2 fe ff           call   0x46fcb0
00481aae  83 c4 10                 add    esp,0x10
00481ab1  33 c0                    xor    eax,eax
00481ab3  5e                       pop    esi
00481ab4  c3                       ret
