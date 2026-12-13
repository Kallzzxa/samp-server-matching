; FUN_00478aa0 @ 0x00478aa0, 128 bytes
00478aa0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00478aa5  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00478aa8  85 c9                    test   ecx,ecx
00478aaa  56                       push   esi
00478aab  74 5f                    je     0x478b0c
00478aad  8b 74 24 0c              mov    esi,DWORD PTR [esp+0xc]
00478ab1  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00478ab5  66 3d e8 03              cmp    ax,0x3e8
00478ab9  73 51                    jae    0x478b0c
00478abb  0f b7 d0                 movzx  edx,ax
00478abe  57                       push   edi
00478abf  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
00478ac6  85 ff                    test   edi,edi
00478ac8  5f                       pop    edi
00478ac9  74 41                    je     0x478b0c
00478acb  66 3d e8 03              cmp    ax,0x3e8
00478acf  72 04                    jb     0x478ad5
00478ad1  33 c0                    xor    eax,eax
00478ad3  eb 0a                    jmp    0x478adf
00478ad5  0f b7 c0                 movzx  eax,ax
00478ad8  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
00478adf  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
00478ae2  51                       push   ecx
00478ae3  8b 88 cb 30 00 00        mov    ecx,DWORD PTR [eax+0x30cb]
00478ae9  e8 82 07 01 00           call   0x489270
00478aee  85 c0                    test   eax,eax
00478af0  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
00478af3  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00478af7  52                       push   edx
00478af8  75 16                    jne    0x478b10
00478afa  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
00478afd  68 00 c4 4f 00           push   0x4fc400
00478b02  50                       push   eax
00478b03  51                       push   ecx
00478b04  e8 a7 71 ff ff           call   0x46fcb0
00478b09  83 c4 10                 add    esp,0x10
00478b0c  33 c0                    xor    eax,eax
00478b0e  5e                       pop    esi
00478b0f  c3                       ret
00478b10  50                       push   eax
00478b11  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
00478b14  50                       push   eax
00478b15  51                       push   ecx
00478b16  e8 95 71 ff ff           call   0x46fcb0
00478b1b  83 c4 10                 add    esp,0x10
00478b1e  5e                       pop    esi
00478b1f  c3                       ret
