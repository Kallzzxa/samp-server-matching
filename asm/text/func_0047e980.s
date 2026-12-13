; FUN_0047e980 @ 0x0047e980, 304 bytes
0047e980  64 a1 00 00 00 00        mov    eax,fs:0x0
0047e986  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047e98c  6a ff                    push   0xffffffff
0047e98e  68 db 15 4b 00           push   0x4b15db
0047e993  50                       push   eax
0047e994  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047e99b  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047e99e  81 ec 18 01 00 00        sub    esp,0x118
0047e9a4  85 c9                    test   ecx,ecx
0047e9a6  53                       push   ebx
0047e9a7  56                       push   esi
0047e9a8  57                       push   edi
0047e9a9  0f 84 e7 00 00 00        je     0x47ea96
0047e9af  8b b4 24 38 01 00 00     mov    esi,DWORD PTR [esp+0x138]
0047e9b6  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047e9ba  66 3d e8 03              cmp    ax,0x3e8
0047e9be  0f 83 d2 00 00 00        jae    0x47ea96
0047e9c4  0f b7 f8                 movzx  edi,ax
0047e9c7  8b 9c b9 e4 4d 02 00     mov    ebx,DWORD PTR [ecx+edi*4+0x24de4]
0047e9ce  85 db                    test   ebx,ebx
0047e9d0  0f 84 c0 00 00 00        je     0x47ea96
0047e9d6  8b 4a 14                 mov    ecx,DWORD PTR [edx+0x14]
0047e9d9  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047e9dd  66 81 fa d0 07           cmp    dx,0x7d0
0047e9e2  0f 83 91 00 00 00        jae    0x47ea79
0047e9e8  66 3d e8 03              cmp    ax,0x3e8
0047e9ec  0f 83 87 00 00 00        jae    0x47ea79
0047e9f2  0f b7 f8                 movzx  edi,ax
0047e9f5  81 c7 e9 03 00 00        add    edi,0x3e9
0047e9fb  69 ff d0 07 00 00        imul   edi,edi,0x7d0
0047ea01  0f b7 da                 movzx  ebx,dx
0047ea04  03 fb                    add    edi,ebx
0047ea06  83 3c b9 00              cmp    DWORD PTR [ecx+edi*4],0x0
0047ea0a  74 6d                    je     0x47ea79
0047ea0c  52                       push   edx
0047ea0d  50                       push   eax
0047ea0e  e8 ad 6c fe ff           call   0x4656c0
0047ea13  85 c0                    test   eax,eax
0047ea15  74 62                    je     0x47ea79
0047ea17  8d 4c 24 10              lea    ecx,[esp+0x10]
0047ea1b  e8 80 ee fc ff           call   0x44d8a0
0047ea20  33 c0                    xor    eax,eax
0047ea22  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047ea26  6a 01                    push   0x1
0047ea28  6a 10                    push   0x10
0047ea2a  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ea2e  51                       push   ecx
0047ea2f  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047ea33  c7 84 24 38 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x138],0x0
0047ea3e  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047ea42  e8 f9 f4 fc ff           call   0x44df40
0047ea47  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047ea4d  33 d2                    xor    edx,edx
0047ea4f  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047ea53  6a 02                    push   0x2
0047ea55  8d 44 24 14              lea    eax,[esp+0x14]
0047ea59  52                       push   edx
0047ea5a  50                       push   eax
0047ea5b  68 ac 9f 4b 00           push   0x4b9fac
0047ea60  e8 ab 51 01 00           call   0x493c10
0047ea65  8d 4c 24 10              lea    ecx,[esp+0x10]
0047ea69  c7 84 24 2c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x12c],0xffffffff
0047ea74  e8 37 ef fc ff           call   0x44d9b0
0047ea79  5f                       pop    edi
0047ea7a  5e                       pop    esi
0047ea7b  b8 01 00 00 00           mov    eax,0x1
0047ea80  5b                       pop    ebx
0047ea81  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047ea88  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ea8f  81 c4 24 01 00 00        add    esp,0x124
0047ea95  c3                       ret
0047ea96  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047ea9d  5f                       pop    edi
0047ea9e  5e                       pop    esi
0047ea9f  33 c0                    xor    eax,eax
0047eaa1  5b                       pop    ebx
0047eaa2  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047eaa9  81 c4 24 01 00 00        add    esp,0x124
0047eaaf  c3                       ret
