; FUN_00477700 @ 0x00477700, 229 bytes
00477700  64 a1 00 00 00 00        mov    eax,fs:0x0
00477706  6a ff                    push   0xffffffff
00477708  68 db 15 4b 00           push   0x4b15db
0047770d  50                       push   eax
0047770e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477713  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047771a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047771d  81 ec 14 01 00 00        sub    esp,0x114
00477723  56                       push   esi
00477724  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
0047772b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047772f  66 3d e8 03              cmp    ax,0x3e8
00477733  73 0e                    jae    0x477743
00477735  0f b7 d0                 movzx  edx,ax
00477738  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047773f  85 c0                    test   eax,eax
00477741  75 18                    jne    0x47775b
00477743  33 c0                    xor    eax,eax
00477745  5e                       pop    esi
00477746  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
0047774d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00477754  81 c4 20 01 00 00        add    esp,0x120
0047775a  c3                       ret
0047775b  83 7e 08 01              cmp    DWORD PTR [esi+0x8],0x1
0047775f  74 07                    je     0x477768
00477761  c7 46 08 00 00 00 00     mov    DWORD PTR [esi+0x8],0x0
00477768  8d 4c 24 04              lea    ecx,[esp+0x4]
0047776c  e8 2f 61 fd ff           call   0x44d8a0
00477771  8b 56 08                 mov    edx,DWORD PTR [esi+0x8]
00477774  85 d2                    test   edx,edx
00477776  0f 95 c0                 setne  al
00477779  84 c0                    test   al,al
0047777b  c7 84 24 20 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x120],0x0
00477786  8d 4c 24 04              lea    ecx,[esp+0x4]
0047778a  74 07                    je     0x477793
0047778c  e8 ff 66 fd ff           call   0x44de90
00477791  eb 05                    jmp    0x477798
00477793  e8 d8 66 fd ff           call   0x44de70
00477798  33 c0                    xor    eax,eax
0047779a  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047779e  6a 02                    push   0x2
004777a0  8d 4c 24 08              lea    ecx,[esp+0x8]
004777a4  50                       push   eax
004777a5  51                       push   ecx
004777a6  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004777ac  68 00 e8 4b 00           push   0x4be800
004777b1  e8 5a c4 01 00           call   0x493c10
004777b6  8d 4c 24 04              lea    ecx,[esp+0x4]
004777ba  c7 84 24 20 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x120],0xffffffff
004777c5  e8 e6 61 fd ff           call   0x44d9b0
004777ca  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
004777d1  b8 01 00 00 00           mov    eax,0x1
004777d6  5e                       pop    esi
004777d7  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004777de  81 c4 20 01 00 00        add    esp,0x120
004777e4  c3                       ret
