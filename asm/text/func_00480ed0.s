; FUN_00480ed0 @ 0x00480ed0, 281 bytes
00480ed0  64 a1 00 00 00 00        mov    eax,fs:0x0
00480ed6  6a ff                    push   0xffffffff
00480ed8  68 db 15 4b 00           push   0x4b15db
00480edd  50                       push   eax
00480ede  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00480ee3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
00480eea  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00480eed  81 ec 18 01 00 00        sub    esp,0x118
00480ef3  85 c9                    test   ecx,ecx
00480ef5  56                       push   esi
00480ef6  57                       push   edi
00480ef7  0f 84 d3 00 00 00        je     0x480fd0
00480efd  8b bc 24 34 01 00 00     mov    edi,DWORD PTR [esp+0x134]
00480f04  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
00480f08  66 3d e8 03              cmp    ax,0x3e8
00480f0c  0f 83 be 00 00 00        jae    0x480fd0
00480f12  0f b7 d0                 movzx  edx,ax
00480f15  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00480f1c  85 f6                    test   esi,esi
00480f1e  0f 84 ac 00 00 00        je     0x480fd0
00480f24  66 3d e8 03              cmp    ax,0x3e8
00480f28  0f 83 86 00 00 00        jae    0x480fb4
00480f2e  0f b7 c0                 movzx  eax,ax
00480f31  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
00480f38  85 f6                    test   esi,esi
00480f3a  74 78                    je     0x480fb4
00480f3c  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
00480f3f  51                       push   ecx
00480f40  8b ce                    mov    ecx,esi
00480f42  e8 49 35 00 00           call   0x484490
00480f47  85 c0                    test   eax,eax
00480f49  74 69                    je     0x480fb4
00480f4b  8d 4c 24 0c              lea    ecx,[esp+0xc]
00480f4f  e8 4c c9 fc ff           call   0x44d8a0
00480f54  8b 57 08                 mov    edx,DWORD PTR [edi+0x8]
00480f57  6a 01                    push   0x1
00480f59  6a 20                    push   0x20
00480f5b  8d 44 24 10              lea    eax,[esp+0x10]
00480f5f  50                       push   eax
00480f60  8d 4c 24 18              lea    ecx,[esp+0x18]
00480f64  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
00480f6f  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00480f73  e8 c8 cf fc ff           call   0x44df40
00480f78  33 c9                    xor    ecx,ecx
00480f7a  66 8b 4f 04              mov    cx,WORD PTR [edi+0x4]
00480f7e  6a 02                    push   0x2
00480f80  8d 54 24 10              lea    edx,[esp+0x10]
00480f84  51                       push   ecx
00480f85  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00480f8b  52                       push   edx
00480f8c  68 a0 e9 4b 00           push   0x4be9a0
00480f91  e8 7a 2c 01 00           call   0x493c10
00480f96  8d 4c 24 0c              lea    ecx,[esp+0xc]
00480f9a  c7 86 41 2d 00 00 01 00 00 00 mov    DWORD PTR [esi+0x2d41],0x1
00480fa4  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
00480faf  e8 fc c9 fc ff           call   0x44d9b0
00480fb4  5f                       pop    edi
00480fb5  b8 01 00 00 00           mov    eax,0x1
00480fba  5e                       pop    esi
00480fbb  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
00480fc2  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00480fc9  81 c4 24 01 00 00        add    esp,0x124
00480fcf  c3                       ret
00480fd0  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
00480fd7  5f                       pop    edi
00480fd8  33 c0                    xor    eax,eax
00480fda  5e                       pop    esi
00480fdb  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00480fe2  81 c4 24 01 00 00        add    esp,0x124
00480fe8  c3                       ret
