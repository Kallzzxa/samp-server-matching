; FUN_00480d70 @ 0x00480d70, 345 bytes
00480d70  64 a1 00 00 00 00        mov    eax,fs:0x0
00480d76  6a ff                    push   0xffffffff
00480d78  68 db 15 4b 00           push   0x4b15db
00480d7d  50                       push   eax
00480d7e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00480d83  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
00480d8a  81 ec 28 01 00 00        sub    esp,0x128
00480d90  85 c0                    test   eax,eax
00480d92  0f 84 1a 01 00 00        je     0x480eb2
00480d98  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00480d9b  85 c0                    test   eax,eax
00480d9d  56                       push   esi
00480d9e  0f 84 0d 01 00 00        je     0x480eb1
00480da4  8b b4 24 40 01 00 00     mov    esi,DWORD PTR [esp+0x140]
00480dab  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
00480daf  66 81 f9 e8 03           cmp    cx,0x3e8
00480db4  0f 83 f7 00 00 00        jae    0x480eb1
00480dba  0f b7 c9                 movzx  ecx,cx
00480dbd  8b 94 88 e4 4d 02 00     mov    edx,DWORD PTR [eax+ecx*4+0x24de4]
00480dc4  85 d2                    test   edx,edx
00480dc6  0f 84 e5 00 00 00        je     0x480eb1
00480dcc  57                       push   edi
00480dcd  8b 7e 08                 mov    edi,DWORD PTR [esi+0x8]
00480dd0  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480dd4  e8 c7 ca fc ff           call   0x44d8a0
00480dd9  8b 46 10                 mov    eax,DWORD PTR [esi+0x10]
00480ddc  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
00480ddf  8b 4e 14                 mov    ecx,DWORD PTR [esi+0x14]
00480de2  6a 01                    push   0x1
00480de4  89 44 24 0c              mov    DWORD PTR [esp+0xc],eax
00480de8  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00480dec  8b 56 18                 mov    edx,DWORD PTR [esi+0x18]
00480def  6a 20                    push   0x20
00480df1  8d 44 24 20              lea    eax,[esp+0x20]
00480df5  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
00480df9  50                       push   eax
00480dfa  8d 4c 24 28              lea    ecx,[esp+0x28]
00480dfe  c7 84 24 44 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x144],0x0
00480e09  89 54 24 20              mov    DWORD PTR [esp+0x20],edx
00480e0d  89 7c 24 24              mov    DWORD PTR [esp+0x24],edi
00480e11  e8 2a d1 fc ff           call   0x44df40
00480e16  8b 4c 24 10              mov    ecx,DWORD PTR [esp+0x10]
00480e1a  6a 01                    push   0x1
00480e1c  6a 20                    push   0x20
00480e1e  8d 54 24 18              lea    edx,[esp+0x18]
00480e22  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
00480e26  52                       push   edx
00480e27  8d 4c 24 28              lea    ecx,[esp+0x28]
00480e2b  e8 10 d1 fc ff           call   0x44df40
00480e30  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00480e34  6a 01                    push   0x1
00480e36  6a 20                    push   0x20
00480e38  8d 4c 24 10              lea    ecx,[esp+0x10]
00480e3c  51                       push   ecx
00480e3d  8d 4c 24 28              lea    ecx,[esp+0x28]
00480e41  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
00480e45  e8 f6 d0 fc ff           call   0x44df40
00480e4a  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00480e4e  6a 01                    push   0x1
00480e50  6a 20                    push   0x20
00480e52  8d 44 24 14              lea    eax,[esp+0x14]
00480e56  50                       push   eax
00480e57  8d 4c 24 28              lea    ecx,[esp+0x28]
00480e5b  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
00480e5f  e8 dc d0 fc ff           call   0x44df40
00480e64  8b 4c 24 14              mov    ecx,DWORD PTR [esp+0x14]
00480e68  6a 01                    push   0x1
00480e6a  6a 20                    push   0x20
00480e6c  8d 54 24 1c              lea    edx,[esp+0x1c]
00480e70  89 4c 24 1c              mov    DWORD PTR [esp+0x1c],ecx
00480e74  52                       push   edx
00480e75  8d 4c 24 28              lea    ecx,[esp+0x28]
00480e79  e8 c2 d0 fc ff           call   0x44df40
00480e7e  33 c0                    xor    eax,eax
00480e80  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00480e84  6a 02                    push   0x2
00480e86  8d 4c 24 20              lea    ecx,[esp+0x20]
00480e8a  50                       push   eax
00480e8b  51                       push   ecx
00480e8c  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00480e92  68 9c e9 4b 00           push   0x4be99c
00480e97  e8 74 2d 01 00           call   0x493c10
00480e9c  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480ea0  c7 84 24 38 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x138],0xffffffff
00480eab  e8 00 cb fc ff           call   0x44d9b0
00480eb0  5f                       pop    edi
00480eb1  5e                       pop    esi
00480eb2  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
00480eb9  33 c0                    xor    eax,eax
00480ebb  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00480ec2  81 c4 34 01 00 00        add    esp,0x134
00480ec8  c3                       ret
