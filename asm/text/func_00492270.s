; FUN_00492270 @ 0x00492270, 130 bytes
00492270  81 ec 04 02 00 00        sub    esp,0x204
00492276  55                       push   ebp
00492277  8b 2d 24 21 4b 00        mov    ebp,DWORD PTR ds:0x4b2124
0049227d  56                       push   esi
0049227e  8b 35 20 21 4b 00        mov    esi,DWORD PTR ds:0x4b2120
00492284  57                       push   edi
00492285  8b 3d 08 20 4b 00        mov    edi,DWORD PTR ds:0x4b2008
0049228b  eb 03                    jmp    0x492290
0049228d  8d 49 00                 lea    ecx,[ecx+0x0]
00492290  6a 00                    push   0x0
00492292  8d 44 24 10              lea    eax,[esp+0x10]
00492296  50                       push   eax
00492297  68 ff 00 00 00           push   0xff
0049229c  8d 4c 24 1c              lea    ecx,[esp+0x1c]
004922a0  51                       push   ecx
004922a1  6a f6                    push   0xfffffff6
004922a3  ff d7                    call   edi
004922a5  50                       push   eax
004922a6  ff d6                    call   esi
004922a8  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
004922ac  83 f8 02                 cmp    eax,0x2
004922af  76 df                    jbe    0x492290
004922b1  8b 15 34 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc434
004922b7  6a ff                    push   0xffffffff
004922b9  52                       push   edx
004922ba  c6 44 04 16 00           mov    BYTE PTR [esp+eax*1+0x16],0x0
004922bf  ff d5                    call   ebp
004922c1  8d 44 24 10              lea    eax,[esp+0x10]
004922c5  50                       push   eax
004922c6  68 dc f5 4b 00           push   0x4bf5dc
004922cb  e8 30 fe ff ff           call   0x492100
004922d0  83 c4 08                 add    esp,0x8
004922d3  8d 4c 24 10              lea    ecx,[esp+0x10]
004922d7  51                       push   ecx
004922d8  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
004922de  e8 fd e9 ff ff           call   0x490ce0
004922e3  8b 15 34 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc434
004922e9  52                       push   edx
004922ea  ff 15 1c 21 4b 00        call   DWORD PTR ds:0x4b211c
004922f0  eb 9e                    jmp    0x492290
