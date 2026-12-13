; FUN_004714c0 @ 0x004714c0, 144 bytes
004714c0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004714c5  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
004714c8  85 c0                    test   eax,eax
004714ca  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004714ce  66 8b 4a 04              mov    cx,WORD PTR [edx+0x4]
004714d2  74 79                    je     0x47154d
004714d4  66 81 f9 e8 03           cmp    cx,0x3e8
004714d9  73 72                    jae    0x47154d
004714db  0f b7 c9                 movzx  ecx,cx
004714de  56                       push   esi
004714df  8b b4 88 e4 4d 02 00     mov    esi,DWORD PTR [eax+ecx*4+0x24de4]
004714e6  85 f6                    test   esi,esi
004714e8  5e                       pop    esi
004714e9  74 62                    je     0x47154d
004714eb  8b 84 88 84 5d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x25d84]
004714f2  85 c0                    test   eax,eax
004714f4  74 57                    je     0x47154d
004714f6  d9 42 08                 fld    DWORD PTR [edx+0x8]
004714f9  d9 42 0c                 fld    DWORD PTR [edx+0xc]
004714fc  d9 42 10                 fld    DWORD PTR [edx+0x10]
004714ff  d9 42 14                 fld    DWORD PTR [edx+0x14]
00471502  d9 80 05 2d 00 00        fld    DWORD PTR [eax+0x2d05]
00471508  d8 e1                    fsub   st,st(1)
0047150a  d9 5c 24 08              fstp   DWORD PTR [esp+0x8]
0047150e  dd d8                    fstp   st(0)
00471510  d8 a8 01 2d 00 00        fsubr  DWORD PTR [eax+0x2d01]
00471516  d9 80 fd 2c 00 00        fld    DWORD PTR [eax+0x2cfd]
0047151c  d8 e2                    fsub   st,st(2)
0047151e  d9 c0                    fld    st(0)
00471520  d8 c9                    fmul   st,st(1)
00471522  d9 c2                    fld    st(2)
00471524  d8 cb                    fmul   st,st(3)
00471526  de c1                    faddp  st(1),st
00471528  d9 44 24 08              fld    DWORD PTR [esp+0x8]
0047152c  d8 4c 24 08              fmul   DWORD PTR [esp+0x8]
00471530  de c1                    faddp  st(1),st
00471532  d9 c4                    fld    st(4)
00471534  d8 cd                    fmul   st,st(5)
00471536  de d9                    fcompp
00471538  dd d8                    fstp   st(0)
0047153a  dd d8                    fstp   st(0)
0047153c  df e0                    fnstsw ax
0047153e  dd d8                    fstp   st(0)
00471540  f6 c4 01                 test   ah,0x1
00471543  dd d8                    fstp   st(0)
00471545  75 06                    jne    0x47154d
00471547  b8 01 00 00 00           mov    eax,0x1
0047154c  c3                       ret
0047154d  33 c0                    xor    eax,eax
0047154f  c3                       ret
