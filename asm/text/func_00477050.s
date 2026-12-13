; FUN_00477050 @ 0x00477050, 112 bytes
00477050  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00477056  85 c9                    test   ecx,ecx
00477058  56                       push   esi
00477059  74 61                    je     0x4770bc
0047705b  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
0047705f  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00477063  66 3d e8 03              cmp    ax,0x3e8
00477067  73 53                    jae    0x4770bc
00477069  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
0047706c  0f b7 f0                 movzx  esi,ax
0047706f  57                       push   edi
00477070  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00477077  85 ff                    test   edi,edi
00477079  5f                       pop    edi
0047707a  74 40                    je     0x4770bc
0047707c  66 3d e8 03              cmp    ax,0x3e8
00477080  72 04                    jb     0x477086
00477082  33 c9                    xor    ecx,ecx
00477084  eb 0a                    jmp    0x477090
00477086  0f b7 c0                 movzx  eax,ax
00477089  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00477090  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00477096  85 c9                    test   ecx,ecx
00477098  74 22                    je     0x4770bc
0047709a  33 c0                    xor    eax,eax
0047709c  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
004770a0  66 3d 00 01              cmp    ax,0x100
004770a4  73 16                    jae    0x4770bc
004770a6  0f b7 d0                 movzx  edx,ax
004770a9  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
004770ad  74 0d                    je     0x4770bc
004770af  50                       push   eax
004770b0  e8 6b 19 01 00           call   0x488a20
004770b5  b8 01 00 00 00           mov    eax,0x1
004770ba  5e                       pop    esi
004770bb  c3                       ret
004770bc  33 c0                    xor    eax,eax
004770be  5e                       pop    esi
004770bf  c3                       ret
