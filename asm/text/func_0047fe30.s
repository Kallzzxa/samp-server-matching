; FUN_0047fe30 @ 0x0047fe30, 263 bytes
0047fe30  64 a1 00 00 00 00        mov    eax,fs:0x0
0047fe36  6a ff                    push   0xffffffff
0047fe38  68 db 15 4b 00           push   0x4b15db
0047fe3d  50                       push   eax
0047fe3e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047fe43  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047fe4a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047fe4d  81 ec 18 01 00 00        sub    esp,0x118
0047fe53  56                       push   esi
0047fe54  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047fe5b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047fe5f  66 3d e8 03              cmp    ax,0x3e8
0047fe63  73 0e                    jae    0x47fe73
0047fe65  0f b7 d0                 movzx  edx,ax
0047fe68  8b 84 91 84 5d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x25d84]
0047fe6f  85 c0                    test   eax,eax
0047fe71  75 18                    jne    0x47fe8b
0047fe73  33 c0                    xor    eax,eax
0047fe75  5e                       pop    esi
0047fe76  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047fe7d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fe84  81 c4 24 01 00 00        add    esp,0x124
0047fe8a  c3                       ret
0047fe8b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fe8f  e8 0c da fc ff           call   0x44d8a0
0047fe94  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047fe97  6a 01                    push   0x1
0047fe99  6a 20                    push   0x20
0047fe9b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047fe9f  51                       push   ecx
0047fea0  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fea4  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047feaf  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047feb3  e8 88 e0 fc ff           call   0x44df40
0047feb8  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
0047febb  6a 01                    push   0x1
0047febd  6a 20                    push   0x20
0047febf  8d 44 24 0c              lea    eax,[esp+0xc]
0047fec3  50                       push   eax
0047fec4  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fec8  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047fecc  e8 6f e0 fc ff           call   0x44df40
0047fed1  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047fed4  6a 01                    push   0x1
0047fed6  6a 20                    push   0x20
0047fed8  8d 54 24 0c              lea    edx,[esp+0xc]
0047fedc  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047fee0  52                       push   edx
0047fee1  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fee5  e8 56 e0 fc ff           call   0x44df40
0047feea  33 c0                    xor    eax,eax
0047feec  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047fef0  6a 02                    push   0x2
0047fef2  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047fef6  50                       push   eax
0047fef7  51                       push   ecx
0047fef8  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047fefe  68 84 e9 4b 00           push   0x4be984
0047ff03  e8 08 3d 01 00           call   0x493c10
0047ff08  8d 4c 24 08              lea    ecx,[esp+0x8]
0047ff0c  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047ff17  e8 94 da fc ff           call   0x44d9b0
0047ff1c  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047ff23  b8 01 00 00 00           mov    eax,0x1
0047ff28  5e                       pop    esi
0047ff29  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ff30  81 c4 24 01 00 00        add    esp,0x124
0047ff36  c3                       ret
