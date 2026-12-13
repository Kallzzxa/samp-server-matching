; FUN_00479f10 @ 0x00479f10, 95 bytes
00479f10  51                       push   ecx
00479f11  8b 0d 44 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc444
00479f17  85 c9                    test   ecx,ecx
00479f19  75 04                    jne    0x479f1f
00479f1b  33 c0                    xor    eax,eax
00479f1d  59                       pop    ecx
00479f1e  c3                       ret
00479f1f  56                       push   esi
00479f20  57                       push   edi
00479f21  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
00479f25  8b 47 04                 mov    eax,DWORD PTR [edi+0x4]
00479f28  50                       push   eax
00479f29  e8 b2 cf 01 00           call   0x496ee0
00479f2e  8b f0                    mov    esi,eax
00479f30  85 f6                    test   esi,esi
00479f32  74 35                    je     0x479f69
00479f34  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
00479f37  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00479f3b  8d 44 24 08              lea    eax,[esp+0x8]
00479f3f  50                       push   eax
00479f40  51                       push   ecx
00479f41  52                       push   edx
00479f42  e8 b9 91 f8 ff           call   0x403100
00479f47  8b 47 0c                 mov    eax,DWORD PTR [edi+0xc]
00479f4a  8b 4c 24 14              mov    ecx,DWORD PTR [esp+0x14]
00479f4e  50                       push   eax
00479f4f  6a 00                    push   0x0
00479f51  6a 00                    push   0x0
00479f53  83 c6 0d                 add    esi,0xd
00479f56  56                       push   esi
00479f57  51                       push   ecx
00479f58  e8 f3 92 f8 ff           call   0x403250
00479f5d  83 c4 20                 add    esp,0x20
00479f60  5f                       pop    edi
00479f61  b8 01 00 00 00           mov    eax,0x1
00479f66  5e                       pop    esi
00479f67  59                       pop    ecx
00479f68  c3                       ret
00479f69  5f                       pop    edi
00479f6a  33 c0                    xor    eax,eax
00479f6c  5e                       pop    esi
00479f6d  59                       pop    ecx
00479f6e  c3                       ret
