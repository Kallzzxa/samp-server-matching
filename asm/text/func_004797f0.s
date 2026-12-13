; FUN_004797f0 @ 0x004797f0, 83 bytes
004797f0  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
004797f4  66 8b 41 04              mov    ax,WORD PTR [ecx+0x4]
004797f8  66 3d e8 03              cmp    ax,0x3e8
004797fc  56                       push   esi
004797fd  73 40                    jae    0x47983f
004797ff  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00479805  8b 52 28                 mov    edx,DWORD PTR [edx+0x28]
00479808  0f b7 c0                 movzx  eax,ax
0047980b  8b b4 82 40 1f 00 00     mov    esi,DWORD PTR [edx+eax*4+0x1f40]
00479812  85 f6                    test   esi,esi
00479814  74 29                    je     0x47983f
00479816  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00479819  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047981d  8d 44 24 0c              lea    eax,[esp+0xc]
00479821  50                       push   eax
00479822  51                       push   ecx
00479823  52                       push   edx
00479824  e8 d7 98 f8 ff           call   0x403100
00479829  8b 86 b8 00 00 00        mov    eax,DWORD PTR [esi+0xb8]
0047982f  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00479833  83 c4 0c                 add    esp,0xc
00479836  89 01                    mov    DWORD PTR [ecx],eax
00479838  b8 01 00 00 00           mov    eax,0x1
0047983d  5e                       pop    esi
0047983e  c3                       ret
0047983f  33 c0                    xor    eax,eax
00479841  5e                       pop    esi
00479842  c3                       ret
