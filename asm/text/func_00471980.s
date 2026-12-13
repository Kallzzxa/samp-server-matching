; FUN_00471980 @ 0x00471980, 242 bytes
00471980  51                       push   ecx
00471981  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471986  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00471989  85 d2                    test   edx,edx
0047198b  55                       push   ebp
0047198c  8b 68 08                 mov    ebp,DWORD PTR [eax+0x8]
0047198f  0f 84 d8 00 00 00        je     0x471a6d
00471995  85 ed                    test   ebp,ebp
00471997  0f 84 d0 00 00 00        je     0x471a6d
0047199d  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
004719a1  66 8b 48 04              mov    cx,WORD PTR [eax+0x4]
004719a5  66 81 f9 d0 07           cmp    cx,0x7d0
004719aa  56                       push   esi
004719ab  0f 83 b6 00 00 00        jae    0x471a67
004719b1  0f b7 c9                 movzx  ecx,cx
004719b4  8b b4 8a 54 3f 00 00     mov    esi,DWORD PTR [edx+ecx*4+0x3f54]
004719bb  85 f6                    test   esi,esi
004719bd  0f 84 a4 00 00 00        je     0x471a67
004719c3  8b 50 08                 mov    edx,DWORD PTR [eax+0x8]
004719c6  89 56 3c                 mov    DWORD PTR [esi+0x3c],edx
004719c9  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004719cc  89 4e 40                 mov    DWORD PTR [esi+0x40],ecx
004719cf  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
004719d2  8b 46 3c                 mov    eax,DWORD PTR [esi+0x3c]
004719d5  89 56 44                 mov    DWORD PTR [esi+0x44],edx
004719d8  89 06                    mov    DWORD PTR [esi],eax
004719da  89 4e 04                 mov    DWORD PTR [esi+0x4],ecx
004719dd  89 56 08                 mov    DWORD PTR [esi+0x8],edx
004719e0  8b 85 50 0d 03 00        mov    eax,DWORD PTR [ebp+0x30d50]
004719e6  57                       push   edi
004719e7  33 ff                    xor    edi,edi
004719e9  85 c0                    test   eax,eax
004719eb  89 44 24 0c              mov    DWORD PTR [esp+0xc],eax
004719ef  7c 6c                    jl     0x471a5d
004719f1  53                       push   ebx
004719f2  66 81 ff e8 03           cmp    di,0x3e8
004719f7  73 5a                    jae    0x471a53
004719f9  0f b7 c7                 movzx  eax,di
004719fc  8b 8c 85 e4 4d 02 00     mov    ecx,DWORD PTR [ebp+eax*4+0x24de4]
00471a03  85 c9                    test   ecx,ecx
00471a05  74 4c                    je     0x471a53
00471a07  8b 9c 85 84 5d 02 00     mov    ebx,DWORD PTR [ebp+eax*4+0x25d84]
00471a0e  66 8b 46 64              mov    ax,WORD PTR [esi+0x64]
00471a12  66 3d d0 07              cmp    ax,0x7d0
00471a16  73 3b                    jae    0x471a53
00471a18  0f b7 c0                 movzx  eax,ax
00471a1b  8a 8c 18 3d 05 00 00     mov    cl,BYTE PTR [eax+ebx*1+0x53d]
00471a22  84 c9                    test   cl,cl
00471a24  74 2d                    je     0x471a53
00471a26  8b 4e 44                 mov    ecx,DWORD PTR [esi+0x44]
00471a29  8b 56 40                 mov    edx,DWORD PTR [esi+0x40]
00471a2c  8b 46 3c                 mov    eax,DWORD PTR [esi+0x3c]
00471a2f  51                       push   ecx
00471a30  52                       push   edx
00471a31  50                       push   eax
00471a32  57                       push   edi
00471a33  8b ce                    mov    ecx,esi
00471a35  e8 d6 82 01 00           call   0x489d10
00471a3a  66 39 7e 6a              cmp    WORD PTR [esi+0x6a],di
00471a3e  75 13                    jne    0x471a53
00471a40  8b 4e 44                 mov    ecx,DWORD PTR [esi+0x44]
00471a43  8b 56 40                 mov    edx,DWORD PTR [esi+0x40]
00471a46  8b 46 3c                 mov    eax,DWORD PTR [esi+0x3c]
00471a49  51                       push   ecx
00471a4a  52                       push   edx
00471a4b  50                       push   eax
00471a4c  8b cb                    mov    ecx,ebx
00471a4e  e8 8d 24 01 00           call   0x483ee0
00471a53  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
00471a57  47                       inc    edi
00471a58  3b f8                    cmp    edi,eax
00471a5a  7e 96                    jle    0x4719f2
00471a5c  5b                       pop    ebx
00471a5d  5f                       pop    edi
00471a5e  5e                       pop    esi
00471a5f  b8 01 00 00 00           mov    eax,0x1
00471a64  5d                       pop    ebp
00471a65  59                       pop    ecx
00471a66  c3                       ret
00471a67  5e                       pop    esi
00471a68  33 c0                    xor    eax,eax
00471a6a  5d                       pop    ebp
00471a6b  59                       pop    ecx
00471a6c  c3                       ret
00471a6d  33 c0                    xor    eax,eax
00471a6f  5d                       pop    ebp
00471a70  59                       pop    ecx
00471a71  c3                       ret
