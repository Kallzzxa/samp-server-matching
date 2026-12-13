; FUN_00477640 @ 0x00477640, 186 bytes
00477640  64 a1 00 00 00 00        mov    eax,fs:0x0
00477646  6a ff                    push   0xffffffff
00477648  68 db 15 4b 00           push   0x4b15db
0047764d  50                       push   eax
0047764e  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
00477655  81 ec 14 01 00 00        sub    esp,0x114
0047765b  56                       push   esi
0047765c  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
00477663  83 7e 04 01              cmp    DWORD PTR [esi+0x4],0x1
00477667  74 07                    je     0x477670
00477669  c7 46 04 00 00 00 00     mov    DWORD PTR [esi+0x4],0x0
00477670  8b 46 04                 mov    eax,DWORD PTR [esi+0x4]
00477673  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00477679  85 c0                    test   eax,eax
0047767b  0f 95 c0                 setne  al
0047767e  88 41 5b                 mov    BYTE PTR [ecx+0x5b],al
00477681  8d 4c 24 04              lea    ecx,[esp+0x4]
00477685  e8 16 62 fd ff           call   0x44d8a0
0047768a  8b 56 04                 mov    edx,DWORD PTR [esi+0x4]
0047768d  85 d2                    test   edx,edx
0047768f  0f 95 c0                 setne  al
00477692  84 c0                    test   al,al
00477694  c7 84 24 20 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x120],0x0
0047769f  5e                       pop    esi
004776a0  8d 0c 24                 lea    ecx,[esp]
004776a3  74 07                    je     0x4776ac
004776a5  e8 e6 67 fd ff           call   0x44de90
004776aa  eb 05                    jmp    0x4776b1
004776ac  e8 bf 67 fd ff           call   0x44de70
004776b1  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004776b7  6a 02                    push   0x2
004776b9  68 ff ff 00 00           push   0xffff
004776be  8d 54 24 08              lea    edx,[esp+0x8]
004776c2  52                       push   edx
004776c3  68 00 e8 4b 00           push   0x4be800
004776c8  e8 93 c2 01 00           call   0x493960
004776cd  8d 0c 24                 lea    ecx,[esp]
004776d0  c7 84 24 1c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x11c],0xffffffff
004776db  e8 d0 62 fd ff           call   0x44d9b0
004776e0  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
004776e7  b8 01 00 00 00           mov    eax,0x1
004776ec  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004776f3  81 c4 20 01 00 00        add    esp,0x120
004776f9  c3                       ret
