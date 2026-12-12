; FUN_00490080 @ 0x00490080, 97 bytes
00490080  56                       push   esi
00490081  57                       push   edi
00490082  66 8b 3d e4 bc 4e 00     mov    di,WORD PTR ds:0x4ebce4
00490089  68 04 64 4b 00           push   0x4b6404
0049008e  6a 00                    push   0x0
00490090  66 c7 05 e4 bc 4e 00 ff ff mov    WORD PTR ds:0x4ebce4,0xffff
00490099  e8 a8 21 01 00           call   0x4a2246
0049009e  8b f0                    mov    esi,eax
004900a0  83 c4 08                 add    esp,0x8
004900a3  85 f6                    test   esi,esi
004900a5  74 37                    je     0x4900de
004900a7  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004900ac  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004900af  56                       push   esi
004900b0  e8 1b a9 fd ff           call   0x46a9d0
004900b5  84 c0                    test   al,al
004900b7  56                       push   esi
004900b8  66 89 3d e4 bc 4e 00     mov    WORD PTR ds:0x4ebce4,di
004900bf  75 10                    jne    0x4900d1
004900c1  68 d8 f2 4b 00           push   0x4bf2d8
004900c6  e8 d5 1e 00 00           call   0x491fa0
004900cb  83 c4 08                 add    esp,0x8
004900ce  5f                       pop    edi
004900cf  5e                       pop    esi
004900d0  c3                       ret
004900d1  68 b8 f2 4b 00           push   0x4bf2b8
004900d6  e8 c5 1e 00 00           call   0x491fa0
004900db  83 c4 08                 add    esp,0x8
004900de  5f                       pop    edi
004900df  5e                       pop    esi
004900e0  c3                       ret
