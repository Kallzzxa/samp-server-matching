; FUN_0047ab50 @ 0x0047ab50, 426 bytes
0047ab50  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ab56  6a ff                    push   0xffffffff
0047ab58  68 db 15 4b 00           push   0x4b15db
0047ab5d  50                       push   eax
0047ab5e  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ab65  81 ec 1c 01 00 00        sub    esp,0x11c
0047ab6b  53                       push   ebx
0047ab6c  8b 9c 24 34 01 00 00     mov    ebx,DWORD PTR [esp+0x134]
0047ab73  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047ab77  66 3d e8 03              cmp    ax,0x3e8
0047ab7b  56                       push   esi
0047ab7c  8b 35 38 c4 4f 00        mov    esi,DWORD PTR ds:0x4fc438
0047ab82  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047ab85  57                       push   edi
0047ab86  0f 83 54 01 00 00        jae    0x47ace0
0047ab8c  0f b7 d0                 movzx  edx,ax
0047ab8f  8b 94 91 e4 4d 02 00     mov    edx,DWORD PTR [ecx+edx*4+0x24de4]
0047ab96  85 d2                    test   edx,edx
0047ab98  0f 84 42 01 00 00        je     0x47ace0
0047ab9e  66 8b 53 08              mov    dx,WORD PTR [ebx+0x8]
0047aba2  66 81 fa e8 03           cmp    dx,0x3e8
0047aba7  0f 83 33 01 00 00        jae    0x47ace0
0047abad  0f b7 d2                 movzx  edx,dx
0047abb0  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
0047abb7  85 ff                    test   edi,edi
0047abb9  0f 84 21 01 00 00        je     0x47ace0
0047abbf  66 3d e8 03              cmp    ax,0x3e8
0047abc3  72 04                    jb     0x47abc9
0047abc5  33 ff                    xor    edi,edi
0047abc7  eb 0a                    jmp    0x47abd3
0047abc9  0f b7 c0                 movzx  eax,ax
0047abcc  8b bc 81 84 5d 02 00     mov    edi,DWORD PTR [ecx+eax*4+0x25d84]
0047abd3  0f b7 4b 08              movzx  ecx,WORD PTR [ebx+0x8]
0047abd7  89 8f ad 30 00 00        mov    DWORD PTR [edi+0x30ad],ecx
0047abdd  c6 87 ac 30 00 00 01     mov    BYTE PTR [edi+0x30ac],0x1
0047abe4  66 8b 43 08              mov    ax,WORD PTR [ebx+0x8]
0047abe8  66 3d e8 03              cmp    ax,0x3e8
0047abec  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047abf2  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047abf5  72 04                    jb     0x47abfb
0047abf7  33 f6                    xor    esi,esi
0047abf9  eb 0a                    jmp    0x47ac05
0047abfb  0f b7 c0                 movzx  eax,ax
0047abfe  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
0047ac05  8b 8e 05 2d 00 00        mov    ecx,DWORD PTR [esi+0x2d05]
0047ac0b  8b 96 01 2d 00 00        mov    edx,DWORD PTR [esi+0x2d01]
0047ac11  8b 86 fd 2c 00 00        mov    eax,DWORD PTR [esi+0x2cfd]
0047ac17  6a 01                    push   0x1
0047ac19  51                       push   ecx
0047ac1a  52                       push   edx
0047ac1b  50                       push   eax
0047ac1c  8b cf                    mov    ecx,edi
0047ac1e  e8 fd b9 00 00           call   0x486620
0047ac23  8b 8e 05 2d 00 00        mov    ecx,DWORD PTR [esi+0x2d05]
0047ac29  8b 96 01 2d 00 00        mov    edx,DWORD PTR [esi+0x2d01]
0047ac2f  8b 86 fd 2c 00 00        mov    eax,DWORD PTR [esi+0x2cfd]
0047ac35  51                       push   ecx
0047ac36  52                       push   edx
0047ac37  50                       push   eax
0047ac38  8b cf                    mov    ecx,edi
0047ac3a  e8 a1 92 00 00           call   0x483ee0
0047ac3f  6a 09                    push   0x9
0047ac41  8b cf                    mov    ecx,edi
0047ac43  e8 e8 89 00 00           call   0x483630
0047ac48  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ac4c  e8 4f 2c fd ff           call   0x44d8a0
0047ac51  33 c9                    xor    ecx,ecx
0047ac53  66 8b 4b 08              mov    cx,WORD PTR [ebx+0x8]
0047ac57  6a 01                    push   0x1
0047ac59  6a 10                    push   0x10
0047ac5b  8d 54 24 18              lea    edx,[esp+0x18]
0047ac5f  52                       push   edx
0047ac60  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047ac6b  89 4c 24 1c              mov    DWORD PTR [esp+0x1c],ecx
0047ac6f  8d 4c 24 20              lea    ecx,[esp+0x20]
0047ac73  e8 c8 32 fd ff           call   0x44df40
0047ac78  8a 43 0c                 mov    al,BYTE PTR [ebx+0xc]
0047ac7b  6a 01                    push   0x1
0047ac7d  6a 08                    push   0x8
0047ac7f  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ac83  51                       push   ecx
0047ac84  8d 4c 24 20              lea    ecx,[esp+0x20]
0047ac88  88 44 24 18              mov    BYTE PTR [esp+0x18],al
0047ac8c  e8 af 32 fd ff           call   0x44df40
0047ac91  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047ac97  33 d2                    xor    edx,edx
0047ac99  66 8b 53 04              mov    dx,WORD PTR [ebx+0x4]
0047ac9d  6a 02                    push   0x2
0047ac9f  8d 44 24 18              lea    eax,[esp+0x18]
0047aca3  52                       push   edx
0047aca4  50                       push   eax
0047aca5  68 c8 e8 4b 00           push   0x4be8c8
0047acaa  e8 61 8f 01 00           call   0x493c10
0047acaf  8d 4c 24 14              lea    ecx,[esp+0x14]
0047acb3  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047acbe  e8 ed 2c fd ff           call   0x44d9b0
0047acc3  5f                       pop    edi
0047acc4  5e                       pop    esi
0047acc5  b8 01 00 00 00           mov    eax,0x1
0047acca  5b                       pop    ebx
0047accb  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047acd2  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047acd9  81 c4 28 01 00 00        add    esp,0x128
0047acdf  c3                       ret
0047ace0  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047ace7  5f                       pop    edi
0047ace8  5e                       pop    esi
0047ace9  33 c0                    xor    eax,eax
0047aceb  5b                       pop    ebx
0047acec  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047acf3  81 c4 28 01 00 00        add    esp,0x128
0047acf9  c3                       ret
