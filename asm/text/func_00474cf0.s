; FUN_00474cf0 @ 0x00474cf0, 169 bytes
00474cf0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00474cf5  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
00474cf8  83 ec 18                 sub    esp,0x18
00474cfb  85 d2                    test   edx,edx
00474cfd  75 06                    jne    0x474d05
00474cff  33 c0                    xor    eax,eax
00474d01  83 c4 18                 add    esp,0x18
00474d04  c3                       ret
00474d05  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
00474d09  66 8b 48 08              mov    cx,WORD PTR [eax+0x8]
00474d0d  66 81 f9 d0 07           cmp    cx,0x7d0
00474d12  53                       push   ebx
00474d13  66 8b 58 0c              mov    bx,WORD PTR [eax+0xc]
00474d17  56                       push   esi
00474d18  8b 70 10                 mov    esi,DWORD PTR [eax+0x10]
00474d1b  89 74 24 14              mov    DWORD PTR [esp+0x14],esi
00474d1f  8b 70 14                 mov    esi,DWORD PTR [eax+0x14]
00474d22  89 74 24 18              mov    DWORD PTR [esp+0x18],esi
00474d26  8b 70 18                 mov    esi,DWORD PTR [eax+0x18]
00474d29  89 74 24 1c              mov    DWORD PTR [esp+0x1c],esi
00474d2d  8b 70 1c                 mov    esi,DWORD PTR [eax+0x1c]
00474d30  57                       push   edi
00474d31  66 8b 78 04              mov    di,WORD PTR [eax+0x4]
00474d35  89 74 24 0c              mov    DWORD PTR [esp+0xc],esi
00474d39  8b 70 20                 mov    esi,DWORD PTR [eax+0x20]
00474d3c  8b 40 24                 mov    eax,DWORD PTR [eax+0x24]
00474d3f  89 74 24 10              mov    DWORD PTR [esp+0x10],esi
00474d43  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
00474d47  73 47                    jae    0x474d90
00474d49  66 81 ff e8 03           cmp    di,0x3e8
00474d4e  73 40                    jae    0x474d90
00474d50  0f b7 c7                 movzx  eax,di
00474d53  05 e9 03 00 00           add    eax,0x3e9
00474d58  69 c0 d0 07 00 00        imul   eax,eax,0x7d0
00474d5e  0f b7 c9                 movzx  ecx,cx
00474d61  03 c1                    add    eax,ecx
00474d63  8b 34 82                 mov    esi,DWORD PTR [edx+eax*4]
00474d66  85 f6                    test   esi,esi
00474d68  74 26                    je     0x474d90
00474d6a  8d 54 24 0c              lea    edx,[esp+0xc]
00474d6e  52                       push   edx
00474d6f  8d 44 24 1c              lea    eax,[esp+0x1c]
00474d73  50                       push   eax
00474d74  53                       push   ebx
00474d75  8b ce                    mov    ecx,esi
00474d77  e8 54 8c 02 00           call   0x49d9d0
00474d7c  57                       push   edi
00474d7d  8b ce                    mov    ecx,esi
00474d7f  e8 3c 92 02 00           call   0x49dfc0
00474d84  5f                       pop    edi
00474d85  5e                       pop    esi
00474d86  b8 01 00 00 00           mov    eax,0x1
00474d8b  5b                       pop    ebx
00474d8c  83 c4 18                 add    esp,0x18
00474d8f  c3                       ret
00474d90  5f                       pop    edi
00474d91  5e                       pop    esi
00474d92  33 c0                    xor    eax,eax
00474d94  5b                       pop    ebx
00474d95  83 c4 18                 add    esp,0x18
00474d98  c3                       ret
