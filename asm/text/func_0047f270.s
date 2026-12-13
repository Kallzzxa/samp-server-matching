; FUN_0047f270 @ 0x0047f270, 860 bytes
0047f270  55                       push   ebp
0047f271  8d 6c 24 90              lea    ebp,[esp-0x70]
0047f275  6a ff                    push   0xffffffff
0047f277  68 9b 16 4b 00           push   0x4b169b
0047f27c  64 a1 00 00 00 00        mov    eax,fs:0x0
0047f282  50                       push   eax
0047f283  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047f28a  81 ec 3c 01 00 00        sub    esp,0x13c
0047f290  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047f296  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047f299  53                       push   ebx
0047f29a  56                       push   esi
0047f29b  8b 75 7c                 mov    esi,DWORD PTR [ebp+0x7c]
0047f29e  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047f2a2  66 3d e8 03              cmp    ax,0x3e8
0047f2a6  57                       push   edi
0047f2a7  0f 83 03 03 00 00        jae    0x47f5b0
0047f2ad  0f b7 c0                 movzx  eax,ax
0047f2b0  8b 84 81 e4 4d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x24de4]
0047f2b7  85 c0                    test   eax,eax
0047f2b9  0f 84 f1 02 00 00        je     0x47f5b0
0047f2bf  8b 42 14                 mov    eax,DWORD PTR [edx+0x14]
0047f2c2  85 c0                    test   eax,eax
0047f2c4  89 45 44                 mov    DWORD PTR [ebp+0x44],eax
0047f2c7  0f 84 e3 02 00 00        je     0x47f5b0
0047f2cd  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047f2d1  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
0047f2d4  8d 55 50                 lea    edx,[ebp+0x50]
0047f2d7  52                       push   edx
0047f2d8  66 89 4d 7c              mov    WORD PTR [ebp+0x7c],cx
0047f2dc  8b 4d 78                 mov    ecx,DWORD PTR [ebp+0x78]
0047f2df  50                       push   eax
0047f2e0  51                       push   ecx
0047f2e1  e8 1a 3e f8 ff           call   0x403100
0047f2e6  8b 45 50                 mov    eax,DWORD PTR [ebp+0x50]
0047f2e9  8d 55 3c                 lea    edx,[ebp+0x3c]
0047f2ec  52                       push   edx
0047f2ed  50                       push   eax
0047f2ee  e8 dd 3e f8 ff           call   0x4031d0
0047f2f3  8b 5d 3c                 mov    ebx,DWORD PTR [ebp+0x3c]
0047f2f6  83 c4 14                 add    esp,0x14
0047f2f9  85 db                    test   ebx,ebx
0047f2fb  0f 8e af 02 00 00        jle    0x47f5b0
0047f301  43                       inc    ebx
0047f302  8b c3                    mov    eax,ebx
0047f304  83 c0 03                 add    eax,0x3
0047f307  83 e0 fc                 and    eax,0xfffffffc
0047f30a  e8 61 02 02 00           call   0x49f570
0047f30f  8b fc                    mov    edi,esp
0047f311  85 ff                    test   edi,edi
0047f313  89 7d 40                 mov    DWORD PTR [ebp+0x40],edi
0047f316  0f 84 94 02 00 00        je     0x47f5b0
0047f31c  8b 4d 50                 mov    ecx,DWORD PTR [ebp+0x50]
0047f31f  53                       push   ebx
0047f320  6a 00                    push   0x0
0047f322  51                       push   ecx
0047f323  57                       push   edi
0047f324  e8 27 40 f8 ff           call   0x403350
0047f329  8b c7                    mov    eax,edi
0047f32b  83 c4 10                 add    esp,0x10
0047f32e  8d 50 01                 lea    edx,[eax+0x1]
0047f331  8a 08                    mov    cl,BYTE PTR [eax]
0047f333  40                       inc    eax
0047f334  84 c9                    test   cl,cl
0047f336  75 f9                    jne    0x47f331
0047f338  2b c2                    sub    eax,edx
0047f33a  89 45 58                 mov    DWORD PTR [ebp+0x58],eax
0047f33d  0f 84 6d 02 00 00        je     0x47f5b0
0047f343  8b c7                    mov    eax,edi
0047f345  8d 50 01                 lea    edx,[eax+0x1]
0047f348  8a 08                    mov    cl,BYTE PTR [eax]
0047f34a  40                       inc    eax
0047f34b  84 c9                    test   cl,cl
0047f34d  75 f9                    jne    0x47f348
0047f34f  2b c2                    sub    eax,edx
0047f351  3d 00 08 00 00           cmp    eax,0x800
0047f356  0f 87 54 02 00 00        ja     0x47f5b0
0047f35c  8a 56 10                 mov    dl,BYTE PTR [esi+0x10]
0047f35f  8a 46 14                 mov    al,BYTE PTR [esi+0x14]
0047f362  8d 4d 54                 lea    ecx,[ebp+0x54]
0047f365  88 55 5f                 mov    BYTE PTR [ebp+0x5f],dl
0047f368  8b 56 18                 mov    edx,DWORD PTR [esi+0x18]
0047f36b  51                       push   ecx
0047f36c  88 45 61                 mov    BYTE PTR [ebp+0x61],al
0047f36f  8b 45 78                 mov    eax,DWORD PTR [ebp+0x78]
0047f372  52                       push   edx
0047f373  50                       push   eax
0047f374  e8 87 3d f8 ff           call   0x403100
0047f379  8b 55 54                 mov    edx,DWORD PTR [ebp+0x54]
0047f37c  8d 4d 48                 lea    ecx,[ebp+0x48]
0047f37f  51                       push   ecx
0047f380  52                       push   edx
0047f381  e8 4a 3e f8 ff           call   0x4031d0
0047f386  8b 5d 48                 mov    ebx,DWORD PTR [ebp+0x48]
0047f389  83 c4 14                 add    esp,0x14
0047f38c  85 db                    test   ebx,ebx
0047f38e  0f 8e 1c 02 00 00        jle    0x47f5b0
0047f394  43                       inc    ebx
0047f395  8b c3                    mov    eax,ebx
0047f397  83 c0 03                 add    eax,0x3
0047f39a  83 e0 fc                 and    eax,0xfffffffc
0047f39d  e8 ce 01 02 00           call   0x49f570
0047f3a2  8b fc                    mov    edi,esp
0047f3a4  85 ff                    test   edi,edi
0047f3a6  0f 84 04 02 00 00        je     0x47f5b0
0047f3ac  8b 45 54                 mov    eax,DWORD PTR [ebp+0x54]
0047f3af  53                       push   ebx
0047f3b0  6a 00                    push   0x0
0047f3b2  50                       push   eax
0047f3b3  57                       push   edi
0047f3b4  e8 97 3f f8 ff           call   0x403350
0047f3b9  8b c7                    mov    eax,edi
0047f3bb  83 c4 10                 add    esp,0x10
0047f3be  8d 50 01                 lea    edx,[eax+0x1]
0047f3c1  8a 08                    mov    cl,BYTE PTR [eax]
0047f3c3  40                       inc    eax
0047f3c4  84 c9                    test   cl,cl
0047f3c6  75 f9                    jne    0x47f3c1
0047f3c8  2b c2                    sub    eax,edx
0047f3ca  89 45 58                 mov    DWORD PTR [ebp+0x58],eax
0047f3cd  0f 84 dd 01 00 00        je     0x47f5b0
0047f3d3  8b c7                    mov    eax,edi
0047f3d5  8d 50 01                 lea    edx,[eax+0x1]
0047f3d8  8a 08                    mov    cl,BYTE PTR [eax]
0047f3da  40                       inc    eax
0047f3db  84 c9                    test   cl,cl
0047f3dd  75 f9                    jne    0x47f3d8
0047f3df  2b c2                    sub    eax,edx
0047f3e1  83 f8 20                 cmp    eax,0x20
0047f3e4  0f 87 c6 01 00 00        ja     0x47f5b0
0047f3ea  8b 46 24                 mov    eax,DWORD PTR [esi+0x24]
0047f3ed  8a 4e 1c                 mov    cl,BYTE PTR [esi+0x1c]
0047f3f0  8a 56 20                 mov    dl,BYTE PTR [esi+0x20]
0047f3f3  8b 5d 7c                 mov    ebx,DWORD PTR [ebp+0x7c]
0047f3f6  89 45 4c                 mov    DWORD PTR [ebp+0x4c],eax
0047f3f9  33 c0                    xor    eax,eax
0047f3fb  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047f3ff  88 4d 63                 mov    BYTE PTR [ebp+0x63],cl
0047f402  8b 4e 28                 mov    ecx,DWORD PTR [esi+0x28]
0047f405  88 55 62                 mov    BYTE PTR [ebp+0x62],dl
0047f408  8a 56 2c                 mov    dl,BYTE PTR [esi+0x2c]
0047f40b  53                       push   ebx
0047f40c  89 4d 58                 mov    DWORD PTR [ebp+0x58],ecx
0047f40f  8b 4d 44                 mov    ecx,DWORD PTR [ebp+0x44]
0047f412  50                       push   eax
0047f413  88 55 60                 mov    BYTE PTR [ebp+0x60],dl
0047f416  e8 15 0a ff ff           call   0x46fe30
0047f41b  85 c0                    test   eax,eax
0047f41d  0f 84 8d 01 00 00        je     0x47f5b0
0047f423  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f429  e8 72 e4 fc ff           call   0x44d8a0
0047f42e  6a 01                    push   0x1
0047f430  6a 10                    push   0x10
0047f432  8d 4d 7c                 lea    ecx,[ebp+0x7c]
0047f435  51                       push   ecx
0047f436  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f43c  c7 45 6c 00 00 00 00     mov    DWORD PTR [ebp+0x6c],0x0
0047f443  89 5d 7c                 mov    DWORD PTR [ebp+0x7c],ebx
0047f446  e8 f5 ea fc ff           call   0x44df40
0047f44b  6a 01                    push   0x1
0047f44d  6a 08                    push   0x8
0047f44f  8d 55 7f                 lea    edx,[ebp+0x7f]
0047f452  52                       push   edx
0047f453  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f459  c6 45 7f 02              mov    BYTE PTR [ebp+0x7f],0x2
0047f45d  e8 de ea fc ff           call   0x44df40
0047f462  8a 45 5f                 mov    al,BYTE PTR [ebp+0x5f]
0047f465  6a 01                    push   0x1
0047f467  6a 08                    push   0x8
0047f469  8d 4d 7f                 lea    ecx,[ebp+0x7f]
0047f46c  51                       push   ecx
0047f46d  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f473  88 45 7f                 mov    BYTE PTR [ebp+0x7f],al
0047f476  e8 c5 ea fc ff           call   0x44df40
0047f47b  8a 55 61                 mov    dl,BYTE PTR [ebp+0x61]
0047f47e  6a 01                    push   0x1
0047f480  6a 08                    push   0x8
0047f482  8d 45 7f                 lea    eax,[ebp+0x7f]
0047f485  50                       push   eax
0047f486  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f48c  88 55 7f                 mov    BYTE PTR [ebp+0x7f],dl
0047f48f  e8 ac ea fc ff           call   0x44df40
0047f494  8b c7                    mov    eax,edi
0047f496  8d 48 01                 lea    ecx,[eax+0x1]
0047f499  8d a4 24 00 00 00 00     lea    esp,[esp+0x0]
0047f4a0  8a 10                    mov    dl,BYTE PTR [eax]
0047f4a2  40                       inc    eax
0047f4a3  84 d2                    test   dl,dl
0047f4a5  75 f9                    jne    0x47f4a0
0047f4a7  2b c1                    sub    eax,ecx
0047f4a9  6a 01                    push   0x1
0047f4ab  6a 08                    push   0x8
0047f4ad  8d 4d 7f                 lea    ecx,[ebp+0x7f]
0047f4b0  8b d8                    mov    ebx,eax
0047f4b2  51                       push   ecx
0047f4b3  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f4b9  88 5d 7f                 mov    BYTE PTR [ebp+0x7f],bl
0047f4bc  e8 7f ea fc ff           call   0x44df40
0047f4c1  0f b6 d3                 movzx  edx,bl
0047f4c4  52                       push   edx
0047f4c5  57                       push   edi
0047f4c6  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f4cc  e8 1f eb fc ff           call   0x44dff0
0047f4d1  8a 45 63                 mov    al,BYTE PTR [ebp+0x63]
0047f4d4  6a 01                    push   0x1
0047f4d6  6a 08                    push   0x8
0047f4d8  8d 4d 7f                 lea    ecx,[ebp+0x7f]
0047f4db  51                       push   ecx
0047f4dc  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f4e2  88 45 7f                 mov    BYTE PTR [ebp+0x7f],al
0047f4e5  e8 56 ea fc ff           call   0x44df40
0047f4ea  8a 55 62                 mov    dl,BYTE PTR [ebp+0x62]
0047f4ed  6a 01                    push   0x1
0047f4ef  6a 08                    push   0x8
0047f4f1  8d 45 7f                 lea    eax,[ebp+0x7f]
0047f4f4  50                       push   eax
0047f4f5  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f4fb  88 55 7f                 mov    BYTE PTR [ebp+0x7f],dl
0047f4fe  e8 3d ea fc ff           call   0x44df40
0047f503  8b 4d 4c                 mov    ecx,DWORD PTR [ebp+0x4c]
0047f506  6a 01                    push   0x1
0047f508  6a 20                    push   0x20
0047f50a  8d 55 7c                 lea    edx,[ebp+0x7c]
0047f50d  89 4d 7c                 mov    DWORD PTR [ebp+0x7c],ecx
0047f510  52                       push   edx
0047f511  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f517  e8 24 ea fc ff           call   0x44df40
0047f51c  8b 45 58                 mov    eax,DWORD PTR [ebp+0x58]
0047f51f  6a 01                    push   0x1
0047f521  6a 20                    push   0x20
0047f523  8d 4d 7c                 lea    ecx,[ebp+0x7c]
0047f526  51                       push   ecx
0047f527  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f52d  89 45 7c                 mov    DWORD PTR [ebp+0x7c],eax
0047f530  e8 0b ea fc ff           call   0x44df40
0047f535  8a 55 60                 mov    dl,BYTE PTR [ebp+0x60]
0047f538  6a 01                    push   0x1
0047f53a  6a 08                    push   0x8
0047f53c  8d 45 7f                 lea    eax,[ebp+0x7f]
0047f53f  50                       push   eax
0047f540  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f546  88 55 7f                 mov    BYTE PTR [ebp+0x7f],dl
0047f549  e8 f2 e9 fc ff           call   0x44df40
0047f54e  8b 7d 40                 mov    edi,DWORD PTR [ebp+0x40]
0047f551  8b c7                    mov    eax,edi
0047f553  8d 48 01                 lea    ecx,[eax+0x1]
0047f556  8a 10                    mov    dl,BYTE PTR [eax]
0047f558  40                       inc    eax
0047f559  84 d2                    test   dl,dl
0047f55b  75 f9                    jne    0x47f556
0047f55d  2b c1                    sub    eax,ecx
0047f55f  6a 00                    push   0x0
0047f561  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f567  51                       push   ecx
0047f568  40                       inc    eax
0047f569  50                       push   eax
0047f56a  57                       push   edi
0047f56b  e8 60 38 fe ff           call   0x462dd0
0047f570  8b c8                    mov    ecx,eax
0047f572  e8 a9 3c fe ff           call   0x463220
0047f577  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047f57d  33 d2                    xor    edx,edx
0047f57f  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047f583  6a 02                    push   0x2
0047f585  8d 85 28 ff ff ff        lea    eax,[ebp-0xd8]
0047f58b  52                       push   edx
0047f58c  50                       push   eax
0047f58d  68 6c e9 4b 00           push   0x4be96c
0047f592  e8 79 46 01 00           call   0x493c10
0047f597  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f59d  c7 45 6c ff ff ff ff     mov    DWORD PTR [ebp+0x6c],0xffffffff
0047f5a4  e8 07 e4 fc ff           call   0x44d9b0
0047f5a9  b8 01 00 00 00           mov    eax,0x1
0047f5ae  eb 02                    jmp    0x47f5b2
0047f5b0  33 c0                    xor    eax,eax
0047f5b2  8d a5 1c ff ff ff        lea    esp,[ebp-0xe4]
0047f5b8  8b 4d 64                 mov    ecx,DWORD PTR [ebp+0x64]
0047f5bb  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047f5c2  5f                       pop    edi
0047f5c3  5e                       pop    esi
0047f5c4  5b                       pop    ebx
0047f5c5  83 c5 70                 add    ebp,0x70
0047f5c8  8b e5                    mov    esp,ebp
0047f5ca  5d                       pop    ebp
0047f5cb  c3                       ret
