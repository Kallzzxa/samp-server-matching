; FUN_0047e390 @ 0x0047e390, 307 bytes
0047e390  64 a1 00 00 00 00        mov    eax,fs:0x0
0047e396  6a ff                    push   0xffffffff
0047e398  68 db 15 4b 00           push   0x4b15db
0047e39d  50                       push   eax
0047e39e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047e3a3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047e3aa  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
0047e3ad  81 ec 18 01 00 00        sub    esp,0x118
0047e3b3  53                       push   ebx
0047e3b4  8b 58 08                 mov    ebx,DWORD PTR [eax+0x8]
0047e3b7  85 db                    test   ebx,ebx
0047e3b9  55                       push   ebp
0047e3ba  56                       push   esi
0047e3bb  0f 84 e8 00 00 00        je     0x47e4a9
0047e3c1  8b ac 24 38 01 00 00     mov    ebp,DWORD PTR [esp+0x138]
0047e3c8  66 8b 75 04              mov    si,WORD PTR [ebp+0x4]
0047e3cc  66 81 fe e8 03           cmp    si,0x3e8
0047e3d1  0f 83 d2 00 00 00        jae    0x47e4a9
0047e3d7  0f b7 c6                 movzx  eax,si
0047e3da  8b 94 83 e4 4d 02 00     mov    edx,DWORD PTR [ebx+eax*4+0x24de4]
0047e3e1  85 d2                    test   edx,edx
0047e3e3  0f 84 c0 00 00 00        je     0x47e4a9
0047e3e9  85 c9                    test   ecx,ecx
0047e3eb  0f 84 b8 00 00 00        je     0x47e4a9
0047e3f1  57                       push   edi
0047e3f2  33 ff                    xor    edi,edi
0047e3f4  66 8b 7d 08              mov    di,WORD PTR [ebp+0x8]
0047e3f8  57                       push   edi
0047e3f9  56                       push   esi
0047e3fa  e8 31 1a ff ff           call   0x46fe30
0047e3ff  66 81 fe e8 03           cmp    si,0x3e8
0047e404  0f 83 81 00 00 00        jae    0x47e48b
0047e40a  0f b7 ce                 movzx  ecx,si
0047e40d  8b b4 8b 84 5d 02 00     mov    esi,DWORD PTR [ebx+ecx*4+0x25d84]
0047e414  85 f6                    test   esi,esi
0047e416  74 73                    je     0x47e48b
0047e418  85 c0                    test   eax,eax
0047e41a  74 6f                    je     0x47e48b
0047e41c  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e420  e8 7b f4 fc ff           call   0x44d8a0
0047e425  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e429  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047e434  e8 57 fa fc ff           call   0x44de90
0047e439  6a 01                    push   0x1
0047e43b  6a 10                    push   0x10
0047e43d  8d 54 24 18              lea    edx,[esp+0x18]
0047e441  52                       push   edx
0047e442  8d 4c 24 20              lea    ecx,[esp+0x20]
0047e446  89 7c 24 1c              mov    DWORD PTR [esp+0x1c],edi
0047e44a  e8 f1 fa fc ff           call   0x44df40
0047e44f  33 c0                    xor    eax,eax
0047e451  66 8b 45 04              mov    ax,WORD PTR [ebp+0x4]
0047e455  6a 02                    push   0x2
0047e457  8d 4c 24 18              lea    ecx,[esp+0x18]
0047e45b  50                       push   eax
0047e45c  51                       push   ecx
0047e45d  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e463  68 60 e9 4b 00           push   0x4be960
0047e468  e8 a3 57 01 00           call   0x493c10
0047e46d  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e471  c7 86 3d 2d 00 00 01 00 00 00 mov    DWORD PTR [esi+0x2d3d],0x1
0047e47b  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047e486  e8 25 f5 fc ff           call   0x44d9b0
0047e48b  5f                       pop    edi
0047e48c  5e                       pop    esi
0047e48d  5d                       pop    ebp
0047e48e  b8 01 00 00 00           mov    eax,0x1
0047e493  5b                       pop    ebx
0047e494  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047e49b  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e4a2  81 c4 24 01 00 00        add    esp,0x124
0047e4a8  c3                       ret
0047e4a9  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047e4b0  5e                       pop    esi
0047e4b1  5d                       pop    ebp
0047e4b2  33 c0                    xor    eax,eax
0047e4b4  5b                       pop    ebx
0047e4b5  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e4bc  81 c4 24 01 00 00        add    esp,0x124
0047e4c2  c3                       ret
