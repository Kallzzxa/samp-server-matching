; FUN_00480ff0 @ 0x00480ff0, 486 bytes
00480ff0  64 a1 00 00 00 00        mov    eax,fs:0x0
00480ff6  6a ff                    push   0xffffffff
00480ff8  68 db 15 4b 00           push   0x4b15db
00480ffd  50                       push   eax
00480ffe  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00481003  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0048100a  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
0048100d  81 ec 24 01 00 00        sub    esp,0x124
00481013  56                       push   esi
00481014  33 f6                    xor    esi,esi
00481016  3b ce                    cmp    ecx,esi
00481018  75 18                    jne    0x481032
0048101a  33 c0                    xor    eax,eax
0048101c  5e                       pop    esi
0048101d  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
00481024  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0048102b  81 c4 30 01 00 00        add    esp,0x130
00481031  c3                       ret
00481032  53                       push   ebx
00481033  8b 9c 24 40 01 00 00     mov    ebx,DWORD PTR [esp+0x140]
0048103a  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0048103e  66 3d e8 03              cmp    ax,0x3e8
00481042  0f 83 75 01 00 00        jae    0x4811bd
00481048  0f b7 d0                 movzx  edx,ax
0048104b  8b 8c 91 40 1f 00 00     mov    ecx,DWORD PTR [ecx+edx*4+0x1f40]
00481052  3b ce                    cmp    ecx,esi
00481054  0f 84 63 01 00 00        je     0x4811bd
0048105a  8b 43 08                 mov    eax,DWORD PTR [ebx+0x8]
0048105d  8b 53 0c                 mov    edx,DWORD PTR [ebx+0xc]
00481060  89 44 24 0c              mov    DWORD PTR [esp+0xc],eax
00481064  8b 43 10                 mov    eax,DWORD PTR [ebx+0x10]
00481067  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0048106b  57                       push   edi
0048106c  8b d0                    mov    edx,eax
0048106e  52                       push   edx
0048106f  8b 54 24 14              mov    edx,DWORD PTR [esp+0x14]
00481073  89 44 24 1c              mov    DWORD PTR [esp+0x1c],eax
00481077  8b 44 24 18              mov    eax,DWORD PTR [esp+0x18]
0048107b  50                       push   eax
0048107c  52                       push   edx
0048107d  e8 fe e1 00 00           call   0x48f280
00481082  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00481087  8b 78 08                 mov    edi,DWORD PTR [eax+0x8]
0048108a  3b fe                    cmp    edi,esi
0048108c  75 1a                    jne    0x4810a8
0048108e  5f                       pop    edi
0048108f  5b                       pop    ebx
00481090  33 c0                    xor    eax,eax
00481092  5e                       pop    esi
00481093  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0048109a  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004810a1  81 c4 30 01 00 00        add    esp,0x130
004810a7  c3                       ret
004810a8  55                       push   ebp
004810a9  8d 4c 24 20              lea    ecx,[esp+0x20]
004810ad  e8 ee c7 fc ff           call   0x44d8a0
004810b2  33 c9                    xor    ecx,ecx
004810b4  66 8b 4b 04              mov    cx,WORD PTR [ebx+0x4]
004810b8  6a 01                    push   0x1
004810ba  6a 10                    push   0x10
004810bc  8d 54 24 18              lea    edx,[esp+0x18]
004810c0  52                       push   edx
004810c1  89 b4 24 48 01 00 00     mov    DWORD PTR [esp+0x148],esi
004810c8  89 4c 24 1c              mov    DWORD PTR [esp+0x1c],ecx
004810cc  8d 4c 24 2c              lea    ecx,[esp+0x2c]
004810d0  e8 6b ce fc ff           call   0x44df40
004810d5  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
004810d9  6a 01                    push   0x1
004810db  6a 20                    push   0x20
004810dd  8d 4c 24 18              lea    ecx,[esp+0x18]
004810e1  51                       push   ecx
004810e2  8d 4c 24 2c              lea    ecx,[esp+0x2c]
004810e6  89 44 24 1c              mov    DWORD PTR [esp+0x1c],eax
004810ea  e8 51 ce fc ff           call   0x44df40
004810ef  8b 54 24 18              mov    edx,DWORD PTR [esp+0x18]
004810f3  6a 01                    push   0x1
004810f5  6a 20                    push   0x20
004810f7  8d 44 24 18              lea    eax,[esp+0x18]
004810fb  50                       push   eax
004810fc  8d 4c 24 2c              lea    ecx,[esp+0x2c]
00481100  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
00481104  e8 37 ce fc ff           call   0x44df40
00481109  8b 4c 24 1c              mov    ecx,DWORD PTR [esp+0x1c]
0048110d  6a 01                    push   0x1
0048110f  6a 20                    push   0x20
00481111  8d 54 24 18              lea    edx,[esp+0x18]
00481115  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
00481119  52                       push   edx
0048111a  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0048111e  e8 1d ce fc ff           call   0x44df40
00481123  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00481128  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
0048112b  8b a8 50 0d 03 00        mov    ebp,DWORD PTR [eax+0x30d50]
00481131  85 ed                    test   ebp,ebp
00481133  7c 56                    jl     0x48118b
00481135  66 81 fe e8 03           cmp    si,0x3e8
0048113a  73 4a                    jae    0x481186
0048113c  0f b7 c6                 movzx  eax,si
0048113f  8b 8c 87 e4 4d 02 00     mov    ecx,DWORD PTR [edi+eax*4+0x24de4]
00481146  85 c9                    test   ecx,ecx
00481148  74 3c                    je     0x481186
0048114a  8b 84 87 84 5d 02 00     mov    eax,DWORD PTR [edi+eax*4+0x25d84]
00481151  85 c0                    test   eax,eax
00481153  74 31                    je     0x481186
00481155  66 8b 4b 04              mov    cx,WORD PTR [ebx+0x4]
00481159  66 81 f9 e8 03           cmp    cx,0x3e8
0048115e  73 26                    jae    0x481186
00481160  0f b7 c9                 movzx  ecx,cx
00481163  8a 94 01 dd 28 00 00     mov    dl,BYTE PTR [ecx+eax*1+0x28dd]
0048116a  84 d2                    test   dl,dl
0048116c  74 18                    je     0x481186
0048116e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00481174  6a 02                    push   0x2
00481176  56                       push   esi
00481177  8d 54 24 28              lea    edx,[esp+0x28]
0048117b  52                       push   edx
0048117c  68 a4 e9 4b 00           push   0x4be9a4
00481181  e8 8a 2a 01 00           call   0x493c10
00481186  46                       inc    esi
00481187  3b f5                    cmp    esi,ebp
00481189  7e aa                    jle    0x481135
0048118b  8d 4c 24 20              lea    ecx,[esp+0x20]
0048118f  c7 84 24 3c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x13c],0xffffffff
0048119a  e8 11 c8 fc ff           call   0x44d9b0
0048119f  5d                       pop    ebp
004811a0  5f                       pop    edi
004811a1  5b                       pop    ebx
004811a2  b8 01 00 00 00           mov    eax,0x1
004811a7  5e                       pop    esi
004811a8  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
004811af  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004811b6  81 c4 30 01 00 00        add    esp,0x130
004811bc  c3                       ret
004811bd  8b 8c 24 2c 01 00 00     mov    ecx,DWORD PTR [esp+0x12c]
004811c4  5b                       pop    ebx
004811c5  33 c0                    xor    eax,eax
004811c7  5e                       pop    esi
004811c8  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004811cf  81 c4 30 01 00 00        add    esp,0x130
004811d5  c3                       ret
