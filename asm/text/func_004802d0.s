; FUN_004802d0 @ 0x004802d0, 506 bytes
004802d0  55                       push   ebp
004802d1  8d 6c 24 90              lea    ebp,[esp-0x70]
004802d5  6a ff                    push   0xffffffff
004802d7  68 db 16 4b 00           push   0x4b16db
004802dc  64 a1 00 00 00 00        mov    eax,fs:0x0
004802e2  50                       push   eax
004802e3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004802ea  81 ec 2c 01 00 00        sub    esp,0x12c
004802f0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004802f5  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004802f8  85 c9                    test   ecx,ecx
004802fa  53                       push   ebx
004802fb  56                       push   esi
004802fc  57                       push   edi
004802fd  0f 84 ab 01 00 00        je     0x4804ae
00480303  8b 75 7c                 mov    esi,DWORD PTR [ebp+0x7c]
00480306  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0048030a  66 3d e8 03              cmp    ax,0x3e8
0048030e  0f 83 9a 01 00 00        jae    0x4804ae
00480314  0f b7 d0                 movzx  edx,ax
00480317  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
0048031e  85 ff                    test   edi,edi
00480320  0f 84 88 01 00 00        je     0x4804ae
00480326  66 3d e8 03              cmp    ax,0x3e8
0048032a  0f 83 7e 01 00 00        jae    0x4804ae
00480330  0f b7 c0                 movzx  eax,ax
00480333  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
0048033a  85 c0                    test   eax,eax
0048033c  0f 84 6c 01 00 00        je     0x4804ae
00480342  8a 80 95 2f 00 00        mov    al,BYTE PTR [eax+0x2f95]
00480348  84 c0                    test   al,al
0048034a  0f 84 5e 01 00 00        je     0x4804ae
00480350  3c 09                    cmp    al,0x9
00480352  0f 84 56 01 00 00        je     0x4804ae
00480358  8b 56 08                 mov    edx,DWORD PTR [esi+0x8]
0048035b  8b 45 78                 mov    eax,DWORD PTR [ebp+0x78]
0048035e  8d 4d 4c                 lea    ecx,[ebp+0x4c]
00480361  51                       push   ecx
00480362  52                       push   edx
00480363  50                       push   eax
00480364  e8 97 2d f8 ff           call   0x403100
00480369  8b 55 4c                 mov    edx,DWORD PTR [ebp+0x4c]
0048036c  8d 4d 54                 lea    ecx,[ebp+0x54]
0048036f  51                       push   ecx
00480370  52                       push   edx
00480371  e8 5a 2e f8 ff           call   0x4031d0
00480376  8b 5d 54                 mov    ebx,DWORD PTR [ebp+0x54]
00480379  83 c4 14                 add    esp,0x14
0048037c  85 db                    test   ebx,ebx
0048037e  7e 26                    jle    0x4803a6
00480380  43                       inc    ebx
00480381  8b c3                    mov    eax,ebx
00480383  83 c0 03                 add    eax,0x3
00480386  83 e0 fc                 and    eax,0xfffffffc
00480389  e8 e2 f1 01 00           call   0x49f570
0048038e  8b fc                    mov    edi,esp
00480390  85 ff                    test   edi,edi
00480392  74 12                    je     0x4803a6
00480394  8b 45 4c                 mov    eax,DWORD PTR [ebp+0x4c]
00480397  53                       push   ebx
00480398  6a 00                    push   0x0
0048039a  50                       push   eax
0048039b  57                       push   edi
0048039c  e8 af 2f f8 ff           call   0x403350
004803a1  83 c4 10                 add    esp,0x10
004803a4  eb 05                    jmp    0x4803ab
004803a6  bf 00 c4 4f 00           mov    edi,0x4fc400
004803ab  8b 46 14                 mov    eax,DWORD PTR [esi+0x14]
004803ae  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
004803b1  8b 4e 0c                 mov    ecx,DWORD PTR [esi+0xc]
004803b4  89 45 50                 mov    DWORD PTR [ebp+0x50],eax
004803b7  8b c7                    mov    eax,edi
004803b9  89 55 58                 mov    DWORD PTR [ebp+0x58],edx
004803bc  89 4d 5c                 mov    DWORD PTR [ebp+0x5c],ecx
004803bf  8d 50 01                 lea    edx,[eax+0x1]
004803c2  8a 08                    mov    cl,BYTE PTR [eax]
004803c4  40                       inc    eax
004803c5  84 c9                    test   cl,cl
004803c7  75 f9                    jne    0x4803c2
004803c9  2b c2                    sub    eax,edx
004803cb  8b d8                    mov    ebx,eax
004803cd  80 fb 90                 cmp    bl,0x90
004803d0  0f 87 d8 00 00 00        ja     0x4804ae
004803d6  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
004803dc  e8 bf d4 fc ff           call   0x44d8a0
004803e1  33 c9                    xor    ecx,ecx
004803e3  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
004803e7  6a 01                    push   0x1
004803e9  6a 10                    push   0x10
004803eb  8d 55 54                 lea    edx,[ebp+0x54]
004803ee  52                       push   edx
004803ef  c7 45 6c 00 00 00 00     mov    DWORD PTR [ebp+0x6c],0x0
004803f6  89 4d 54                 mov    DWORD PTR [ebp+0x54],ecx
004803f9  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
004803ff  e8 3c db fc ff           call   0x44df40
00480404  8b 45 5c                 mov    eax,DWORD PTR [ebp+0x5c]
00480407  6a 01                    push   0x1
00480409  6a 20                    push   0x20
0048040b  8d 4d 5c                 lea    ecx,[ebp+0x5c]
0048040e  51                       push   ecx
0048040f  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
00480415  89 45 5c                 mov    DWORD PTR [ebp+0x5c],eax
00480418  e8 23 db fc ff           call   0x44df40
0048041d  8b 55 58                 mov    edx,DWORD PTR [ebp+0x58]
00480420  6a 01                    push   0x1
00480422  6a 20                    push   0x20
00480424  8d 45 58                 lea    eax,[ebp+0x58]
00480427  50                       push   eax
00480428  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
0048042e  89 55 58                 mov    DWORD PTR [ebp+0x58],edx
00480431  e8 0a db fc ff           call   0x44df40
00480436  8b 4d 50                 mov    ecx,DWORD PTR [ebp+0x50]
00480439  6a 01                    push   0x1
0048043b  6a 20                    push   0x20
0048043d  8d 55 50                 lea    edx,[ebp+0x50]
00480440  89 4d 50                 mov    DWORD PTR [ebp+0x50],ecx
00480443  52                       push   edx
00480444  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
0048044a  e8 f1 da fc ff           call   0x44df40
0048044f  6a 01                    push   0x1
00480451  6a 08                    push   0x8
00480453  8d 45 60                 lea    eax,[ebp+0x60]
00480456  50                       push   eax
00480457  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
0048045d  88 5d 60                 mov    BYTE PTR [ebp+0x60],bl
00480460  e8 db da fc ff           call   0x44df40
00480465  0f b6 cb                 movzx  ecx,bl
00480468  51                       push   ecx
00480469  57                       push   edi
0048046a  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
00480470  e8 7b db fc ff           call   0x44dff0
00480475  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048047b  33 d2                    xor    edx,edx
0048047d  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
00480481  6a 02                    push   0x2
00480483  8d 85 38 ff ff ff        lea    eax,[ebp-0xc8]
00480489  52                       push   edx
0048048a  50                       push   eax
0048048b  68 90 e9 4b 00           push   0x4be990
00480490  e8 ab 35 01 00           call   0x493a40
00480495  8d 8d 38 ff ff ff        lea    ecx,[ebp-0xc8]
0048049b  c7 45 6c ff ff ff ff     mov    DWORD PTR [ebp+0x6c],0xffffffff
004804a2  e8 09 d5 fc ff           call   0x44d9b0
004804a7  b8 01 00 00 00           mov    eax,0x1
004804ac  eb 02                    jmp    0x4804b0
004804ae  33 c0                    xor    eax,eax
004804b0  8d a5 2c ff ff ff        lea    esp,[ebp-0xd4]
004804b6  8b 4d 64                 mov    ecx,DWORD PTR [ebp+0x64]
004804b9  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004804c0  5f                       pop    edi
004804c1  5e                       pop    esi
004804c2  5b                       pop    ebx
004804c3  83 c5 70                 add    ebp,0x70
004804c6  8b e5                    mov    esp,ebp
004804c8  5d                       pop    ebp
004804c9  c3                       ret
