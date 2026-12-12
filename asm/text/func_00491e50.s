; FUN_00491e50 @ 0x00491e50, 159 bytes
00491e50  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491e56  56                       push   esi
00491e57  68 30 e5 4b 00           push   0x4be530
00491e5c  e8 1f ee ff ff           call   0x490c80
00491e61  8b f0                    mov    esi,eax
00491e63  85 f6                    test   esi,esi
00491e65  7d 12                    jge    0x491e79
00491e67  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491e6d  6a 00                    push   0x0
00491e6f  68 30 e5 4b 00           push   0x4be530
00491e74  e8 27 ee ff ff           call   0x490ca0
00491e79  81 fe e8 03 00 00        cmp    esi,0x3e8
00491e7f  7e 15                    jle    0x491e96
00491e81  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491e87  68 e8 03 00 00           push   0x3e8
00491e8c  68 30 e5 4b 00           push   0x4be530
00491e91  e8 0a ee ff ff           call   0x490ca0
00491e96  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00491e9b  85 c0                    test   eax,eax
00491e9d  74 4e                    je     0x491eed
00491e9f  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491ea5  68 30 e5 4b 00           push   0x4be530
00491eaa  e8 d1 ed ff ff           call   0x490c80
00491eaf  3d e8 03 00 00           cmp    eax,0x3e8
00491eb4  7e 15                    jle    0x491ecb
00491eb6  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491ebc  68 e8 03 00 00           push   0x3e8
00491ec1  68 30 e5 4b 00           push   0x4be530
00491ec6  e8 d5 ed ff ff           call   0x490ca0
00491ecb  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00491ed0  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
00491ed3  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491ed9  57                       push   edi
00491eda  8b 3e                    mov    edi,DWORD PTR [esi]
00491edc  68 30 e5 4b 00           push   0x4be530
00491ee1  e8 9a ed ff ff           call   0x490c80
00491ee6  50                       push   eax
00491ee7  8b ce                    mov    ecx,esi
00491ee9  ff 57 34                 call   DWORD PTR [edi+0x34]
00491eec  5f                       pop    edi
00491eed  5e                       pop    esi
00491eee  c3                       ret
