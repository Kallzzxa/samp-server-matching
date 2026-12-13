; FUN_0047eab0 @ 0x0047eab0, 823 bytes
0047eab0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047eab6  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047eabc  6a ff                    push   0xffffffff
0047eabe  68 c6 16 4b 00           push   0x4b16c6
0047eac3  50                       push   eax
0047eac4  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047eacb  8b 41 08                 mov    eax,DWORD PTR [ecx+0x8]
0047eace  81 ec 48 02 00 00        sub    esp,0x248
0047ead4  55                       push   ebp
0047ead5  8b ac 24 60 02 00 00     mov    ebp,DWORD PTR [esp+0x260]
0047eadc  57                       push   edi
0047eadd  66 8b 7d 04              mov    di,WORD PTR [ebp+0x4]
0047eae1  66 81 ff e8 03           cmp    di,0x3e8
0047eae6  73 0e                    jae    0x47eaf6
0047eae8  0f b7 d7                 movzx  edx,di
0047eaeb  8b 84 90 e4 4d 02 00     mov    eax,DWORD PTR [eax+edx*4+0x24de4]
0047eaf2  85 c0                    test   eax,eax
0047eaf4  75 19                    jne    0x47eb0f
0047eaf6  5f                       pop    edi
0047eaf7  33 c0                    xor    eax,eax
0047eaf9  5d                       pop    ebp
0047eafa  8b 8c 24 48 02 00 00     mov    ecx,DWORD PTR [esp+0x248]
0047eb01  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047eb08  81 c4 54 02 00 00        add    esp,0x254
0047eb0e  c3                       ret
0047eb0f  8b 41 14                 mov    eax,DWORD PTR [ecx+0x14]
0047eb12  53                       push   ebx
0047eb13  66 8b 5d 08              mov    bx,WORD PTR [ebp+0x8]
0047eb17  66 81 fb d0 07           cmp    bx,0x7d0
0047eb1c  56                       push   esi
0047eb1d  73 20                    jae    0x47eb3f
0047eb1f  66 81 ff e8 03           cmp    di,0x3e8
0047eb24  73 19                    jae    0x47eb3f
0047eb26  0f b7 cf                 movzx  ecx,di
0047eb29  81 c1 e9 03 00 00        add    ecx,0x3e9
0047eb2f  69 c9 d0 07 00 00        imul   ecx,ecx,0x7d0
0047eb35  0f b7 d3                 movzx  edx,bx
0047eb38  03 ca                    add    ecx,edx
0047eb3a  8b 34 88                 mov    esi,DWORD PTR [eax+ecx*4]
0047eb3d  eb 02                    jmp    0x47eb41
0047eb3f  33 f6                    xor    esi,esi
0047eb41  85 f6                    test   esi,esi
0047eb43  c7 44 24 14 00 00 00 00  mov    DWORD PTR [esp+0x14],0x0
0047eb4b  0f 84 6e 02 00 00        je     0x47edbf
0047eb51  8a 86 96 00 00 00        mov    al,BYTE PTR [esi+0x96]
0047eb57  a8 01                    test   al,0x1
0047eb59  74 6a                    je     0x47ebc5
0047eb5b  24 fe                    and    al,0xfe
0047eb5d  8d 8c 24 44 01 00 00     lea    ecx,[esp+0x144]
0047eb64  88 86 96 00 00 00        mov    BYTE PTR [esi+0x96],al
0047eb6a  e8 31 ed fc ff           call   0x44d8a0
0047eb6f  6a 01                    push   0x1
0047eb71  6a 10                    push   0x10
0047eb73  8d 44 24 1c              lea    eax,[esp+0x1c]
0047eb77  50                       push   eax
0047eb78  8d 8c 24 50 01 00 00     lea    ecx,[esp+0x150]
0047eb7f  c7 84 24 6c 02 00 00 00 00 00 00 mov    DWORD PTR [esp+0x26c],0x0
0047eb8a  89 5c 24 20              mov    DWORD PTR [esp+0x20],ebx
0047eb8e  e8 ad f3 fc ff           call   0x44df40
0047eb93  6a 02                    push   0x2
0047eb95  57                       push   edi
0047eb96  8d 8c 24 4c 01 00 00     lea    ecx,[esp+0x14c]
0047eb9d  51                       push   ecx
0047eb9e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047eba4  68 5c e9 4b 00           push   0x4be95c
0047eba9  e8 62 50 01 00           call   0x493c10
0047ebae  8d 8c 24 44 01 00 00     lea    ecx,[esp+0x144]
0047ebb5  c7 84 24 60 02 00 00 ff ff ff ff mov    DWORD PTR [esp+0x260],0xffffffff
0047ebc0  e8 eb ed fc ff           call   0x44d9b0
0047ebc5  8d 4c 24 30              lea    ecx,[esp+0x30]
0047ebc9  e8 d2 ec fc ff           call   0x44d8a0
0047ebce  d9 45 24                 fld    DWORD PTR [ebp+0x24]
0047ebd1  8b 45 10                 mov    eax,DWORD PTR [ebp+0x10]
0047ebd4  d9 54 24 20              fst    DWORD PTR [esp+0x20]
0047ebd8  8b 55 0c                 mov    edx,DWORD PTR [ebp+0xc]
0047ebdb  8b 4d 14                 mov    ecx,DWORD PTR [ebp+0x14]
0047ebde  89 44 24 28              mov    DWORD PTR [esp+0x28],eax
0047ebe2  8b 45 1c                 mov    eax,DWORD PTR [ebp+0x1c]
0047ebe5  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047ebe9  d9 44 24 18              fld    DWORD PTR [esp+0x18]
0047ebed  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
0047ebf1  d8 1d 68 e9 4b 00        fcomp  DWORD PTR ds:0x4be968
0047ebf7  8b 55 18                 mov    edx,DWORD PTR [ebp+0x18]
0047ebfa  89 4c 24 24              mov    DWORD PTR [esp+0x24],ecx
0047ebfe  8b 4d 20                 mov    ecx,DWORD PTR [ebp+0x20]
0047ec01  c7 84 24 60 02 00 00 01 00 00 00 mov    DWORD PTR [esp+0x260],0x1
0047ec0c  df e0                    fnstsw ax
0047ec0e  89 54 24 2c              mov    DWORD PTR [esp+0x2c],edx
0047ec12  89 4c 24 1c              mov    DWORD PTR [esp+0x1c],ecx
0047ec16  f6 c4 05                 test   ah,0x5
0047ec19  7a 07                    jp     0x47ec22
0047ec1b  8b 56 4a                 mov    edx,DWORD PTR [esi+0x4a]
0047ec1e  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047ec22  d9 44 24 1c              fld    DWORD PTR [esp+0x1c]
0047ec26  d8 1d 68 e9 4b 00        fcomp  DWORD PTR ds:0x4be968
0047ec2c  df e0                    fnstsw ax
0047ec2e  f6 c4 05                 test   ah,0x5
0047ec31  7a 07                    jp     0x47ec3a
0047ec33  8b 46 4e                 mov    eax,DWORD PTR [esi+0x4e]
0047ec36  89 44 24 1c              mov    DWORD PTR [esp+0x1c],eax
0047ec3a  d8 1d 68 e9 4b 00        fcomp  DWORD PTR ds:0x4be968
0047ec40  df e0                    fnstsw ax
0047ec42  f6 c4 05                 test   ah,0x5
0047ec45  7a 07                    jp     0x47ec4e
0047ec47  8b 4e 52                 mov    ecx,DWORD PTR [esi+0x52]
0047ec4a  89 4c 24 20              mov    DWORD PTR [esp+0x20],ecx
0047ec4e  6a 01                    push   0x1
0047ec50  6a 10                    push   0x10
0047ec52  8d 54 24 18              lea    edx,[esp+0x18]
0047ec56  52                       push   edx
0047ec57  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ec5b  89 5c 24 1c              mov    DWORD PTR [esp+0x1c],ebx
0047ec5f  e8 dc f2 fc ff           call   0x44df40
0047ec64  8b 46 3a                 mov    eax,DWORD PTR [esi+0x3a]
0047ec67  6a 01                    push   0x1
0047ec69  6a 20                    push   0x20
0047ec6b  8d 4c 24 18              lea    ecx,[esp+0x18]
0047ec6f  51                       push   ecx
0047ec70  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ec74  89 44 24 1c              mov    DWORD PTR [esp+0x1c],eax
0047ec78  e8 c3 f2 fc ff           call   0x44df40
0047ec7d  8b 56 3e                 mov    edx,DWORD PTR [esi+0x3e]
0047ec80  6a 01                    push   0x1
0047ec82  6a 20                    push   0x20
0047ec84  8d 44 24 18              lea    eax,[esp+0x18]
0047ec88  50                       push   eax
0047ec89  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ec8d  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
0047ec91  e8 aa f2 fc ff           call   0x44df40
0047ec96  8b 4e 42                 mov    ecx,DWORD PTR [esi+0x42]
0047ec99  6a 01                    push   0x1
0047ec9b  6a 20                    push   0x20
0047ec9d  8d 54 24 18              lea    edx,[esp+0x18]
0047eca1  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047eca5  52                       push   edx
0047eca6  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ecaa  e8 91 f2 fc ff           call   0x44df40
0047ecaf  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
0047ecb3  6a 01                    push   0x1
0047ecb5  6a 20                    push   0x20
0047ecb7  8d 4c 24 18              lea    ecx,[esp+0x18]
0047ecbb  51                       push   ecx
0047ecbc  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ecc0  89 44 24 1c              mov    DWORD PTR [esp+0x1c],eax
0047ecc4  e8 77 f2 fc ff           call   0x44df40
0047ecc9  8b 54 24 28              mov    edx,DWORD PTR [esp+0x28]
0047eccd  6a 01                    push   0x1
0047eccf  6a 20                    push   0x20
0047ecd1  8d 44 24 18              lea    eax,[esp+0x18]
0047ecd5  50                       push   eax
0047ecd6  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ecda  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
0047ecde  e8 5d f2 fc ff           call   0x44df40
0047ece3  8b 4c 24 24              mov    ecx,DWORD PTR [esp+0x24]
0047ece7  6a 01                    push   0x1
0047ece9  6a 20                    push   0x20
0047eceb  8d 54 24 18              lea    edx,[esp+0x18]
0047ecef  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047ecf3  52                       push   edx
0047ecf4  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ecf8  e8 43 f2 fc ff           call   0x44df40
0047ecfd  8b 44 24 2c              mov    eax,DWORD PTR [esp+0x2c]
0047ed01  6a 01                    push   0x1
0047ed03  6a 20                    push   0x20
0047ed05  8d 4c 24 18              lea    ecx,[esp+0x18]
0047ed09  51                       push   ecx
0047ed0a  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ed0e  89 44 24 1c              mov    DWORD PTR [esp+0x1c],eax
0047ed12  e8 29 f2 fc ff           call   0x44df40
0047ed17  8b 54 24 18              mov    edx,DWORD PTR [esp+0x18]
0047ed1b  6a 01                    push   0x1
0047ed1d  6a 20                    push   0x20
0047ed1f  8d 44 24 18              lea    eax,[esp+0x18]
0047ed23  50                       push   eax
0047ed24  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ed28  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
0047ed2c  e8 0f f2 fc ff           call   0x44df40
0047ed31  8b 4c 24 1c              mov    ecx,DWORD PTR [esp+0x1c]
0047ed35  6a 01                    push   0x1
0047ed37  6a 20                    push   0x20
0047ed39  8d 54 24 18              lea    edx,[esp+0x18]
0047ed3d  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047ed41  52                       push   edx
0047ed42  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ed46  e8 f5 f1 fc ff           call   0x44df40
0047ed4b  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
0047ed4f  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047ed53  6a 01                    push   0x1
0047ed55  6a 20                    push   0x20
0047ed57  8d 4c 24 18              lea    ecx,[esp+0x18]
0047ed5b  51                       push   ecx
0047ed5c  8d 4c 24 3c              lea    ecx,[esp+0x3c]
0047ed60  e8 db f1 fc ff           call   0x44df40
0047ed65  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047ed6b  6a 02                    push   0x2
0047ed6d  57                       push   edi
0047ed6e  8d 54 24 38              lea    edx,[esp+0x38]
0047ed72  52                       push   edx
0047ed73  68 58 e9 4b 00           push   0x4be958
0047ed78  e8 93 4e 01 00           call   0x493c10
0047ed7d  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
0047ed81  8b 4c 24 1c              mov    ecx,DWORD PTR [esp+0x1c]
0047ed85  8b 54 24 18              mov    edx,DWORD PTR [esp+0x18]
0047ed89  50                       push   eax
0047ed8a  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
0047ed8e  51                       push   ecx
0047ed8f  8b 4c 24 2c              mov    ecx,DWORD PTR [esp+0x2c]
0047ed93  52                       push   edx
0047ed94  8b 54 24 34              mov    edx,DWORD PTR [esp+0x34]
0047ed98  50                       push   eax
0047ed99  8b 44 24 24              mov    eax,DWORD PTR [esp+0x24]
0047ed9d  51                       push   ecx
0047ed9e  52                       push   edx
0047ed9f  50                       push   eax
0047eda0  8b ce                    mov    ecx,esi
0047eda2  e8 69 eb 01 00           call   0x49d910
0047eda7  d9 5c 24 14              fstp   DWORD PTR [esp+0x14]
0047edab  8d 4c 24 30              lea    ecx,[esp+0x30]
0047edaf  c7 84 24 60 02 00 00 ff ff ff ff mov    DWORD PTR [esp+0x260],0xffffffff
0047edba  e8 f1 eb fc ff           call   0x44d9b0
0047edbf  d9 44 24 14              fld    DWORD PTR [esp+0x14]
0047edc3  d8 0d 54 e9 4b 00        fmul   DWORD PTR ds:0x4be954
0047edc9  e8 72 17 02 00           call   0x4a0540
0047edce  8b 8c 24 58 02 00 00     mov    ecx,DWORD PTR [esp+0x258]
0047edd5  5e                       pop    esi
0047edd6  5b                       pop    ebx
0047edd7  5f                       pop    edi
0047edd8  5d                       pop    ebp
0047edd9  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ede0  81 c4 54 02 00 00        add    esp,0x254
0047ede6  c3                       ret
