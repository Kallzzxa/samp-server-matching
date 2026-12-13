; FUN_00479f70 @ 0x00479f70, 98 bytes
00479f70  51                       push   ecx
00479f71  8b 0d 44 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc444
00479f77  85 c9                    test   ecx,ecx
00479f79  75 04                    jne    0x479f7f
00479f7b  33 c0                    xor    eax,eax
00479f7d  59                       pop    ecx
00479f7e  c3                       ret
00479f7f  56                       push   esi
00479f80  57                       push   edi
00479f81  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
00479f85  8b 47 04                 mov    eax,DWORD PTR [edi+0x4]
00479f88  50                       push   eax
00479f89  e8 92 cf 01 00           call   0x496f20
00479f8e  8b f0                    mov    esi,eax
00479f90  85 f6                    test   esi,esi
00479f92  74 38                    je     0x479fcc
00479f94  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
00479f97  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00479f9b  8d 44 24 08              lea    eax,[esp+0x8]
00479f9f  50                       push   eax
00479fa0  51                       push   ecx
00479fa1  52                       push   edx
00479fa2  e8 59 91 f8 ff           call   0x403100
00479fa7  8b 47 0c                 mov    eax,DWORD PTR [edi+0xc]
00479faa  8b 4c 24 14              mov    ecx,DWORD PTR [esp+0x14]
00479fae  50                       push   eax
00479faf  6a 00                    push   0x0
00479fb1  6a 00                    push   0x0
00479fb3  81 c6 12 01 00 00        add    esi,0x112
00479fb9  56                       push   esi
00479fba  51                       push   ecx
00479fbb  e8 90 92 f8 ff           call   0x403250
00479fc0  83 c4 20                 add    esp,0x20
00479fc3  5f                       pop    edi
00479fc4  b8 01 00 00 00           mov    eax,0x1
00479fc9  5e                       pop    esi
00479fca  59                       pop    ecx
00479fcb  c3                       ret
00479fcc  5f                       pop    edi
00479fcd  33 c0                    xor    eax,eax
00479fcf  5e                       pop    esi
00479fd0  59                       pop    ecx
00479fd1  c3                       ret
