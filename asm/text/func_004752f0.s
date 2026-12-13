; FUN_004752f0 @ 0x004752f0, 148 bytes
004752f0  51                       push   ecx
004752f1  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004752f6  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
004752f9  85 c9                    test   ecx,ecx
004752fb  75 04                    jne    0x475301
004752fd  33 c0                    xor    eax,eax
004752ff  59                       pop    ecx
00475300  c3                       ret
00475301  53                       push   ebx
00475302  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
00475306  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047530a  66 3d d0 07              cmp    ax,0x7d0
0047530e  73 6f                    jae    0x47537f
00475310  0f b7 d0                 movzx  edx,ax
00475313  8b 8c 91 80 62 f4 00     mov    ecx,DWORD PTR [ecx+edx*4+0xf46280]
0047531a  85 c9                    test   ecx,ecx
0047531c  74 61                    je     0x47537f
0047531e  56                       push   esi
0047531f  57                       push   edi
00475320  e8 9b 85 02 00           call   0x49d8c0
00475325  8b 4b 08                 mov    ecx,DWORD PTR [ebx+0x8]
00475328  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
0047532c  8b f0                    mov    esi,eax
0047532e  8d 44 24 0c              lea    eax,[esp+0xc]
00475332  50                       push   eax
00475333  51                       push   ecx
00475334  57                       push   edi
00475335  e8 c6 dd f8 ff           call   0x403100
0047533a  8b 16                    mov    edx,DWORD PTR [esi]
0047533c  8b 44 24 18              mov    eax,DWORD PTR [esp+0x18]
00475340  8d 4c 24 18              lea    ecx,[esp+0x18]
00475344  89 10                    mov    DWORD PTR [eax],edx
00475346  8b 53 0c                 mov    edx,DWORD PTR [ebx+0xc]
00475349  51                       push   ecx
0047534a  52                       push   edx
0047534b  57                       push   edi
0047534c  e8 af dd f8 ff           call   0x403100
00475351  8b 46 04                 mov    eax,DWORD PTR [esi+0x4]
00475354  8b 4c 24 24              mov    ecx,DWORD PTR [esp+0x24]
00475358  8d 54 24 24              lea    edx,[esp+0x24]
0047535c  89 01                    mov    DWORD PTR [ecx],eax
0047535e  8b 43 10                 mov    eax,DWORD PTR [ebx+0x10]
00475361  52                       push   edx
00475362  50                       push   eax
00475363  57                       push   edi
00475364  e8 97 dd f8 ff           call   0x403100
00475369  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047536c  8b 54 24 30              mov    edx,DWORD PTR [esp+0x30]
00475370  83 c4 24                 add    esp,0x24
00475373  5f                       pop    edi
00475374  5e                       pop    esi
00475375  89 0a                    mov    DWORD PTR [edx],ecx
00475377  b8 01 00 00 00           mov    eax,0x1
0047537c  5b                       pop    ebx
0047537d  59                       pop    ecx
0047537e  c3                       ret
0047537f  33 c0                    xor    eax,eax
00475381  5b                       pop    ebx
00475382  59                       pop    ecx
00475383  c3                       ret
