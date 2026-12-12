; FUN_0048ff70 @ 0x0048ff70, 172 bytes
0048ff70  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0048ff75  83 ec 08                 sub    esp,0x8
0048ff78  53                       push   ebx
0048ff79  8b 58 40                 mov    ebx,DWORD PTR [eax+0x40]
0048ff7c  8b 13                    mov    edx,DWORD PTR [ebx]
0048ff7e  55                       push   ebp
0048ff7f  56                       push   esi
0048ff80  57                       push   edi
0048ff81  8b cb                    mov    ecx,ebx
0048ff83  ff 52 3c                 call   DWORD PTR [edx+0x3c]
0048ff86  66 85 c0                 test   ax,ax
0048ff89  0f 84 85 00 00 00        je     0x490014
0048ff8f  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0048ff94  8b 68 08                 mov    ebp,DWORD PTR [eax+0x8]
0048ff97  68 a8 f2 4b 00           push   0x4bf2a8
0048ff9c  e8 ff 1f 00 00           call   0x491fa0
0048ffa1  83 c4 04                 add    esp,0x4
0048ffa4  33 ff                    xor    edi,edi
0048ffa6  66 81 ff e8 03           cmp    di,0x3e8
0048ffab  73 5e                    jae    0x49000b
0048ffad  0f b7 f7                 movzx  esi,di
0048ffb0  83 bc b5 e4 4d 02 00     cmp    DWORD PTR [ebp+esi*4+0x24de4],0x1
0048ffb8  75 51                    jne    0x49000b
0048ffba  8b 13                    mov    edx,DWORD PTR [ebx]
0048ffbc  57                       push   edi
0048ffbd  8d 44 24 14              lea    eax,[esp+0x14]
0048ffc1  50                       push   eax
0048ffc2  8b cb                    mov    ecx,ebx
0048ffc4  ff 92 e8 00 00 00        call   DWORD PTR [edx+0xe8]
0048ffca  6b f6 19                 imul   esi,esi,0x19
0048ffcd  8b 4c 24 10              mov    ecx,DWORD PTR [esp+0x10]
0048ffd1  51                       push   ecx
0048ffd2  8d b4 2e 24 6d 02 00     lea    esi,[esi+ebp*1+0x26d24]
0048ffd9  ff 15 58 22 4b 00        call   DWORD PTR ds:0x4b2258
0048ffdf  8b 4c 24 10              mov    ecx,DWORD PTR [esp+0x10]
0048ffe3  8b 13                    mov    edx,DWORD PTR [ebx]
0048ffe5  50                       push   eax
0048ffe6  83 ec 08                 sub    esp,0x8
0048ffe9  8b c4                    mov    eax,esp
0048ffeb  89 08                    mov    DWORD PTR [eax],ecx
0048ffed  66 8b 4c 24 20           mov    cx,WORD PTR [esp+0x20]
0048fff2  66 89 48 04              mov    WORD PTR [eax+0x4],cx
0048fff6  8b cb                    mov    ecx,ebx
0048fff8  ff 52 4c                 call   DWORD PTR [edx+0x4c]
0048fffb  50                       push   eax
0048fffc  56                       push   esi
0048fffd  57                       push   edi
0048fffe  68 9c f2 4b 00           push   0x4bf29c
00490003  e8 98 1f 00 00           call   0x491fa0
00490008  83 c4 14                 add    esp,0x14
0049000b  47                       inc    edi
0049000c  81 ff e8 03 00 00        cmp    edi,0x3e8
00490012  7c 92                    jl     0x48ffa6
00490014  5f                       pop    edi
00490015  5e                       pop    esi
00490016  5d                       pop    ebp
00490017  5b                       pop    ebx
00490018  83 c4 08                 add    esp,0x8
0049001b  c3                       ret
