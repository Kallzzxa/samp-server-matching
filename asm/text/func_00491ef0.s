; FUN_00491ef0 @ 0x00491ef0, 79 bytes
00491ef0  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491ef6  56                       push   esi
00491ef7  68 90 f5 4b 00           push   0x4bf590
00491efc  e8 7f ed ff ff           call   0x490c80
00491f01  8b f0                    mov    esi,eax
00491f03  81 fe f4 01 00 00        cmp    esi,0x1f4
00491f09  7d 15                    jge    0x491f20
00491f0b  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491f11  68 f4 01 00 00           push   0x1f4
00491f16  68 90 f5 4b 00           push   0x4bf590
00491f1b  e8 80 ed ff ff           call   0x490ca0
00491f20  81 fe 88 13 00 00        cmp    esi,0x1388
00491f26  5e                       pop    esi
00491f27  7e 15                    jle    0x491f3e
00491f29  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491f2f  68 88 13 00 00           push   0x1388
00491f34  68 90 f5 4b 00           push   0x4bf590
00491f39  e8 62 ed ff ff           call   0x490ca0
00491f3e  c3                       ret
