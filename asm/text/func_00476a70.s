; FUN_00476a70 @ 0x00476a70, 135 bytes
00476a70  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476a76  85 c9                    test   ecx,ecx
00476a78  56                       push   esi
00476a79  57                       push   edi
00476a7a  74 76                    je     0x476af2
00476a7c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476a80  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476a84  66 3d e8 03              cmp    ax,0x3e8
00476a88  73 68                    jae    0x476af2
00476a8a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476a8d  0f b7 f0                 movzx  esi,ax
00476a90  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476a97  85 ff                    test   edi,edi
00476a99  74 57                    je     0x476af2
00476a9b  66 3d e8 03              cmp    ax,0x3e8
00476a9f  72 04                    jb     0x476aa5
00476aa1  33 c9                    xor    ecx,ecx
00476aa3  eb 0a                    jmp    0x476aaf
00476aa5  0f b7 c0                 movzx  eax,ax
00476aa8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476aaf  8b 81 4b 2d 00 00        mov    eax,DWORD PTR [ecx+0x2d4b]
00476ab5  85 c0                    test   eax,eax
00476ab7  74 39                    je     0x476af2
00476ab9  66 8b 4a 08              mov    cx,WORD PTR [edx+0x8]
00476abd  66 81 f9 00 01           cmp    cx,0x100
00476ac2  73 2e                    jae    0x476af2
00476ac4  0f b7 f1                 movzx  esi,cx
00476ac7  83 3c b0 00              cmp    DWORD PTR [eax+esi*4],0x0
00476acb  74 25                    je     0x476af2
00476acd  0f b7 c9                 movzx  ecx,cx
00476ad0  8b 84 88 00 04 00 00     mov    eax,DWORD PTR [eax+ecx*4+0x400]
00476ad7  8a 4a 0c                 mov    cl,BYTE PTR [edx+0xc]
00476ada  84 c9                    test   cl,cl
00476adc  8a 08                    mov    cl,BYTE PTR [eax]
00476ade  0f 95 c2                 setne  dl
00476ae1  32 d1                    xor    dl,cl
00476ae3  80 e2 01                 and    dl,0x1
00476ae6  32 ca                    xor    cl,dl
00476ae8  5f                       pop    edi
00476ae9  88 08                    mov    BYTE PTR [eax],cl
00476aeb  b8 01 00 00 00           mov    eax,0x1
00476af0  5e                       pop    esi
00476af1  c3                       ret
00476af2  5f                       pop    edi
00476af3  33 c0                    xor    eax,eax
00476af5  5e                       pop    esi
00476af6  c3                       ret
