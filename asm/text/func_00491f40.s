; FUN_00491f40 @ 0x00491f40, 93 bytes
00491f40  51                       push   ecx
00491f41  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491f47  68 a4 f5 4b 00           push   0x4bf5a4
00491f4c  e8 df ec ff ff           call   0x490c30
00491f51  d9 14 24                 fst    DWORD PTR [esp]
00491f54  d8 1d a0 f5 4b 00        fcomp  DWORD PTR ds:0x4bf5a0
00491f5a  df e0                    fnstsw ax
00491f5c  f6 c4 05                 test   ah,0x5
00491f5f  7a 15                    jp     0x491f76
00491f61  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491f67  68 00 00 48 42           push   0x42480000
00491f6c  68 a4 f5 4b 00           push   0x4bf5a4
00491f71  e8 ea ec ff ff           call   0x490c60
00491f76  d9 04 24                 fld    DWORD PTR [esp]
00491f79  d8 1d 9c f5 4b 00        fcomp  DWORD PTR ds:0x4bf59c
00491f7f  df e0                    fnstsw ax
00491f81  f6 c4 41                 test   ah,0x41
00491f84  75 15                    jne    0x491f9b
00491f86  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00491f8c  68 00 00 c8 43           push   0x43c80000
00491f91  68 a4 f5 4b 00           push   0x4bf5a4
00491f96  e8 c5 ec ff ff           call   0x490c60
00491f9b  59                       pop    ecx
00491f9c  c3                       ret
