; FUN_00473540 @ 0x00473540, 105 bytes
00473540  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00473544  66 8b 41 04              mov    ax,WORD PTR [ecx+0x4]
00473548  83 ec 08                 sub    esp,0x8
0047354b  66 3d e8 03              cmp    ax,0x3e8
0047354f  56                       push   esi
00473550  57                       push   edi
00473551  73 4d                    jae    0x4735a0
00473553  0f b7 d0                 movzx  edx,ax
00473556  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047355b  8b 70 08                 mov    esi,DWORD PTR [eax+0x8]
0047355e  8b bc 96 e4 4d 02 00     mov    edi,DWORD PTR [esi+edx*4+0x24de4]
00473565  85 ff                    test   edi,edi
00473567  74 37                    je     0x4735a0
00473569  8b 49 04                 mov    ecx,DWORD PTR [ecx+0x4]
0047356c  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
0047356f  8b 06                    mov    eax,DWORD PTR [esi]
00473571  51                       push   ecx
00473572  8d 54 24 0c              lea    edx,[esp+0xc]
00473576  52                       push   edx
00473577  8b ce                    mov    ecx,esi
00473579  ff 90 e8 00 00 00        call   DWORD PTR [eax+0xe8]
0047357f  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00473583  8b 06                    mov    eax,DWORD PTR [esi]
00473585  83 ec 08                 sub    esp,0x8
00473588  8b cc                    mov    ecx,esp
0047358a  89 11                    mov    DWORD PTR [ecx],edx
0047358c  66 8b 54 24 14           mov    dx,WORD PTR [esp+0x14]
00473591  66 89 51 04              mov    WORD PTR [ecx+0x4],dx
00473595  8b ce                    mov    ecx,esi
00473597  ff 50 4c                 call   DWORD PTR [eax+0x4c]
0047359a  5f                       pop    edi
0047359b  5e                       pop    esi
0047359c  83 c4 08                 add    esp,0x8
0047359f  c3                       ret
004735a0  5f                       pop    edi
004735a1  83 c8 ff                 or     eax,0xffffffff
004735a4  5e                       pop    esi
004735a5  83 c4 08                 add    esp,0x8
004735a8  c3                       ret
