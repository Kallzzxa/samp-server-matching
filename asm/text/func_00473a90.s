; FUN_00473a90 @ 0x00473a90, 88 bytes
00473a90  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00473a95  83 ec 08                 sub    esp,0x8
00473a98  56                       push   esi
00473a99  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
00473a9c  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
00473aa0  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00473aa3  8b 16                    mov    edx,DWORD PTR [esi]
00473aa5  51                       push   ecx
00473aa6  8d 44 24 08              lea    eax,[esp+0x8]
00473aaa  50                       push   eax
00473aab  8b ce                    mov    ecx,esi
00473aad  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
00473ab3  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
00473ab7  8b 16                    mov    edx,DWORD PTR [esi]
00473ab9  83 ec 08                 sub    esp,0x8
00473abc  8b c4                    mov    eax,esp
00473abe  89 08                    mov    DWORD PTR [eax],ecx
00473ac0  66 8b 4c 24 10           mov    cx,WORD PTR [esp+0x10]
00473ac5  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473ac9  8b ce                    mov    ecx,esi
00473acb  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
00473ad1  85 c0                    test   eax,eax
00473ad3  74 0b                    je     0x473ae0
00473ad5  8b 80 b0 0c 00 00        mov    eax,DWORD PTR [eax+0xcb0]
00473adb  5e                       pop    esi
00473adc  83 c4 08                 add    esp,0x8
00473adf  c3                       ret
00473ae0  83 c8 ff                 or     eax,0xffffffff
00473ae3  5e                       pop    esi
00473ae4  83 c4 08                 add    esp,0x8
00473ae7  c3                       ret
