; FUN_0047a6b0 @ 0x0047a6b0, 495 bytes
0047a6b0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047a6b6  6a ff                    push   0xffffffff
0047a6b8  68 db 15 4b 00           push   0x4b15db
0047a6bd  50                       push   eax
0047a6be  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047a6c3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047a6ca  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047a6cd  81 ec 18 01 00 00        sub    esp,0x118
0047a6d3  85 c9                    test   ecx,ecx
0047a6d5  75 17                    jne    0x47a6ee
0047a6d7  33 c0                    xor    eax,eax
0047a6d9  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047a6e0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a6e7  81 c4 24 01 00 00        add    esp,0x124
0047a6ed  c3                       ret
0047a6ee  56                       push   esi
0047a6ef  57                       push   edi
0047a6f0  8b bc 24 34 01 00 00     mov    edi,DWORD PTR [esp+0x134]
0047a6f7  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047a6fb  66 3d e8 03              cmp    ax,0x3e8
0047a6ff  0f 83 81 01 00 00        jae    0x47a886
0047a705  0f b7 d0                 movzx  edx,ax
0047a708  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
0047a70f  85 f6                    test   esi,esi
0047a711  0f 84 6f 01 00 00        je     0x47a886
0047a717  66 3d e8 03              cmp    ax,0x3e8
0047a71b  72 04                    jb     0x47a721
0047a71d  33 f6                    xor    esi,esi
0047a71f  eb 0a                    jmp    0x47a72b
0047a721  0f b7 c0                 movzx  eax,ax
0047a724  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
0047a72b  8b 0d 44 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc444
0047a731  85 c9                    test   ecx,ecx
0047a733  53                       push   ebx
0047a734  8b 5f 08                 mov    ebx,DWORD PTR [edi+0x8]
0047a737  74 21                    je     0x47a75a
0047a739  81 fb 20 4e 00 00        cmp    ebx,0x4e20
0047a73f  7e 19                    jle    0x47a75a
0047a741  53                       push   ebx
0047a742  e8 d9 c9 01 00           call   0x497120
0047a747  83 f8 ff                 cmp    eax,0xffffffff
0047a74a  74 0e                    je     0x47a75a
0047a74c  89 86 ea 2f 00 00        mov    DWORD PTR [esi+0x2fea],eax
0047a752  89 9e ee 2f 00 00        mov    DWORD PTR [esi+0x2fee],ebx
0047a758  eb 10                    jmp    0x47a76a
0047a75a  89 9e ea 2f 00 00        mov    DWORD PTR [esi+0x2fea],ebx
0047a760  c7 86 ee 2f 00 00 00 00 00 00 mov    DWORD PTR [esi+0x2fee],0x0
0047a76a  8b 86 1b 30 00 00        mov    eax,DWORD PTR [esi+0x301b]
0047a770  85 c0                    test   eax,eax
0047a772  5b                       pop    ebx
0047a773  0f 84 f1 00 00 00        je     0x47a86a
0047a779  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a77d  e8 1e 31 fd ff           call   0x44d8a0
0047a782  33 c9                    xor    ecx,ecx
0047a784  66 8b 4f 04              mov    cx,WORD PTR [edi+0x4]
0047a788  6a 01                    push   0x1
0047a78a  6a 10                    push   0x10
0047a78c  8d 54 24 10              lea    edx,[esp+0x10]
0047a790  52                       push   edx
0047a791  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047a79c  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047a7a0  8d 4c 24 18              lea    ecx,[esp+0x18]
0047a7a4  e8 97 37 fd ff           call   0x44df40
0047a7a9  8b 86 ea 2f 00 00        mov    eax,DWORD PTR [esi+0x2fea]
0047a7af  6a 01                    push   0x1
0047a7b1  6a 20                    push   0x20
0047a7b3  8d 4c 24 10              lea    ecx,[esp+0x10]
0047a7b7  51                       push   ecx
0047a7b8  8d 4c 24 18              lea    ecx,[esp+0x18]
0047a7bc  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047a7c0  e8 7b 37 fd ff           call   0x44df40
0047a7c5  8b 96 ee 2f 00 00        mov    edx,DWORD PTR [esi+0x2fee]
0047a7cb  6a 01                    push   0x1
0047a7cd  6a 20                    push   0x20
0047a7cf  8d 44 24 10              lea    eax,[esp+0x10]
0047a7d3  50                       push   eax
0047a7d4  8d 4c 24 18              lea    ecx,[esp+0x18]
0047a7d8  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
0047a7dc  e8 5f 37 fd ff           call   0x44df40
0047a7e1  33 c9                    xor    ecx,ecx
0047a7e3  66 8b 4f 04              mov    cx,WORD PTR [edi+0x4]
0047a7e7  6a 02                    push   0x2
0047a7e9  8d 54 24 10              lea    edx,[esp+0x10]
0047a7ed  51                       push   ecx
0047a7ee  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047a7f4  52                       push   edx
0047a7f5  68 bc e8 4b 00           push   0x4be8bc
0047a7fa  e8 41 92 01 00           call   0x493a40
0047a7ff  33 c0                    xor    eax,eax
0047a801  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047a805  6a 02                    push   0x2
0047a807  8d 4c 24 10              lea    ecx,[esp+0x10]
0047a80b  50                       push   eax
0047a80c  51                       push   ecx
0047a80d  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047a813  68 bc e8 4b 00           push   0x4be8bc
0047a818  e8 f3 93 01 00           call   0x493c10
0047a81d  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a821  e8 aa 31 fd ff           call   0x44d9d0
0047a826  6a 32                    push   0x32
0047a828  81 c6 e9 2f 00 00        add    esi,0x2fe9
0047a82e  56                       push   esi
0047a82f  8d 4c 24 14              lea    ecx,[esp+0x14]
0047a833  e8 b8 37 fd ff           call   0x44dff0
0047a838  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047a83e  33 d2                    xor    edx,edx
0047a840  66 8b 57 04              mov    dx,WORD PTR [edi+0x4]
0047a844  6a 02                    push   0x2
0047a846  8d 44 24 10              lea    eax,[esp+0x10]
0047a84a  52                       push   edx
0047a84b  50                       push   eax
0047a84c  68 ec e4 4b 00           push   0x4be4ec
0047a851  e8 ba 93 01 00           call   0x493c10
0047a856  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a85a  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047a865  e8 46 31 fd ff           call   0x44d9b0
0047a86a  5f                       pop    edi
0047a86b  b8 01 00 00 00           mov    eax,0x1
0047a870  5e                       pop    esi
0047a871  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047a878  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a87f  81 c4 24 01 00 00        add    esp,0x124
0047a885  c3                       ret
0047a886  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047a88d  5f                       pop    edi
0047a88e  33 c0                    xor    eax,eax
0047a890  5e                       pop    esi
0047a891  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a898  81 c4 24 01 00 00        add    esp,0x124
0047a89e  c3                       ret
