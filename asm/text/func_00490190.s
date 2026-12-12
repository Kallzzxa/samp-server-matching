; FUN_00490190 @ 0x00490190, 97 bytes
00490190  56                       push   esi
00490191  57                       push   edi
00490192  66 8b 3d e4 bc 4e 00     mov    di,WORD PTR ds:0x4ebce4
00490199  68 04 64 4b 00           push   0x4b6404
0049019e  6a 00                    push   0x0
004901a0  66 c7 05 e4 bc 4e 00 ff ff mov    WORD PTR ds:0x4ebce4,0xffff
004901a9  e8 98 20 01 00           call   0x4a2246
004901ae  8b f0                    mov    esi,eax
004901b0  83 c4 08                 add    esp,0x8
004901b3  85 f6                    test   esi,esi
004901b5  74 37                    je     0x4901ee
004901b7  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004901bc  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004901bf  56                       push   esi
004901c0  e8 fb cf fd ff           call   0x46d1c0
004901c5  84 c0                    test   al,al
004901c7  56                       push   esi
004901c8  66 89 3d e4 bc 4e 00     mov    WORD PTR ds:0x4ebce4,di
004901cf  74 10                    je     0x4901e1
004901d1  68 50 f3 4b 00           push   0x4bf350
004901d6  e8 c5 1d 00 00           call   0x491fa0
004901db  83 c4 08                 add    esp,0x8
004901de  5f                       pop    edi
004901df  5e                       pop    esi
004901e0  c3                       ret
004901e1  68 28 f3 4b 00           push   0x4bf328
004901e6  e8 b5 1d 00 00           call   0x491fa0
004901eb  83 c4 08                 add    esp,0x8
004901ee  5f                       pop    edi
004901ef  5e                       pop    esi
004901f0  c3                       ret
