; FUN_0047ef20 @ 0x0047ef20, 847 bytes
0047ef20  55                       push   ebp
0047ef21  8d 6c 24 90              lea    ebp,[esp-0x70]
0047ef25  6a ff                    push   0xffffffff
0047ef27  68 9b 16 4b 00           push   0x4b169b
0047ef2c  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ef32  50                       push   eax
0047ef33  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ef3a  81 ec 3c 01 00 00        sub    esp,0x13c
0047ef40  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047ef46  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047ef49  53                       push   ebx
0047ef4a  56                       push   esi
0047ef4b  57                       push   edi
0047ef4c  8b 7d 7c                 mov    edi,DWORD PTR [ebp+0x7c]
0047ef4f  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047ef53  66 3d e8 03              cmp    ax,0x3e8
0047ef57  0f 83 f6 02 00 00        jae    0x47f253
0047ef5d  0f b7 c0                 movzx  eax,ax
0047ef60  8b 8c 81 e4 4d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x24de4]
0047ef67  85 c9                    test   ecx,ecx
0047ef69  0f 84 e4 02 00 00        je     0x47f253
0047ef6f  8b 52 14                 mov    edx,DWORD PTR [edx+0x14]
0047ef72  85 d2                    test   edx,edx
0047ef74  89 55 7c                 mov    DWORD PTR [ebp+0x7c],edx
0047ef77  0f 84 d6 02 00 00        je     0x47f253
0047ef7d  66 8b 4f 08              mov    cx,WORD PTR [edi+0x8]
0047ef81  8a 57 0c                 mov    dl,BYTE PTR [edi+0xc]
0047ef84  66 8b 47 10              mov    ax,WORD PTR [edi+0x10]
0047ef88  8b 5d 78                 mov    ebx,DWORD PTR [ebp+0x78]
0047ef8b  66 89 4d 50              mov    WORD PTR [ebp+0x50],cx
0047ef8f  8d 4d 48                 lea    ecx,[ebp+0x48]
0047ef92  88 55 63                 mov    BYTE PTR [ebp+0x63],dl
0047ef95  8b 57 14                 mov    edx,DWORD PTR [edi+0x14]
0047ef98  51                       push   ecx
0047ef99  52                       push   edx
0047ef9a  53                       push   ebx
0047ef9b  66 89 45 40              mov    WORD PTR [ebp+0x40],ax
0047ef9f  e8 5c 41 f8 ff           call   0x403100
0047efa4  8b 4d 48                 mov    ecx,DWORD PTR [ebp+0x48]
0047efa7  8d 45 3c                 lea    eax,[ebp+0x3c]
0047efaa  50                       push   eax
0047efab  51                       push   ecx
0047efac  e8 1f 42 f8 ff           call   0x4031d0
0047efb1  8b 45 3c                 mov    eax,DWORD PTR [ebp+0x3c]
0047efb4  83 c4 14                 add    esp,0x14
0047efb7  85 c0                    test   eax,eax
0047efb9  7e 2b                    jle    0x47efe6
0047efbb  8d 70 01                 lea    esi,[eax+0x1]
0047efbe  8b c6                    mov    eax,esi
0047efc0  83 c0 03                 add    eax,0x3
0047efc3  83 e0 fc                 and    eax,0xfffffffc
0047efc6  e8 a5 05 02 00           call   0x49f570
0047efcb  8b c4                    mov    eax,esp
0047efcd  85 c0                    test   eax,eax
0047efcf  89 45 5c                 mov    DWORD PTR [ebp+0x5c],eax
0047efd2  74 12                    je     0x47efe6
0047efd4  8b 55 48                 mov    edx,DWORD PTR [ebp+0x48]
0047efd7  56                       push   esi
0047efd8  6a 00                    push   0x0
0047efda  52                       push   edx
0047efdb  50                       push   eax
0047efdc  e8 6f 43 f8 ff           call   0x403350
0047efe1  83 c4 10                 add    esp,0x10
0047efe4  eb 07                    jmp    0x47efed
0047efe6  c7 45 5c 00 c4 4f 00     mov    DWORD PTR [ebp+0x5c],0x4fc400
0047efed  8b 4f 18                 mov    ecx,DWORD PTR [edi+0x18]
0047eff0  8d 45 4c                 lea    eax,[ebp+0x4c]
0047eff3  50                       push   eax
0047eff4  51                       push   ecx
0047eff5  53                       push   ebx
0047eff6  e8 05 41 f8 ff           call   0x403100
0047effb  8b 45 4c                 mov    eax,DWORD PTR [ebp+0x4c]
0047effe  8d 55 44                 lea    edx,[ebp+0x44]
0047f001  52                       push   edx
0047f002  50                       push   eax
0047f003  e8 c8 41 f8 ff           call   0x4031d0
0047f008  8b 45 44                 mov    eax,DWORD PTR [ebp+0x44]
0047f00b  83 c4 14                 add    esp,0x14
0047f00e  85 c0                    test   eax,eax
0047f010  7e 2b                    jle    0x47f03d
0047f012  8d 70 01                 lea    esi,[eax+0x1]
0047f015  8b c6                    mov    eax,esi
0047f017  83 c0 03                 add    eax,0x3
0047f01a  83 e0 fc                 and    eax,0xfffffffc
0047f01d  e8 4e 05 02 00           call   0x49f570
0047f022  8b dc                    mov    ebx,esp
0047f024  85 db                    test   ebx,ebx
0047f026  89 5d 58                 mov    DWORD PTR [ebp+0x58],ebx
0047f029  74 12                    je     0x47f03d
0047f02b  8b 4d 4c                 mov    ecx,DWORD PTR [ebp+0x4c]
0047f02e  56                       push   esi
0047f02f  6a 00                    push   0x0
0047f031  51                       push   ecx
0047f032  53                       push   ebx
0047f033  e8 18 43 f8 ff           call   0x403350
0047f038  83 c4 10                 add    esp,0x10
0047f03b  eb 0a                    jmp    0x47f047
0047f03d  c7 45 58 00 c4 4f 00     mov    DWORD PTR [ebp+0x58],0x4fc400
0047f044  8b 5d 58                 mov    ebx,DWORD PTR [ebp+0x58]
0047f047  8b 4d 50                 mov    ecx,DWORD PTR [ebp+0x50]
0047f04a  66 81 f9 d0 07           cmp    cx,0x7d0
0047f04f  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047f053  73 25                    jae    0x47f07a
0047f055  66 3d e8 03              cmp    ax,0x3e8
0047f059  73 1f                    jae    0x47f07a
0047f05b  0f b7 d0                 movzx  edx,ax
0047f05e  81 c2 e9 03 00 00        add    edx,0x3e9
0047f064  69 d2 d0 07 00 00        imul   edx,edx,0x7d0
0047f06a  0f b7 c1                 movzx  eax,cx
0047f06d  8b 4d 7c                 mov    ecx,DWORD PTR [ebp+0x7c]
0047f070  03 d0                    add    edx,eax
0047f072  8b 14 91                 mov    edx,DWORD PTR [ecx+edx*4]
0047f075  89 55 7c                 mov    DWORD PTR [ebp+0x7c],edx
0047f078  eb 07                    jmp    0x47f081
0047f07a  c7 45 7c 00 00 00 00     mov    DWORD PTR [ebp+0x7c],0x0
0047f081  8b 75 5c                 mov    esi,DWORD PTR [ebp+0x5c]
0047f084  85 f6                    test   esi,esi
0047f086  0f 84 c7 01 00 00        je     0x47f253
0047f08c  8b c6                    mov    eax,esi
0047f08e  8d 50 01                 lea    edx,[eax+0x1]
0047f091  8a 08                    mov    cl,BYTE PTR [eax]
0047f093  40                       inc    eax
0047f094  84 c9                    test   cl,cl
0047f096  75 f9                    jne    0x47f091
0047f098  2b c2                    sub    eax,edx
0047f09a  89 45 54                 mov    DWORD PTR [ebp+0x54],eax
0047f09d  0f 84 b0 01 00 00        je     0x47f253
0047f0a3  8b c6                    mov    eax,esi
0047f0a5  8d 50 01                 lea    edx,[eax+0x1]
0047f0a8  8a 08                    mov    cl,BYTE PTR [eax]
0047f0aa  40                       inc    eax
0047f0ab  84 c9                    test   cl,cl
0047f0ad  75 f9                    jne    0x47f0a8
0047f0af  2b c2                    sub    eax,edx
0047f0b1  83 f8 20                 cmp    eax,0x20
0047f0b4  0f 87 99 01 00 00        ja     0x47f253
0047f0ba  85 db                    test   ebx,ebx
0047f0bc  0f 84 91 01 00 00        je     0x47f253
0047f0c2  8b c3                    mov    eax,ebx
0047f0c4  8d 50 01                 lea    edx,[eax+0x1]
0047f0c7  8a 08                    mov    cl,BYTE PTR [eax]
0047f0c9  40                       inc    eax
0047f0ca  84 c9                    test   cl,cl
0047f0cc  75 f9                    jne    0x47f0c7
0047f0ce  2b c2                    sub    eax,edx
0047f0d0  89 45 54                 mov    DWORD PTR [ebp+0x54],eax
0047f0d3  0f 84 7a 01 00 00        je     0x47f253
0047f0d9  8b c3                    mov    eax,ebx
0047f0db  8d 50 01                 lea    edx,[eax+0x1]
0047f0de  8b ff                    mov    edi,edi
0047f0e0  8a 08                    mov    cl,BYTE PTR [eax]
0047f0e2  40                       inc    eax
0047f0e3  84 c9                    test   cl,cl
0047f0e5  75 f9                    jne    0x47f0e0
0047f0e7  2b c2                    sub    eax,edx
0047f0e9  83 f8 20                 cmp    eax,0x20
0047f0ec  0f 87 61 01 00 00        ja     0x47f253
0047f0f2  8b 47 1c                 mov    eax,DWORD PTR [edi+0x1c]
0047f0f5  89 45 54                 mov    DWORD PTR [ebp+0x54],eax
0047f0f8  0f b6 75 56              movzx  esi,BYTE PTR [ebp+0x56]
0047f0fc  8b c8                    mov    ecx,eax
0047f0fe  81 e1 ff 00 00 00        and    ecx,0xff
0047f104  c1 e1 10                 shl    ecx,0x10
0047f107  25 00 ff 00 ff           and    eax,0xff00ff00
0047f10c  0b f1                    or     esi,ecx
0047f10e  0b f0                    or     esi,eax
0047f110  8b 45 7c                 mov    eax,DWORD PTR [ebp+0x7c]
0047f113  85 c0                    test   eax,eax
0047f115  0f 84 38 01 00 00        je     0x47f253
0047f11b  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f121  e8 7a e7 fc ff           call   0x44d8a0
0047f126  8b 55 50                 mov    edx,DWORD PTR [ebp+0x50]
0047f129  6a 01                    push   0x1
0047f12b  6a 10                    push   0x10
0047f12d  8d 45 7c                 lea    eax,[ebp+0x7c]
0047f130  50                       push   eax
0047f131  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f137  c7 45 6c 00 00 00 00     mov    DWORD PTR [ebp+0x6c],0x0
0047f13e  89 55 7c                 mov    DWORD PTR [ebp+0x7c],edx
0047f141  e8 fa ed fc ff           call   0x44df40
0047f146  6a 01                    push   0x1
0047f148  6a 08                    push   0x8
0047f14a  8d 4d 7f                 lea    ecx,[ebp+0x7f]
0047f14d  51                       push   ecx
0047f14e  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f154  c6 45 7f 01              mov    BYTE PTR [ebp+0x7f],0x1
0047f158  e8 e3 ed fc ff           call   0x44df40
0047f15d  8a 55 63                 mov    dl,BYTE PTR [ebp+0x63]
0047f160  6a 01                    push   0x1
0047f162  6a 08                    push   0x8
0047f164  8d 45 7f                 lea    eax,[ebp+0x7f]
0047f167  50                       push   eax
0047f168  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f16e  88 55 7f                 mov    BYTE PTR [ebp+0x7f],dl
0047f171  e8 ca ed fc ff           call   0x44df40
0047f176  8b 4d 40                 mov    ecx,DWORD PTR [ebp+0x40]
0047f179  6a 01                    push   0x1
0047f17b  6a 10                    push   0x10
0047f17d  8d 55 7c                 lea    edx,[ebp+0x7c]
0047f180  89 4d 7c                 mov    DWORD PTR [ebp+0x7c],ecx
0047f183  52                       push   edx
0047f184  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f18a  e8 b1 ed fc ff           call   0x44df40
0047f18f  8b 45 5c                 mov    eax,DWORD PTR [ebp+0x5c]
0047f192  8d 48 01                 lea    ecx,[eax+0x1]
0047f195  8a 10                    mov    dl,BYTE PTR [eax]
0047f197  40                       inc    eax
0047f198  84 d2                    test   dl,dl
0047f19a  75 f9                    jne    0x47f195
0047f19c  2b c1                    sub    eax,ecx
0047f19e  6a 01                    push   0x1
0047f1a0  8b d8                    mov    ebx,eax
0047f1a2  6a 08                    push   0x8
0047f1a4  8d 45 7f                 lea    eax,[ebp+0x7f]
0047f1a7  50                       push   eax
0047f1a8  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f1ae  88 5d 7f                 mov    BYTE PTR [ebp+0x7f],bl
0047f1b1  e8 8a ed fc ff           call   0x44df40
0047f1b6  8b 55 5c                 mov    edx,DWORD PTR [ebp+0x5c]
0047f1b9  0f b6 cb                 movzx  ecx,bl
0047f1bc  51                       push   ecx
0047f1bd  52                       push   edx
0047f1be  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f1c4  e8 27 ee fc ff           call   0x44dff0
0047f1c9  8b 45 58                 mov    eax,DWORD PTR [ebp+0x58]
0047f1cc  8d 48 01                 lea    ecx,[eax+0x1]
0047f1cf  90                       nop
0047f1d0  8a 10                    mov    dl,BYTE PTR [eax]
0047f1d2  40                       inc    eax
0047f1d3  84 d2                    test   dl,dl
0047f1d5  75 f9                    jne    0x47f1d0
0047f1d7  2b c1                    sub    eax,ecx
0047f1d9  6a 01                    push   0x1
0047f1db  8b d8                    mov    ebx,eax
0047f1dd  6a 08                    push   0x8
0047f1df  8d 45 7f                 lea    eax,[ebp+0x7f]
0047f1e2  50                       push   eax
0047f1e3  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f1e9  88 5d 7f                 mov    BYTE PTR [ebp+0x7f],bl
0047f1ec  e8 4f ed fc ff           call   0x44df40
0047f1f1  8b 55 58                 mov    edx,DWORD PTR [ebp+0x58]
0047f1f4  0f b6 cb                 movzx  ecx,bl
0047f1f7  51                       push   ecx
0047f1f8  52                       push   edx
0047f1f9  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f1ff  e8 ec ed fc ff           call   0x44dff0
0047f204  6a 01                    push   0x1
0047f206  6a 20                    push   0x20
0047f208  8d 45 7c                 lea    eax,[ebp+0x7c]
0047f20b  50                       push   eax
0047f20c  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f212  89 75 7c                 mov    DWORD PTR [ebp+0x7c],esi
0047f215  e8 26 ed fc ff           call   0x44df40
0047f21a  33 c9                    xor    ecx,ecx
0047f21c  66 8b 4f 04              mov    cx,WORD PTR [edi+0x4]
0047f220  6a 02                    push   0x2
0047f222  8d 95 28 ff ff ff        lea    edx,[ebp-0xd8]
0047f228  51                       push   ecx
0047f229  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047f22f  52                       push   edx
0047f230  68 6c e9 4b 00           push   0x4be96c
0047f235  e8 d6 49 01 00           call   0x493c10
0047f23a  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
0047f240  c7 45 6c ff ff ff ff     mov    DWORD PTR [ebp+0x6c],0xffffffff
0047f247  e8 64 e7 fc ff           call   0x44d9b0
0047f24c  b8 01 00 00 00           mov    eax,0x1
0047f251  eb 02                    jmp    0x47f255
0047f253  33 c0                    xor    eax,eax
0047f255  8d a5 1c ff ff ff        lea    esp,[ebp-0xe4]
0047f25b  8b 4d 64                 mov    ecx,DWORD PTR [ebp+0x64]
0047f25e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047f265  5f                       pop    edi
0047f266  5e                       pop    esi
0047f267  5b                       pop    ebx
0047f268  83 c5 70                 add    ebp,0x70
0047f26b  8b e5                    mov    esp,ebp
0047f26d  5d                       pop    ebp
0047f26e  c3                       ret
