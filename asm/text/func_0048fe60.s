; FUN_0048fe60 @ 0x0048fe60, 49 bytes
0048fe60  56                       push   esi
0048fe61  68 40 63 4b 00           push   0x4b6340
0048fe66  6a 00                    push   0x0
0048fe68  e8 d9 23 01 00           call   0x4a2246
0048fe6d  8b f0                    mov    esi,eax
0048fe6f  83 c4 08                 add    esp,0x8
0048fe72  85 f6                    test   esi,esi
0048fe74  74 19                    je     0x48fe8f
0048fe76  56                       push   esi
0048fe77  e8 e4 fe ff ff           call   0x48fd60
0048fe7c  83 c4 04                 add    esp,0x4
0048fe7f  84 c0                    test   al,al
0048fe81  74 0c                    je     0x48fe8f
0048fe83  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048fe89  56                       push   esi
0048fe8a  e8 f1 42 00 00           call   0x494180
0048fe8f  5e                       pop    esi
0048fe90  c3                       ret
