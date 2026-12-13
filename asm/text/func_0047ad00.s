; FUN_0047ad00 @ 0x0047ad00, 289 bytes
0047ad00  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ad06  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047ad0c  6a ff                    push   0xffffffff
0047ad0e  68 db 15 4b 00           push   0x4b15db
0047ad13  50                       push   eax
0047ad14  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ad1b  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047ad1e  81 ec 1c 01 00 00        sub    esp,0x11c
0047ad24  85 c9                    test   ecx,ecx
0047ad26  56                       push   esi
0047ad27  0f 84 dc 00 00 00        je     0x47ae09
0047ad2d  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047ad34  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047ad38  66 3d e8 03              cmp    ax,0x3e8
0047ad3c  0f 83 c7 00 00 00        jae    0x47ae09
0047ad42  53                       push   ebx
0047ad43  57                       push   edi
0047ad44  0f b7 f8                 movzx  edi,ax
0047ad47  8b 9c b9 e4 4d 02 00     mov    ebx,DWORD PTR [ecx+edi*4+0x24de4]
0047ad4e  5f                       pop    edi
0047ad4f  85 db                    test   ebx,ebx
0047ad51  5b                       pop    ebx
0047ad52  0f 84 b1 00 00 00        je     0x47ae09
0047ad58  66 3d e8 03              cmp    ax,0x3e8
0047ad5c  72 04                    jb     0x47ad62
0047ad5e  33 c0                    xor    eax,eax
0047ad60  eb 0a                    jmp    0x47ad6c
0047ad62  0f b7 c0                 movzx  eax,ax
0047ad65  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
0047ad6c  8a 4e 08                 mov    cl,BYTE PTR [esi+0x8]
0047ad6f  88 88 e9 2f 00 00        mov    BYTE PTR [eax+0x2fe9],cl
0047ad75  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047ad79  e8 22 2b fd ff           call   0x44d8a0
0047ad7e  33 d2                    xor    edx,edx
0047ad80  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047ad84  6a 01                    push   0x1
0047ad86  6a 10                    push   0x10
0047ad88  8d 44 24 10              lea    eax,[esp+0x10]
0047ad8c  50                       push   eax
0047ad8d  8d 4c 24 18              lea    ecx,[esp+0x18]
0047ad91  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047ad9c  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
0047ada0  e8 9b 31 fd ff           call   0x44df40
0047ada5  8a 4e 08                 mov    cl,BYTE PTR [esi+0x8]
0047ada8  6a 01                    push   0x1
0047adaa  6a 08                    push   0x8
0047adac  8d 54 24 0c              lea    edx,[esp+0xc]
0047adb0  88 4c 24 0c              mov    BYTE PTR [esp+0xc],cl
0047adb4  52                       push   edx
0047adb5  8d 4c 24 18              lea    ecx,[esp+0x18]
0047adb9  e8 82 31 fd ff           call   0x44df40
0047adbe  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047adc4  6a 02                    push   0x2
0047adc6  68 ff ff 00 00           push   0xffff
0047adcb  8d 44 24 14              lea    eax,[esp+0x14]
0047adcf  50                       push   eax
0047add0  68 cc e8 4b 00           push   0x4be8cc
0047add5  e8 86 8b 01 00           call   0x493960
0047adda  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047adde  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047ade9  e8 c2 2b fd ff           call   0x44d9b0
0047adee  b8 01 00 00 00           mov    eax,0x1
0047adf3  5e                       pop    esi
0047adf4  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047adfb  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ae02  81 c4 28 01 00 00        add    esp,0x128
0047ae08  c3                       ret
0047ae09  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047ae10  33 c0                    xor    eax,eax
0047ae12  5e                       pop    esi
0047ae13  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ae1a  81 c4 28 01 00 00        add    esp,0x128
0047ae20  c3                       ret
