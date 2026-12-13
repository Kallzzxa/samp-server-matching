; FUN_00476b80 @ 0x00476b80, 122 bytes
00476b80  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476b86  85 c9                    test   ecx,ecx
00476b88  56                       push   esi
00476b89  57                       push   edi
00476b8a  74 69                    je     0x476bf5
00476b8c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476b90  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476b94  66 3d e8 03              cmp    ax,0x3e8
00476b98  73 5b                    jae    0x476bf5
00476b9a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00476b9d  0f b7 f0                 movzx  esi,ax
00476ba0  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476ba7  85 ff                    test   edi,edi
00476ba9  74 4a                    je     0x476bf5
00476bab  66 3d e8 03              cmp    ax,0x3e8
00476baf  72 04                    jb     0x476bb5
00476bb1  33 c9                    xor    ecx,ecx
00476bb3  eb 0a                    jmp    0x476bbf
00476bb5  0f b7 c0                 movzx  eax,ax
00476bb8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00476bbf  8b 81 4b 2d 00 00        mov    eax,DWORD PTR [ecx+0x2d4b]
00476bc5  85 c0                    test   eax,eax
00476bc7  74 2c                    je     0x476bf5
00476bc9  66 8b 4a 08              mov    cx,WORD PTR [edx+0x8]
00476bcd  66 81 f9 00 01           cmp    cx,0x100
00476bd2  73 21                    jae    0x476bf5
00476bd4  0f b7 f1                 movzx  esi,cx
00476bd7  83 3c b0 00              cmp    DWORD PTR [eax+esi*4],0x0
00476bdb  74 18                    je     0x476bf5
00476bdd  0f b7 c9                 movzx  ecx,cx
00476be0  8b 84 88 00 04 00 00     mov    eax,DWORD PTR [eax+ecx*4+0x400]
00476be7  8a 4a 0c                 mov    cl,BYTE PTR [edx+0xc]
00476bea  5f                       pop    edi
00476beb  88 48 19                 mov    BYTE PTR [eax+0x19],cl
00476bee  b8 01 00 00 00           mov    eax,0x1
00476bf3  5e                       pop    esi
00476bf4  c3                       ret
00476bf5  5f                       pop    edi
00476bf6  33 c0                    xor    eax,eax
00476bf8  5e                       pop    esi
00476bf9  c3                       ret
