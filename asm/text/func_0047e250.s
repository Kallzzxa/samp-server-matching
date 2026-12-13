; FUN_0047e250 @ 0x0047e250, 315 bytes
0047e250  64 a1 00 00 00 00        mov    eax,fs:0x0
0047e256  6a ff                    push   0xffffffff
0047e258  68 db 15 4b 00           push   0x4b15db
0047e25d  50                       push   eax
0047e25e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047e263  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047e26a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047e26d  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
0047e270  81 ec 18 01 00 00        sub    esp,0x118
0047e276  85 c9                    test   ecx,ecx
0047e278  53                       push   ebx
0047e279  56                       push   esi
0047e27a  57                       push   edi
0047e27b  0f 84 f0 00 00 00        je     0x47e371
0047e281  8b 9c 24 38 01 00 00     mov    ebx,DWORD PTR [esp+0x138]
0047e288  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047e28c  66 3d e8 03              cmp    ax,0x3e8
0047e290  0f 83 db 00 00 00        jae    0x47e371
0047e296  0f b7 f0                 movzx  esi,ax
0047e299  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
0047e2a0  85 ff                    test   edi,edi
0047e2a2  0f 84 c9 00 00 00        je     0x47e371
0047e2a8  85 d2                    test   edx,edx
0047e2aa  0f 84 c1 00 00 00        je     0x47e371
0047e2b0  66 8b 7b 08              mov    di,WORD PTR [ebx+0x8]
0047e2b4  66 81 ff d0 07           cmp    di,0x7d0
0047e2b9  72 04                    jb     0x47e2bf
0047e2bb  33 d2                    xor    edx,edx
0047e2bd  eb 0a                    jmp    0x47e2c9
0047e2bf  0f b7 f7                 movzx  esi,di
0047e2c2  8b 94 b2 80 62 f4 00     mov    edx,DWORD PTR [edx+esi*4+0xf46280]
0047e2c9  66 3d e8 03              cmp    ax,0x3e8
0047e2cd  0f 83 81 00 00 00        jae    0x47e354
0047e2d3  0f b7 c0                 movzx  eax,ax
0047e2d6  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
0047e2dd  85 f6                    test   esi,esi
0047e2df  74 73                    je     0x47e354
0047e2e1  85 d2                    test   edx,edx
0047e2e3  74 6f                    je     0x47e354
0047e2e5  8d 4c 24 10              lea    ecx,[esp+0x10]
0047e2e9  e8 b2 f5 fc ff           call   0x44d8a0
0047e2ee  8d 4c 24 10              lea    ecx,[esp+0x10]
0047e2f2  c7 84 24 2c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x12c],0x0
0047e2fd  e8 6e fb fc ff           call   0x44de70
0047e302  6a 01                    push   0x1
0047e304  6a 10                    push   0x10
0047e306  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e30a  51                       push   ecx
0047e30b  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047e30f  89 7c 24 18              mov    DWORD PTR [esp+0x18],edi
0047e313  e8 28 fc fc ff           call   0x44df40
0047e318  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e31e  33 d2                    xor    edx,edx
0047e320  66 8b 53 04              mov    dx,WORD PTR [ebx+0x4]
0047e324  6a 02                    push   0x2
0047e326  8d 44 24 14              lea    eax,[esp+0x14]
0047e32a  52                       push   edx
0047e32b  50                       push   eax
0047e32c  68 60 e9 4b 00           push   0x4be960
0047e331  e8 da 58 01 00           call   0x493c10
0047e336  8d 4c 24 10              lea    ecx,[esp+0x10]
0047e33a  c7 86 3d 2d 00 00 01 00 00 00 mov    DWORD PTR [esi+0x2d3d],0x1
0047e344  c7 84 24 2c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x12c],0xffffffff
0047e34f  e8 5c f6 fc ff           call   0x44d9b0
0047e354  5f                       pop    edi
0047e355  5e                       pop    esi
0047e356  b8 01 00 00 00           mov    eax,0x1
0047e35b  5b                       pop    ebx
0047e35c  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047e363  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e36a  81 c4 24 01 00 00        add    esp,0x124
0047e370  c3                       ret
0047e371  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047e378  5f                       pop    edi
0047e379  5e                       pop    esi
0047e37a  33 c0                    xor    eax,eax
0047e37c  5b                       pop    ebx
0047e37d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e384  81 c4 24 01 00 00        add    esp,0x124
0047e38a  c3                       ret
