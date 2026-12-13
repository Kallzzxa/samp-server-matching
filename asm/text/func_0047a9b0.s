; FUN_0047a9b0 @ 0x0047a9b0, 414 bytes
0047a9b0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047a9b6  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047a9bc  6a ff                    push   0xffffffff
0047a9be  68 db 15 4b 00           push   0x4b15db
0047a9c3  50                       push   eax
0047a9c4  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047a9cb  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047a9ce  81 ec 1c 01 00 00        sub    esp,0x11c
0047a9d4  53                       push   ebx
0047a9d5  8b 9c 24 34 01 00 00     mov    ebx,DWORD PTR [esp+0x134]
0047a9dc  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047a9e0  66 3d e8 03              cmp    ax,0x3e8
0047a9e4  56                       push   esi
0047a9e5  57                       push   edi
0047a9e6  0f 83 48 01 00 00        jae    0x47ab34
0047a9ec  0f b7 f0                 movzx  esi,ax
0047a9ef  8b 8c b1 e4 4d 02 00     mov    ecx,DWORD PTR [ecx+esi*4+0x24de4]
0047a9f6  85 c9                    test   ecx,ecx
0047a9f8  0f 84 36 01 00 00        je     0x47ab34
0047a9fe  66 8b 4b 08              mov    cx,WORD PTR [ebx+0x8]
0047aa02  66 81 f9 d0 07           cmp    cx,0x7d0
0047aa07  8b 72 0c                 mov    esi,DWORD PTR [edx+0xc]
0047aa0a  0f 83 24 01 00 00        jae    0x47ab34
0047aa10  0f b7 c9                 movzx  ecx,cx
0047aa13  8b bc 8e 14 20 00 00     mov    edi,DWORD PTR [esi+ecx*4+0x2014]
0047aa1a  85 ff                    test   edi,edi
0047aa1c  0f 84 12 01 00 00        je     0x47ab34
0047aa22  66 3d e8 03              cmp    ax,0x3e8
0047aa26  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
0047aa29  72 04                    jb     0x47aa2f
0047aa2b  33 ff                    xor    edi,edi
0047aa2d  eb 0a                    jmp    0x47aa39
0047aa2f  0f b7 c0                 movzx  eax,ax
0047aa32  8b bc 82 84 5d 02 00     mov    edi,DWORD PTR [edx+eax*4+0x25d84]
0047aa39  0f b7 4b 08              movzx  ecx,WORD PTR [ebx+0x8]
0047aa3d  89 8f ad 30 00 00        mov    DWORD PTR [edi+0x30ad],ecx
0047aa43  c6 87 ac 30 00 00 02     mov    BYTE PTR [edi+0x30ac],0x2
0047aa4a  66 8b 43 08              mov    ax,WORD PTR [ebx+0x8]
0047aa4e  66 3d d0 07              cmp    ax,0x7d0
0047aa52  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047aa58  8b 4a 0c                 mov    ecx,DWORD PTR [edx+0xc]
0047aa5b  72 04                    jb     0x47aa61
0047aa5d  33 f6                    xor    esi,esi
0047aa5f  eb 0a                    jmp    0x47aa6b
0047aa61  0f b7 c0                 movzx  eax,ax
0047aa64  8b b4 81 54 3f 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x3f54]
0047aa6b  8b 4e 44                 mov    ecx,DWORD PTR [esi+0x44]
0047aa6e  8b 56 40                 mov    edx,DWORD PTR [esi+0x40]
0047aa71  8b 46 3c                 mov    eax,DWORD PTR [esi+0x3c]
0047aa74  6a 01                    push   0x1
0047aa76  51                       push   ecx
0047aa77  52                       push   edx
0047aa78  50                       push   eax
0047aa79  8b cf                    mov    ecx,edi
0047aa7b  e8 a0 bb 00 00           call   0x486620
0047aa80  8b 4e 44                 mov    ecx,DWORD PTR [esi+0x44]
0047aa83  8b 56 40                 mov    edx,DWORD PTR [esi+0x40]
0047aa86  8b 46 3c                 mov    eax,DWORD PTR [esi+0x3c]
0047aa89  51                       push   ecx
0047aa8a  52                       push   edx
0047aa8b  50                       push   eax
0047aa8c  8b cf                    mov    ecx,edi
0047aa8e  e8 4d 94 00 00           call   0x483ee0
0047aa93  6a 09                    push   0x9
0047aa95  8b cf                    mov    ecx,edi
0047aa97  e8 94 8b 00 00           call   0x483630
0047aa9c  8d 4c 24 14              lea    ecx,[esp+0x14]
0047aaa0  e8 fb 2d fd ff           call   0x44d8a0
0047aaa5  33 c9                    xor    ecx,ecx
0047aaa7  66 8b 4b 08              mov    cx,WORD PTR [ebx+0x8]
0047aaab  6a 01                    push   0x1
0047aaad  6a 10                    push   0x10
0047aaaf  8d 54 24 18              lea    edx,[esp+0x18]
0047aab3  52                       push   edx
0047aab4  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047aabf  89 4c 24 1c              mov    DWORD PTR [esp+0x1c],ecx
0047aac3  8d 4c 24 20              lea    ecx,[esp+0x20]
0047aac7  e8 74 34 fd ff           call   0x44df40
0047aacc  8a 43 0c                 mov    al,BYTE PTR [ebx+0xc]
0047aacf  6a 01                    push   0x1
0047aad1  6a 08                    push   0x8
0047aad3  8d 4c 24 14              lea    ecx,[esp+0x14]
0047aad7  51                       push   ecx
0047aad8  8d 4c 24 20              lea    ecx,[esp+0x20]
0047aadc  88 44 24 18              mov    BYTE PTR [esp+0x18],al
0047aae0  e8 5b 34 fd ff           call   0x44df40
0047aae5  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047aaeb  33 d2                    xor    edx,edx
0047aaed  66 8b 53 04              mov    dx,WORD PTR [ebx+0x4]
0047aaf1  6a 02                    push   0x2
0047aaf3  8d 44 24 18              lea    eax,[esp+0x18]
0047aaf7  52                       push   edx
0047aaf8  50                       push   eax
0047aaf9  68 c4 e8 4b 00           push   0x4be8c4
0047aafe  e8 0d 91 01 00           call   0x493c10
0047ab03  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ab07  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047ab12  e8 99 2e fd ff           call   0x44d9b0
0047ab17  5f                       pop    edi
0047ab18  5e                       pop    esi
0047ab19  b8 01 00 00 00           mov    eax,0x1
0047ab1e  5b                       pop    ebx
0047ab1f  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047ab26  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ab2d  81 c4 28 01 00 00        add    esp,0x128
0047ab33  c3                       ret
0047ab34  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047ab3b  5f                       pop    edi
0047ab3c  5e                       pop    esi
0047ab3d  33 c0                    xor    eax,eax
0047ab3f  5b                       pop    ebx
0047ab40  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ab47  81 c4 28 01 00 00        add    esp,0x128
0047ab4d  c3                       ret
