; FUN_004807f0 @ 0x004807f0, 497 bytes
004807f0  55                       push   ebp
004807f1  8d 6c 24 90              lea    ebp,[esp-0x70]
004807f5  6a ff                    push   0xffffffff
004807f7  68 fb 16 4b 00           push   0x4b16fb
004807fc  64 a1 00 00 00 00        mov    eax,fs:0x0
00480802  50                       push   eax
00480803  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0048080a  81 ec 30 01 00 00        sub    esp,0x130
00480810  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00480815  85 c0                    test   eax,eax
00480817  53                       push   ebx
00480818  56                       push   esi
00480819  57                       push   edi
0048081a  0f 84 a5 01 00 00        je     0x4809c5
00480820  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
00480823  85 c0                    test   eax,eax
00480825  0f 84 9a 01 00 00        je     0x4809c5
0048082b  8b 75 7c                 mov    esi,DWORD PTR [ebp+0x7c]
0048082e  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
00480832  66 81 f9 e8 03           cmp    cx,0x3e8
00480837  0f 83 88 01 00 00        jae    0x4809c5
0048083d  0f b7 c9                 movzx  ecx,cx
00480840  8b 94 88 e4 4d 02 00     mov    edx,DWORD PTR [eax+ecx*4+0x24de4]
00480847  85 d2                    test   edx,edx
00480849  0f 84 76 01 00 00        je     0x4809c5
0048084f  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
00480855  e8 46 d0 fc ff           call   0x44d8a0
0048085a  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0048085d  8b 4d 78                 mov    ecx,DWORD PTR [ebp+0x78]
00480860  8d 55 54                 lea    edx,[ebp+0x54]
00480863  52                       push   edx
00480864  50                       push   eax
00480865  51                       push   ecx
00480866  c7 45 6c 00 00 00 00     mov    DWORD PTR [ebp+0x6c],0x0
0048086d  e8 8e 28 f8 ff           call   0x403100
00480872  8b 45 54                 mov    eax,DWORD PTR [ebp+0x54]
00480875  8d 55 5c                 lea    edx,[ebp+0x5c]
00480878  52                       push   edx
00480879  50                       push   eax
0048087a  e8 51 29 f8 ff           call   0x4031d0
0048087f  8b 45 5c                 mov    eax,DWORD PTR [ebp+0x5c]
00480882  83 c4 14                 add    esp,0x14
00480885  85 c0                    test   eax,eax
00480887  7e 28                    jle    0x4808b1
00480889  8d 58 01                 lea    ebx,[eax+0x1]
0048088c  8b c3                    mov    eax,ebx
0048088e  83 c0 03                 add    eax,0x3
00480891  83 e0 fc                 and    eax,0xfffffffc
00480894  e8 d7 ec 01 00           call   0x49f570
00480899  8b fc                    mov    edi,esp
0048089b  85 ff                    test   edi,edi
0048089d  74 12                    je     0x4808b1
0048089f  8b 4d 54                 mov    ecx,DWORD PTR [ebp+0x54]
004808a2  53                       push   ebx
004808a3  6a 00                    push   0x0
004808a5  51                       push   ecx
004808a6  57                       push   edi
004808a7  e8 a4 2a f8 ff           call   0x403350
004808ac  83 c4 10                 add    esp,0x10
004808af  eb 05                    jmp    0x4808b6
004808b1  bf 00 c4 4f 00           mov    edi,0x4fc400
004808b6  8b c7                    mov    eax,edi
004808b8  8d 50 01                 lea    edx,[eax+0x1]
004808bb  eb 03                    jmp    0x4808c0
004808bd  8d 49 00                 lea    ecx,[ecx+0x0]
004808c0  8a 08                    mov    cl,BYTE PTR [eax]
004808c2  40                       inc    eax
004808c3  84 c9                    test   cl,cl
004808c5  75 f9                    jne    0x4808c0
004808c7  8b 4e 14                 mov    ecx,DWORD PTR [esi+0x14]
004808ca  2b c2                    sub    eax,edx
004808cc  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
004808cf  8b d8                    mov    ebx,eax
004808d1  8b 46 10                 mov    eax,DWORD PTR [esi+0x10]
004808d4  6a 01                    push   0x1
004808d6  89 4d 50                 mov    DWORD PTR [ebp+0x50],ecx
004808d9  6a 08                    push   0x8
004808db  8d 4d 58                 lea    ecx,[ebp+0x58]
004808de  89 55 48                 mov    DWORD PTR [ebp+0x48],edx
004808e1  8b 56 18                 mov    edx,DWORD PTR [esi+0x18]
004808e4  89 45 4c                 mov    DWORD PTR [ebp+0x4c],eax
004808e7  8a 46 1c                 mov    al,BYTE PTR [esi+0x1c]
004808ea  51                       push   ecx
004808eb  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
004808f1  89 55 54                 mov    DWORD PTR [ebp+0x54],edx
004808f4  88 45 60                 mov    BYTE PTR [ebp+0x60],al
004808f7  88 5d 58                 mov    BYTE PTR [ebp+0x58],bl
004808fa  e8 41 d6 fc ff           call   0x44df40
004808ff  0f b6 d3                 movzx  edx,bl
00480902  52                       push   edx
00480903  57                       push   edi
00480904  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
0048090a  e8 e1 d6 fc ff           call   0x44dff0
0048090f  8b 45 48                 mov    eax,DWORD PTR [ebp+0x48]
00480912  6a 01                    push   0x1
00480914  6a 20                    push   0x20
00480916  8d 4d 5c                 lea    ecx,[ebp+0x5c]
00480919  51                       push   ecx
0048091a  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
00480920  89 45 5c                 mov    DWORD PTR [ebp+0x5c],eax
00480923  e8 18 d6 fc ff           call   0x44df40
00480928  8b 55 4c                 mov    edx,DWORD PTR [ebp+0x4c]
0048092b  6a 01                    push   0x1
0048092d  6a 20                    push   0x20
0048092f  8d 45 5c                 lea    eax,[ebp+0x5c]
00480932  50                       push   eax
00480933  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
00480939  89 55 5c                 mov    DWORD PTR [ebp+0x5c],edx
0048093c  e8 ff d5 fc ff           call   0x44df40
00480941  8b 4d 50                 mov    ecx,DWORD PTR [ebp+0x50]
00480944  6a 01                    push   0x1
00480946  6a 20                    push   0x20
00480948  8d 55 5c                 lea    edx,[ebp+0x5c]
0048094b  89 4d 5c                 mov    DWORD PTR [ebp+0x5c],ecx
0048094e  52                       push   edx
0048094f  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
00480955  e8 e6 d5 fc ff           call   0x44df40
0048095a  8b 45 54                 mov    eax,DWORD PTR [ebp+0x54]
0048095d  6a 01                    push   0x1
0048095f  6a 20                    push   0x20
00480961  8d 4d 5c                 lea    ecx,[ebp+0x5c]
00480964  51                       push   ecx
00480965  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
0048096b  89 45 5c                 mov    DWORD PTR [ebp+0x5c],eax
0048096e  e8 cd d5 fc ff           call   0x44df40
00480973  8a 55 60                 mov    dl,BYTE PTR [ebp+0x60]
00480976  6a 01                    push   0x1
00480978  6a 08                    push   0x8
0048097a  8d 45 60                 lea    eax,[ebp+0x60]
0048097d  50                       push   eax
0048097e  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
00480984  88 55 60                 mov    BYTE PTR [ebp+0x60],dl
00480987  e8 b4 d5 fc ff           call   0x44df40
0048098c  33 c9                    xor    ecx,ecx
0048098e  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
00480992  6a 02                    push   0x2
00480994  8d 95 34 ff ff ff        lea    edx,[ebp-0xcc]
0048099a  51                       push   ecx
0048099b  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004809a1  52                       push   edx
004809a2  68 4c 70 4b 00           push   0x4b704c
004809a7  e8 64 32 01 00           call   0x493c10
004809ac  8d 8d 34 ff ff ff        lea    ecx,[ebp-0xcc]
004809b2  c7 45 6c ff ff ff ff     mov    DWORD PTR [ebp+0x6c],0xffffffff
004809b9  e8 f2 cf fc ff           call   0x44d9b0
004809be  b8 01 00 00 00           mov    eax,0x1
004809c3  eb 02                    jmp    0x4809c7
004809c5  33 c0                    xor    eax,eax
004809c7  8d a5 28 ff ff ff        lea    esp,[ebp-0xd8]
004809cd  8b 4d 64                 mov    ecx,DWORD PTR [ebp+0x64]
004809d0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004809d7  5f                       pop    edi
004809d8  5e                       pop    esi
004809d9  5b                       pop    ebx
004809da  83 c5 70                 add    ebp,0x70
004809dd  8b e5                    mov    esp,ebp
004809df  5d                       pop    ebp
004809e0  c3                       ret
