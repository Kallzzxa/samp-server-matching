; FUN_004732a0 @ 0x004732a0, 237 bytes
004732a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004732a5  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004732a8  83 ec 08                 sub    esp,0x8
004732ab  85 c9                    test   ecx,ecx
004732ad  75 06                    jne    0x4732b5
004732af  33 c0                    xor    eax,eax
004732b1  83 c4 08                 add    esp,0x8
004732b4  c3                       ret
004732b5  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
004732b9  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004732bd  66 3d d0 07              cmp    ax,0x7d0
004732c1  56                       push   esi
004732c2  0f 83 be 00 00 00        jae    0x473386
004732c8  0f b7 c0                 movzx  eax,ax
004732cb  8b b4 81 54 3f 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x3f54]
004732d2  85 f6                    test   esi,esi
004732d4  0f 84 ac 00 00 00        je     0x473386
004732da  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004732dd  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
004732e1  8d 4c 24 08              lea    ecx,[esp+0x8]
004732e5  51                       push   ecx
004732e6  52                       push   edx
004732e7  50                       push   eax
004732e8  e8 13 fe f8 ff           call   0x403100
004732ed  d9 05 00 27 4b 00        fld    DWORD PTR ds:0x4b2700
004732f3  d9 46 1c                 fld    DWORD PTR [esi+0x1c]
004732f6  83 c4 0c                 add    esp,0xc
004732f9  da e9                    fucompp
004732fb  df e0                    fnstsw ax
004732fd  f6 c4 44                 test   ah,0x44
00473300  7a 28                    jp     0x47332a
00473302  d9 05 00 27 4b 00        fld    DWORD PTR ds:0x4b2700
00473308  d9 46 20                 fld    DWORD PTR [esi+0x20]
0047330b  da e9                    fucompp
0047330d  df e0                    fnstsw ax
0047330f  f6 c4 44                 test   ah,0x44
00473312  7a 16                    jp     0x47332a
00473314  8b 8e 92 00 00 00        mov    ecx,DWORD PTR [esi+0x92]
0047331a  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047331e  89 0a                    mov    DWORD PTR [edx],ecx
00473320  b8 01 00 00 00           mov    eax,0x1
00473325  5e                       pop    esi
00473326  83 c4 08                 add    esp,0x8
00473329  c3                       ret
0047332a  d9 46 1c                 fld    DWORD PTR [esi+0x1c]
0047332d  d9 e0                    fchs
0047332f  d9 46 20                 fld    DWORD PTR [esi+0x20]
00473332  d9 f3                    fpatan
00473334  d8 0d 3c b3 4b 00        fmul   DWORD PTR ds:0x4bb33c
0047333a  d9 54 24 04              fst    DWORD PTR [esp+0x4]
0047333e  d8 1d 00 27 4b 00        fcomp  DWORD PTR ds:0x4b2700
00473344  d9 44 24 04              fld    DWORD PTR [esp+0x4]
00473348  df e0                    fnstsw ax
0047334a  f6 c4 05                 test   ah,0x5
0047334d  7a 08                    jp     0x473357
0047334f  d8 05 38 b3 4b 00        fadd   DWORD PTR ds:0x4bb338
00473355  eb 17                    jmp    0x47336e
00473357  d8 1d 38 b3 4b 00        fcomp  DWORD PTR ds:0x4bb338
0047335d  df e0                    fnstsw ax
0047335f  f6 c4 01                 test   ah,0x1
00473362  75 0e                    jne    0x473372
00473364  d9 44 24 04              fld    DWORD PTR [esp+0x4]
00473368  d8 25 38 b3 4b 00        fsub   DWORD PTR ds:0x4bb338
0047336e  d9 5c 24 04              fstp   DWORD PTR [esp+0x4]
00473372  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473376  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
0047337a  89 08                    mov    DWORD PTR [eax],ecx
0047337c  b8 01 00 00 00           mov    eax,0x1
00473381  5e                       pop    esi
00473382  83 c4 08                 add    esp,0x8
00473385  c3                       ret
00473386  33 c0                    xor    eax,eax
00473388  5e                       pop    esi
00473389  83 c4 08                 add    esp,0x8
0047338c  c3                       ret
