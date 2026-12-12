; FUN_0048fe10 @ 0x0048fe10, 73 bytes
0048fe10  56                       push   esi
0048fe11  68 40 63 4b 00           push   0x4b6340
0048fe16  6a 00                    push   0x0
0048fe18  e8 29 24 01 00           call   0x4a2246
0048fe1d  8b f0                    mov    esi,eax
0048fe1f  83 c4 08                 add    esp,0x8
0048fe22  85 f6                    test   esi,esi
0048fe24  74 31                    je     0x48fe57
0048fe26  56                       push   esi
0048fe27  e8 34 ff ff ff           call   0x48fd60
0048fe2c  83 c4 04                 add    esp,0x4
0048fe2f  84 c0                    test   al,al
0048fe31  74 24                    je     0x48fe57
0048fe33  56                       push   esi
0048fe34  68 74 f2 4b 00           push   0x4bf274
0048fe39  e8 62 21 00 00           call   0x491fa0
0048fe3e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048fe44  83 c4 08                 add    esp,0x8
0048fe47  68 6c f2 4b 00           push   0x4bf26c
0048fe4c  56                       push   esi
0048fe4d  68 20 98 4b 00           push   0x4b9820
0048fe52  e8 89 42 00 00           call   0x4940e0
0048fe57  5e                       pop    esi
0048fe58  c3                       ret
