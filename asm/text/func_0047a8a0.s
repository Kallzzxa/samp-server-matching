; FUN_0047a8a0 @ 0x0047a8a0, 260 bytes
0047a8a0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047a8a6  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047a8ac  6a ff                    push   0xffffffff
0047a8ae  68 db 15 4b 00           push   0x4b15db
0047a8b3  50                       push   eax
0047a8b4  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047a8bb  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047a8be  81 ec 18 01 00 00        sub    esp,0x118
0047a8c4  56                       push   esi
0047a8c5  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047a8cc  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047a8d0  66 3d e8 03              cmp    ax,0x3e8
0047a8d4  57                       push   edi
0047a8d5  0f 83 b0 00 00 00        jae    0x47a98b
0047a8db  0f b7 f8                 movzx  edi,ax
0047a8de  8b 8c b9 e4 4d 02 00     mov    ecx,DWORD PTR [ecx+edi*4+0x24de4]
0047a8e5  85 c9                    test   ecx,ecx
0047a8e7  0f 84 9e 00 00 00        je     0x47a98b
0047a8ed  66 3d e8 03              cmp    ax,0x3e8
0047a8f1  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047a8f4  72 04                    jb     0x47a8fa
0047a8f6  33 c0                    xor    eax,eax
0047a8f8  eb 0a                    jmp    0x47a904
0047a8fa  0f b7 c0                 movzx  eax,ax
0047a8fd  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
0047a904  83 cf ff                 or     edi,0xffffffff
0047a907  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a90b  89 b8 ad 30 00 00        mov    DWORD PTR [eax+0x30ad],edi
0047a911  c6 80 ac 30 00 00 00     mov    BYTE PTR [eax+0x30ac],0x0
0047a918  e8 83 2f fd ff           call   0x44d8a0
0047a91d  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047a920  6a 01                    push   0x1
0047a922  6a 20                    push   0x20
0047a924  8d 54 24 10              lea    edx,[esp+0x10]
0047a928  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047a92c  52                       push   edx
0047a92d  8d 4c 24 18              lea    ecx,[esp+0x18]
0047a931  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047a93c  e8 ff 35 fd ff           call   0x44df40
0047a941  33 c0                    xor    eax,eax
0047a943  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047a947  6a 02                    push   0x2
0047a949  8d 4c 24 10              lea    ecx,[esp+0x10]
0047a94d  50                       push   eax
0047a94e  51                       push   ecx
0047a94f  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047a955  68 c0 e8 4b 00           push   0x4be8c0
0047a95a  e8 b1 92 01 00           call   0x493c10
0047a95f  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a963  89 bc 24 28 01 00 00     mov    DWORD PTR [esp+0x128],edi
0047a96a  e8 41 30 fd ff           call   0x44d9b0
0047a96f  5f                       pop    edi
0047a970  b8 01 00 00 00           mov    eax,0x1
0047a975  5e                       pop    esi
0047a976  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047a97d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a984  81 c4 24 01 00 00        add    esp,0x124
0047a98a  c3                       ret
0047a98b  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047a992  5f                       pop    edi
0047a993  33 c0                    xor    eax,eax
0047a995  5e                       pop    esi
0047a996  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a99d  81 c4 24 01 00 00        add    esp,0x124
0047a9a3  c3                       ret
