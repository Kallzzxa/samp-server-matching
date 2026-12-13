; FUN_00473af0 @ 0x00473af0, 117 bytes
00473af0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00473af5  83 ec 08                 sub    esp,0x8
00473af8  56                       push   esi
00473af9  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
00473afc  8b 16                    mov    edx,DWORD PTR [esi]
00473afe  57                       push   edi
00473aff  8b 7c 24 18              mov    edi,DWORD PTR [esp+0x18]
00473b03  8b 47 04                 mov    eax,DWORD PTR [edi+0x4]
00473b06  50                       push   eax
00473b07  8d 4c 24 0c              lea    ecx,[esp+0xc]
00473b0b  51                       push   ecx
00473b0c  8b ce                    mov    ecx,esi
00473b0e  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
00473b14  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00473b18  8b 16                    mov    edx,DWORD PTR [esi]
00473b1a  83 ec 08                 sub    esp,0x8
00473b1d  8b c4                    mov    eax,esp
00473b1f  89 08                    mov    DWORD PTR [eax],ecx
00473b21  66 8b 4c 24 14           mov    cx,WORD PTR [esp+0x14]
00473b26  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473b2a  8b ce                    mov    ecx,esi
00473b2c  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
00473b32  85 c0                    test   eax,eax
00473b34  74 27                    je     0x473b5d
00473b36  8b 57 0c                 mov    edx,DWORD PTR [edi+0xc]
00473b39  52                       push   edx
00473b3a  6a 01                    push   0x1
00473b3c  8d 4c 24 10              lea    ecx,[esp+0x10]
00473b40  e8 3b b4 fd ff           call   0x44ef80
00473b45  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00473b49  50                       push   eax
00473b4a  8b 47 08                 mov    eax,DWORD PTR [edi+0x8]
00473b4d  50                       push   eax
00473b4e  51                       push   ecx
00473b4f  e8 5c c1 ff ff           call   0x46fcb0
00473b54  83 c4 10                 add    esp,0x10
00473b57  5f                       pop    edi
00473b58  5e                       pop    esi
00473b59  83 c4 08                 add    esp,0x8
00473b5c  c3                       ret
00473b5d  5f                       pop    edi
00473b5e  33 c0                    xor    eax,eax
00473b60  5e                       pop    esi
00473b61  83 c4 08                 add    esp,0x8
00473b64  c3                       ret
