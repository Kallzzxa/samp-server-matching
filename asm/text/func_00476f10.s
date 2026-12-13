; FUN_00476f10 @ 0x00476f10, 176 bytes
00476f10  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476f16  83 ec 10                 sub    esp,0x10
00476f19  85 c9                    test   ecx,ecx
00476f1b  56                       push   esi
00476f1c  0f 84 97 00 00 00        je     0x476fb9
00476f22  8b 54 24 1c              mov    edx,DWORD PTR [esp+0x1c]
00476f26  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476f2a  66 3d e8 03              cmp    ax,0x3e8
00476f2e  0f 83 85 00 00 00        jae    0x476fb9
00476f34  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476f37  0f b7 f0                 movzx  esi,ax
00476f3a  57                       push   edi
00476f3b  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476f42  85 ff                    test   edi,edi
00476f44  5f                       pop    edi
00476f45  74 72                    je     0x476fb9
00476f47  66 3d e8 03              cmp    ax,0x3e8
00476f4b  72 04                    jb     0x476f51
00476f4d  33 c9                    xor    ecx,ecx
00476f4f  eb 0a                    jmp    0x476f5b
00476f51  0f b7 c0                 movzx  eax,ax
00476f54  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476f5b  8b 42 0c                 mov    eax,DWORD PTR [edx+0xc]
00476f5e  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00476f64  85 c9                    test   ecx,ecx
00476f66  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
00476f6a  8b 42 10                 mov    eax,DWORD PTR [edx+0x10]
00476f6d  89 44 24 0c              mov    DWORD PTR [esp+0xc],eax
00476f71  8b 42 14                 mov    eax,DWORD PTR [edx+0x14]
00476f74  89 44 24 08              mov    DWORD PTR [esp+0x8],eax
00476f78  8b 42 18                 mov    eax,DWORD PTR [edx+0x18]
00476f7b  89 44 24 04              mov    DWORD PTR [esp+0x4],eax
00476f7f  74 38                    je     0x476fb9
00476f81  66 8b 52 08              mov    dx,WORD PTR [edx+0x8]
00476f85  66 81 fa 00 01           cmp    dx,0x100
00476f8a  73 2d                    jae    0x476fb9
00476f8c  0f b7 c2                 movzx  eax,dx
00476f8f  83 3c 81 00              cmp    DWORD PTR [ecx+eax*4],0x0
00476f93  74 24                    je     0x476fb9
00476f95  8b 44 24 04              mov    eax,DWORD PTR [esp+0x4]
00476f99  50                       push   eax
00476f9a  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
00476f9e  50                       push   eax
00476f9f  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
00476fa3  50                       push   eax
00476fa4  8b 44 24 1c              mov    eax,DWORD PTR [esp+0x1c]
00476fa8  50                       push   eax
00476fa9  52                       push   edx
00476faa  e8 b1 8d ff ff           call   0x46fd60
00476faf  b8 01 00 00 00           mov    eax,0x1
00476fb4  5e                       pop    esi
00476fb5  83 c4 10                 add    esp,0x10
00476fb8  c3                       ret
00476fb9  33 c0                    xor    eax,eax
00476fbb  5e                       pop    esi
00476fbc  83 c4 10                 add    esp,0x10
00476fbf  c3                       ret
