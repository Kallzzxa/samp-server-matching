; FUN_0047dd60 @ 0x0047dd60, 257 bytes
0047dd60  64 a1 00 00 00 00        mov    eax,fs:0x0
0047dd66  6a ff                    push   0xffffffff
0047dd68  68 db 15 4b 00           push   0x4b15db
0047dd6d  50                       push   eax
0047dd6e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047dd73  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047dd7a  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
0047dd7d  81 ec 18 01 00 00        sub    esp,0x118
0047dd83  85 c9                    test   ecx,ecx
0047dd85  75 17                    jne    0x47dd9e
0047dd87  33 c0                    xor    eax,eax
0047dd89  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047dd90  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047dd97  81 c4 24 01 00 00        add    esp,0x124
0047dd9d  c3                       ret
0047dd9e  56                       push   esi
0047dd9f  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047dda6  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047ddaa  66 3d d0 07              cmp    ax,0x7d0
0047ddae  0f 83 95 00 00 00        jae    0x47de49
0047ddb4  0f b7 d0                 movzx  edx,ax
0047ddb7  57                       push   edi
0047ddb8  8b bc 91 80 62 f4 00     mov    edi,DWORD PTR [ecx+edx*4+0xf46280]
0047ddbf  85 ff                    test   edi,edi
0047ddc1  5f                       pop    edi
0047ddc2  0f 84 81 00 00 00        je     0x47de49
0047ddc8  50                       push   eax
0047ddc9  e8 e2 79 fe ff           call   0x4657b0
0047ddce  8d 4c 24 08              lea    ecx,[esp+0x8]
0047ddd2  e8 c9 fa fc ff           call   0x44d8a0
0047ddd7  33 c0                    xor    eax,eax
0047ddd9  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047dddd  6a 01                    push   0x1
0047dddf  6a 10                    push   0x10
0047dde1  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047dde5  51                       push   ecx
0047dde6  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ddea  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047ddf5  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047ddf9  e8 42 01 fd ff           call   0x44df40
0047ddfe  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047de04  6a 02                    push   0x2
0047de06  68 ff ff 00 00           push   0xffff
0047de0b  8d 54 24 10              lea    edx,[esp+0x10]
0047de0f  52                       push   edx
0047de10  68 ac 9f 4b 00           push   0x4b9fac
0047de15  e8 46 5b 01 00           call   0x493960
0047de1a  8d 4c 24 08              lea    ecx,[esp+0x8]
0047de1e  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047de29  e8 82 fb fc ff           call   0x44d9b0
0047de2e  b8 01 00 00 00           mov    eax,0x1
0047de33  5e                       pop    esi
0047de34  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047de3b  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047de42  81 c4 24 01 00 00        add    esp,0x124
0047de48  c3                       ret
0047de49  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047de50  33 c0                    xor    eax,eax
0047de52  5e                       pop    esi
0047de53  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047de5a  81 c4 24 01 00 00        add    esp,0x124
0047de60  c3                       ret
