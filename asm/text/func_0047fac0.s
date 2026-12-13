; FUN_0047fac0 @ 0x0047fac0, 333 bytes
0047fac0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047fac6  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047facc  6a ff                    push   0xffffffff
0047face  68 db 15 4b 00           push   0x4b15db
0047fad3  50                       push   eax
0047fad4  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047fadb  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
0047fade  81 ec 1c 01 00 00        sub    esp,0x11c
0047fae4  85 c0                    test   eax,eax
0047fae6  53                       push   ebx
0047fae7  56                       push   esi
0047fae8  8b b4 24 38 01 00 00     mov    esi,DWORD PTR [esp+0x138]
0047faef  8a 5e 08                 mov    bl,BYTE PTR [esi+0x8]
0047faf2  57                       push   edi
0047faf3  66 8b 7e 04              mov    di,WORD PTR [esi+0x4]
0047faf7  74 1e                    je     0x47fb17
0047faf9  80 fb 04                 cmp    bl,0x4
0047fafc  74 33                    je     0x47fb31
0047fafe  80 fb 05                 cmp    bl,0x5
0047fb01  74 2e                    je     0x47fb31
0047fb03  80 fb 06                 cmp    bl,0x6
0047fb06  74 29                    je     0x47fb31
0047fb08  80 fb 07                 cmp    bl,0x7
0047fb0b  74 24                    je     0x47fb31
0047fb0d  80 fb 0f                 cmp    bl,0xf
0047fb10  74 1f                    je     0x47fb31
0047fb12  80 fb 10                 cmp    bl,0x10
0047fb15  74 1a                    je     0x47fb31
0047fb17  5f                       pop    edi
0047fb18  5e                       pop    esi
0047fb19  33 c0                    xor    eax,eax
0047fb1b  5b                       pop    ebx
0047fb1c  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047fb23  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fb2a  81 c4 28 01 00 00        add    esp,0x128
0047fb30  c3                       ret
0047fb31  66 81 ff e8 03           cmp    di,0x3e8
0047fb36  0f 83 b4 00 00 00        jae    0x47fbf0
0047fb3c  0f b7 cf                 movzx  ecx,di
0047fb3f  55                       push   ebp
0047fb40  8b ac 88 e4 4d 02 00     mov    ebp,DWORD PTR [eax+ecx*4+0x24de4]
0047fb47  85 ed                    test   ebp,ebp
0047fb49  5d                       pop    ebp
0047fb4a  0f 84 a0 00 00 00        je     0x47fbf0
0047fb50  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
0047fb53  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
0047fb5a  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fb5e  88 98 20 30 00 00        mov    BYTE PTR [eax+0x3020],bl
0047fb64  e8 37 dd fc ff           call   0x44d8a0
0047fb69  6a 01                    push   0x1
0047fb6b  6a 10                    push   0x10
0047fb6d  8d 44 24 18              lea    eax,[esp+0x18]
0047fb71  50                       push   eax
0047fb72  8d 4c 24 20              lea    ecx,[esp+0x20]
0047fb76  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047fb81  89 7c 24 1c              mov    DWORD PTR [esp+0x1c],edi
0047fb85  e8 b6 e3 fc ff           call   0x44df40
0047fb8a  6a 01                    push   0x1
0047fb8c  6a 08                    push   0x8
0047fb8e  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fb92  51                       push   ecx
0047fb93  8d 4c 24 20              lea    ecx,[esp+0x20]
0047fb97  88 5c 24 18              mov    BYTE PTR [esp+0x18],bl
0047fb9b  e8 a0 e3 fc ff           call   0x44df40
0047fba0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047fba6  33 d2                    xor    edx,edx
0047fba8  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047fbac  6a 02                    push   0x2
0047fbae  8d 44 24 18              lea    eax,[esp+0x18]
0047fbb2  52                       push   edx
0047fbb3  50                       push   eax
0047fbb4  68 7c e9 4b 00           push   0x4be97c
0047fbb9  e8 82 3e 01 00           call   0x493a40
0047fbbe  33 c9                    xor    ecx,ecx
0047fbc0  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047fbc4  6a 02                    push   0x2
0047fbc6  8d 54 24 18              lea    edx,[esp+0x18]
0047fbca  51                       push   ecx
0047fbcb  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047fbd1  52                       push   edx
0047fbd2  68 7c e9 4b 00           push   0x4be97c
0047fbd7  e8 34 40 01 00           call   0x493c10
0047fbdc  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fbe0  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047fbeb  e8 c0 dd fc ff           call   0x44d9b0
0047fbf0  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047fbf7  5f                       pop    edi
0047fbf8  5e                       pop    esi
0047fbf9  b8 01 00 00 00           mov    eax,0x1
0047fbfe  5b                       pop    ebx
0047fbff  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fc06  81 c4 28 01 00 00        add    esp,0x128
0047fc0c  c3                       ret
