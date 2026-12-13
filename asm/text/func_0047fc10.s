; FUN_0047fc10 @ 0x0047fc10, 260 bytes
0047fc10  64 a1 00 00 00 00        mov    eax,fs:0x0
0047fc16  6a ff                    push   0xffffffff
0047fc18  68 db 15 4b 00           push   0x4b15db
0047fc1d  50                       push   eax
0047fc1e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047fc23  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047fc2a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047fc2d  81 ec 18 01 00 00        sub    esp,0x118
0047fc33  85 c9                    test   ecx,ecx
0047fc35  56                       push   esi
0047fc36  0f 84 c0 00 00 00        je     0x47fcfc
0047fc3c  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047fc43  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047fc47  66 3d e8 03              cmp    ax,0x3e8
0047fc4b  0f 83 ab 00 00 00        jae    0x47fcfc
0047fc51  0f b7 d0                 movzx  edx,ax
0047fc54  57                       push   edi
0047fc55  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
0047fc5c  85 ff                    test   edi,edi
0047fc5e  5f                       pop    edi
0047fc5f  0f 84 97 00 00 00        je     0x47fcfc
0047fc65  66 3d e8 03              cmp    ax,0x3e8
0047fc69  73 76                    jae    0x47fce1
0047fc6b  0f b7 c0                 movzx  eax,ax
0047fc6e  8b 94 81 84 5d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x25d84]
0047fc75  85 d2                    test   edx,edx
0047fc77  74 68                    je     0x47fce1
0047fc79  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fc7d  e8 1e dc fc ff           call   0x44d8a0
0047fc82  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fc86  c7 84 24 24 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x124],0x0
0047fc91  e8 fa e1 fc ff           call   0x44de90
0047fc96  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047fc99  6a 01                    push   0x1
0047fc9b  6a 20                    push   0x20
0047fc9d  8d 54 24 0c              lea    edx,[esp+0xc]
0047fca1  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047fca5  52                       push   edx
0047fca6  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fcaa  e8 91 e2 fc ff           call   0x44df40
0047fcaf  33 c0                    xor    eax,eax
0047fcb1  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047fcb5  6a 02                    push   0x2
0047fcb7  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047fcbb  50                       push   eax
0047fcbc  51                       push   ecx
0047fcbd  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047fcc3  68 80 e9 4b 00           push   0x4be980
0047fcc8  e8 43 3f 01 00           call   0x493c10
0047fccd  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fcd1  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047fcdc  e8 cf dc fc ff           call   0x44d9b0
0047fce1  b8 01 00 00 00           mov    eax,0x1
0047fce6  5e                       pop    esi
0047fce7  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047fcee  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fcf5  81 c4 24 01 00 00        add    esp,0x124
0047fcfb  c3                       ret
0047fcfc  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047fd03  33 c0                    xor    eax,eax
0047fd05  5e                       pop    esi
0047fd06  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fd0d  81 c4 24 01 00 00        add    esp,0x124
0047fd13  c3                       ret
