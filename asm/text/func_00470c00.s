; FUN_00470c00 @ 0x00470c00, 397 bytes
00470c00  64 a1 00 00 00 00        mov    eax,fs:0x0
00470c06  6a ff                    push   0xffffffff
00470c08  68 db 15 4b 00           push   0x4b15db
00470c0d  50                       push   eax
00470c0e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470c13  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
00470c1a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00470c1d  81 ec 48 01 00 00        sub    esp,0x148
00470c23  85 c9                    test   ecx,ecx
00470c25  75 17                    jne    0x470c3e
00470c27  33 c0                    xor    eax,eax
00470c29  8b 8c 24 48 01 00 00     mov    ecx,DWORD PTR [esp+0x148]
00470c30  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00470c37  81 c4 54 01 00 00        add    esp,0x154
00470c3d  c3                       ret
00470c3e  53                       push   ebx
00470c3f  56                       push   esi
00470c40  8b b4 24 64 01 00 00     mov    esi,DWORD PTR [esp+0x164]
00470c47  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00470c4b  66 3d e8 03              cmp    ax,0x3e8
00470c4f  0f 83 1f 01 00 00        jae    0x470d74
00470c55  0f b7 d0                 movzx  edx,ax
00470c58  8b 9c 91 84 5d 02 00     mov    ebx,DWORD PTR [ecx+edx*4+0x25d84]
00470c5f  85 db                    test   ebx,ebx
00470c61  0f 84 0d 01 00 00        je     0x470d74
00470c67  8b 0d 44 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc444
00470c6d  85 c9                    test   ecx,ecx
00470c6f  57                       push   edi
00470c70  8b 7e 0c                 mov    edi,DWORD PTR [esi+0xc]
00470c73  74 1d                    je     0x470c92
00470c75  81 ff 20 4e 00 00        cmp    edi,0x4e20
00470c7b  7e 15                    jle    0x470c92
00470c7d  57                       push   edi
00470c7e  e8 9d 64 02 00           call   0x497120
00470c83  83 f8 ff                 cmp    eax,0xffffffff
00470c86  74 0a                    je     0x470c92
00470c88  89 44 24 0d              mov    DWORD PTR [esp+0xd],eax
00470c8c  89 7c 24 11              mov    DWORD PTR [esp+0x11],edi
00470c90  eb 0c                    jmp    0x470c9e
00470c92  89 7c 24 0d              mov    DWORD PTR [esp+0xd],edi
00470c96  c7 44 24 11 00 00 00 00  mov    DWORD PTR [esp+0x11],0x0
00470c9e  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
00470ca1  8b 56 14                 mov    edx,DWORD PTR [esi+0x14]
00470ca4  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
00470ca7  89 4c 24 16              mov    DWORD PTR [esp+0x16],ecx
00470cab  8b 4e 1c                 mov    ecx,DWORD PTR [esi+0x1c]
00470cae  89 54 24 1a              mov    DWORD PTR [esp+0x1a],edx
00470cb2  8b 56 20                 mov    edx,DWORD PTR [esi+0x20]
00470cb5  88 44 24 0c              mov    BYTE PTR [esp+0xc],al
00470cb9  8b 46 18                 mov    eax,DWORD PTR [esi+0x18]
00470cbc  89 4c 24 22              mov    DWORD PTR [esp+0x22],ecx
00470cc0  8b 4e 28                 mov    ecx,DWORD PTR [esi+0x28]
00470cc3  89 54 24 26              mov    DWORD PTR [esp+0x26],edx
00470cc7  8b 56 2c                 mov    edx,DWORD PTR [esi+0x2c]
00470cca  89 44 24 1e              mov    DWORD PTR [esp+0x1e],eax
00470cce  8b 46 24                 mov    eax,DWORD PTR [esi+0x24]
00470cd1  89 4c 24 2a              mov    DWORD PTR [esp+0x2a],ecx
00470cd5  8b 4e 34                 mov    ecx,DWORD PTR [esi+0x34]
00470cd8  89 54 24 36              mov    DWORD PTR [esp+0x36],edx
00470cdc  89 44 24 32              mov    DWORD PTR [esp+0x32],eax
00470ce0  8b 46 30                 mov    eax,DWORD PTR [esi+0x30]
00470ce3  8d 54 24 0c              lea    edx,[esp+0xc]
00470ce7  89 4c 24 3a              mov    DWORD PTR [esp+0x3a],ecx
00470ceb  52                       push   edx
00470cec  8b cb                    mov    ecx,ebx
00470cee  89 44 24 32              mov    DWORD PTR [esp+0x32],eax
00470cf2  e8 f9 2c 01 00           call   0x4839f0
00470cf7  8d 4c 24 40              lea    ecx,[esp+0x40]
00470cfb  c7 83 f5 2c 00 00 01 00 00 00 mov    DWORD PTR [ebx+0x2cf5],0x1
00470d05  e8 96 cb fd ff           call   0x44d8a0
00470d0a  6a 32                    push   0x32
00470d0c  8d 44 24 10              lea    eax,[esp+0x10]
00470d10  50                       push   eax
00470d11  8d 4c 24 48              lea    ecx,[esp+0x48]
00470d15  c7 84 24 64 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x164],0x0
00470d20  e8 cb d2 fd ff           call   0x44dff0
00470d25  33 c9                    xor    ecx,ecx
00470d27  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
00470d2b  6a 02                    push   0x2
00470d2d  8d 54 24 44              lea    edx,[esp+0x44]
00470d31  51                       push   ecx
00470d32  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00470d38  52                       push   edx
00470d39  68 ec e4 4b 00           push   0x4be4ec
00470d3e  e8 cd 2e 02 00           call   0x493c10
00470d43  8d 4c 24 40              lea    ecx,[esp+0x40]
00470d47  c7 84 24 5c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x15c],0xffffffff
00470d52  e8 59 cc fd ff           call   0x44d9b0
00470d57  5f                       pop    edi
00470d58  5e                       pop    esi
00470d59  b8 01 00 00 00           mov    eax,0x1
00470d5e  5b                       pop    ebx
00470d5f  8b 8c 24 48 01 00 00     mov    ecx,DWORD PTR [esp+0x148]
00470d66  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00470d6d  81 c4 54 01 00 00        add    esp,0x154
00470d73  c3                       ret
00470d74  8b 8c 24 50 01 00 00     mov    ecx,DWORD PTR [esp+0x150]
00470d7b  5e                       pop    esi
00470d7c  33 c0                    xor    eax,eax
00470d7e  5b                       pop    ebx
00470d7f  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00470d86  81 c4 54 01 00 00        add    esp,0x154
00470d8c  c3                       ret
