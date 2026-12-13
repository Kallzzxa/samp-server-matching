; FUN_0047e690 @ 0x0047e690, 461 bytes
0047e690  64 a1 00 00 00 00        mov    eax,fs:0x0
0047e696  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047e69c  6a ff                    push   0xffffffff
0047e69e  68 db 15 4b 00           push   0x4b15db
0047e6a3  50                       push   eax
0047e6a4  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047e6ab  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047e6ae  81 ec 24 01 00 00        sub    esp,0x124
0047e6b4  56                       push   esi
0047e6b5  8b b4 24 3c 01 00 00     mov    esi,DWORD PTR [esp+0x13c]
0047e6bc  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047e6c0  66 3d e8 03              cmp    ax,0x3e8
0047e6c4  57                       push   edi
0047e6c5  0f 83 79 01 00 00        jae    0x47e844
0047e6cb  0f b7 f8                 movzx  edi,ax
0047e6ce  8b 8c b9 e4 4d 02 00     mov    ecx,DWORD PTR [ecx+edi*4+0x24de4]
0047e6d5  85 c9                    test   ecx,ecx
0047e6d7  0f 84 67 01 00 00        je     0x47e844
0047e6dd  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047e6e1  66 81 f9 d0 07           cmp    cx,0x7d0
0047e6e6  8b 52 14                 mov    edx,DWORD PTR [edx+0x14]
0047e6e9  0f 87 55 01 00 00        ja     0x47e844
0047e6ef  66 3d e8 03              cmp    ax,0x3e8
0047e6f3  0f 87 4b 01 00 00        ja     0x47e844
0047e6f9  0f b7 c9                 movzx  ecx,cx
0047e6fc  8b bc 8a 00 12 7a 00     mov    edi,DWORD PTR [edx+ecx*4+0x7a1200]
0047e703  85 ff                    test   edi,edi
0047e705  0f 84 39 01 00 00        je     0x47e844
0047e70b  0f b7 c0                 movzx  eax,ax
0047e70e  69 c0 d0 07 00 00        imul   eax,eax,0x7d0
0047e714  03 c1                    add    eax,ecx
0047e716  83 3c 82 00              cmp    DWORD PTR [edx+eax*4],0x0
0047e71a  0f 84 24 01 00 00        je     0x47e844
0047e720  8b 4e 0c                 mov    ecx,DWORD PTR [esi+0xc]
0047e723  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
0047e726  8b 46 14                 mov    eax,DWORD PTR [esi+0x14]
0047e729  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047e72d  8d 4c 24 18              lea    ecx,[esp+0x18]
0047e731  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047e735  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047e739  e8 62 f1 fc ff           call   0x44d8a0
0047e73e  33 c9                    xor    ecx,ecx
0047e740  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047e744  6a 01                    push   0x1
0047e746  6a 10                    push   0x10
0047e748  8d 54 24 10              lea    edx,[esp+0x10]
0047e74c  52                       push   edx
0047e74d  c7 84 24 40 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x140],0x0
0047e758  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047e75c  8d 4c 24 24              lea    ecx,[esp+0x24]
0047e760  e8 db f7 fc ff           call   0x44df40
0047e765  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
0047e769  6a 01                    push   0x1
0047e76b  6a 20                    push   0x20
0047e76d  8d 4c 24 10              lea    ecx,[esp+0x10]
0047e771  51                       push   ecx
0047e772  8d 4c 24 24              lea    ecx,[esp+0x24]
0047e776  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047e77a  e8 c1 f7 fc ff           call   0x44df40
0047e77f  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
0047e783  6a 01                    push   0x1
0047e785  6a 20                    push   0x20
0047e787  8d 44 24 10              lea    eax,[esp+0x10]
0047e78b  50                       push   eax
0047e78c  8d 4c 24 24              lea    ecx,[esp+0x24]
0047e790  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
0047e794  e8 a7 f7 fc ff           call   0x44df40
0047e799  8b 4c 24 14              mov    ecx,DWORD PTR [esp+0x14]
0047e79d  6a 01                    push   0x1
0047e79f  6a 20                    push   0x20
0047e7a1  8d 54 24 10              lea    edx,[esp+0x10]
0047e7a5  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047e7a9  52                       push   edx
0047e7aa  8d 4c 24 24              lea    ecx,[esp+0x24]
0047e7ae  e8 8d f7 fc ff           call   0x44df40
0047e7b3  33 c0                    xor    eax,eax
0047e7b5  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047e7b9  6a 02                    push   0x2
0047e7bb  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047e7bf  50                       push   eax
0047e7c0  51                       push   ecx
0047e7c1  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e7c7  68 84 6c 4b 00           push   0x4b6c84
0047e7cc  e8 3f 54 01 00           call   0x493c10
0047e7d1  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047e7d5  66 3d d0 07              cmp    ax,0x7d0
0047e7d9  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047e7df  8b 4a 14                 mov    ecx,DWORD PTR [edx+0x14]
0047e7e2  66 8b 76 04              mov    si,WORD PTR [esi+0x4]
0047e7e6  73 2c                    jae    0x47e814
0047e7e8  66 81 fe e8 03           cmp    si,0x3e8
0047e7ed  73 25                    jae    0x47e814
0047e7ef  0f b7 d6                 movzx  edx,si
0047e7f2  81 c2 e9 03 00 00        add    edx,0x3e9
0047e7f8  69 d2 d0 07 00 00        imul   edx,edx,0x7d0
0047e7fe  0f b7 c0                 movzx  eax,ax
0047e801  03 d0                    add    edx,eax
0047e803  8b 0c 91                 mov    ecx,DWORD PTR [ecx+edx*4]
0047e806  85 c9                    test   ecx,ecx
0047e808  74 0a                    je     0x47e814
0047e80a  8d 54 24 0c              lea    edx,[esp+0xc]
0047e80e  52                       push   edx
0047e80f  e8 8c f0 01 00           call   0x49d8a0
0047e814  8d 4c 24 18              lea    ecx,[esp+0x18]
0047e818  c7 84 24 34 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x134],0xffffffff
0047e823  e8 88 f1 fc ff           call   0x44d9b0
0047e828  5f                       pop    edi
0047e829  b8 01 00 00 00           mov    eax,0x1
0047e82e  5e                       pop    esi
0047e82f  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047e836  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e83d  81 c4 30 01 00 00        add    esp,0x130
0047e843  c3                       ret
0047e844  8b 8c 24 2c 01 00 00     mov    ecx,DWORD PTR [esp+0x12c]
0047e84b  5f                       pop    edi
0047e84c  33 c0                    xor    eax,eax
0047e84e  5e                       pop    esi
0047e84f  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e856  81 c4 30 01 00 00        add    esp,0x130
0047e85c  c3                       ret
