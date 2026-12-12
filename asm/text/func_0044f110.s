; FUN_0044f110 @ 0x0044f110, 2341 bytes
0044f110  55                       PUSH EBP
0044f111  8b ec                    MOV EBP,ESP
0044f113  83 e4 f8                 AND ESP,0xfffffff8
0044f116  83 ec 54                 SUB ESP,0x54
0044f119  53                       PUSH EBX
0044f11a  56                       PUSH ESI
0044f11b  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0044f11e  85 f6                    TEST ESI,ESI
0044f120  57                       PUSH EDI
0044f121  75 18                    JNZ 0x0044f13b
0044f123  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044f126  68 58 a7 4b 00           PUSH 0x4ba758
0044f12b  50                       PUSH EAX
0044f12c  e8 df 05 05 00           CALL 0x0049f710
0044f131  83 c4 08                 ADD ESP,0x8
0044f134  5f                       POP EDI
0044f135  5e                       POP ESI
0044f136  5b                       POP EBX
0044f137  8b e5                    MOV ESP,EBP
0044f139  5d                       POP EBP
0044f13a  c3                       RET
0044f13b  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0044f13e  83 f8 01                 CMP EAX,0x1
0044f141  0f 85 32 02 00 00        JNZ 0x0044f379
0044f147  e8 c4 f7 ff ff           CALL 0x0044e910
0044f14c  8b 0d c8 d5 4e 00        MOV ECX,dword ptr [0x004ed5c8]
0044f152  85 c9                    TEST ECX,ECX
0044f154  75 0c                    JNZ 0x0044f162
0044f156  8b 8e 18 01 00 00        MOV ECX,dword ptr [ESI + 0x118]
0044f15c  89 0d c8 d5 4e 00        MOV dword ptr [0x004ed5c8],ECX
0044f162  2b c1                    SUB EAX,ECX
0044f164  8b 8e c0 00 00 00        MOV ECX,dword ptr [ESI + 0xc0]
0044f16a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0044f16e  db 44 24 10              FILD dword ptr [ESP + 0x10]
0044f172  a1 d0 d5 4e 00           MOV EAX,[0x004ed5d0]
0044f177  2b c8                    SUB ECX,EAX
0044f179  85 c9                    TEST ECX,ECX
0044f17b  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
0044f181  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0044f185  dc 3d 08 6a 4b 00        FDIVR double ptr [0x004b6a08]
0044f18b  db 44 24 10              FILD dword ptr [ESP + 0x10]
0044f18f  7d 06                    JGE 0x0044f197
0044f191  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
0044f197  8b 96 e0 00 00 00        MOV EDX,dword ptr [ESI + 0xe0]
0044f19d  d8 c9                    FMUL ST1
0044f19f  2b 15 d8 d5 4e 00        SUB EDX,dword ptr [0x004ed5d8]
0044f1a5  85 d2                    TEST EDX,EDX
0044f1a7  dd 5c 24 50              FSTP double ptr [ESP + 0x50]
0044f1ab  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0044f1af  db 44 24 10              FILD dword ptr [ESP + 0x10]
0044f1b3  7d 06                    JGE 0x0044f1bb
0044f1b5  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
0044f1bb  8b 86 c0 00 00 00        MOV EAX,dword ptr [ESI + 0xc0]
0044f1c1  d8 c9                    FMUL ST1
0044f1c3  a3 d0 d5 4e 00           MOV [0x004ed5d0],EAX
0044f1c8  8b 8e c4 00 00 00        MOV ECX,dword ptr [ESI + 0xc4]
0044f1ce  89 0d d4 d5 4e 00        MOV dword ptr [0x004ed5d4],ECX
0044f1d4  dd 5c 24 58              FSTP double ptr [ESP + 0x58]
0044f1d8  8b 96 e0 00 00 00        MOV EDX,dword ptr [ESI + 0xe0]
0044f1de  89 15 d8 d5 4e 00        MOV dword ptr [0x004ed5d8],EDX
0044f1e4  dd d8                    FSTP ST0
0044f1e6  8b 86 e4 00 00 00        MOV EAX,dword ptr [ESI + 0xe4]
0044f1ec  a3 dc d5 4e 00           MOV [0x004ed5dc],EAX
0044f1f1  e8 1a f7 ff ff           CALL 0x0044e910
0044f1f6  dd 44 24 58              FLD double ptr [ESP + 0x58]
0044f1fa  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
0044f200  83 ec 18                 SUB ESP,0x18
0044f203  a3 c8 d5 4e 00           MOV [0x004ed5c8],EAX
0044f208  8b be c4 00 00 00        MOV EDI,dword ptr [ESI + 0xc4]
0044f20e  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
0044f212  8b 9e e0 00 00 00        MOV EBX,dword ptr [ESI + 0xe0]
0044f218  dd 44 24 68              FLD double ptr [ESP + 0x68]
0044f21c  89 7c 24 5c              MOV dword ptr [ESP + 0x5c],EDI
0044f220  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
0044f226  8b be f4 00 00 00        MOV EDI,dword ptr [ESI + 0xf4]
0044f22c  8b 8e 9c 00 00 00        MOV ECX,dword ptr [ESI + 0x9c]
0044f232  8b 86 98 00 00 00        MOV EAX,dword ptr [ESI + 0x98]
0044f238  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0044f23c  8b 96 c0 00 00 00        MOV EDX,dword ptr [ESI + 0xc0]
0044f242  dd 86 10 01 00 00        FLD double ptr [ESI + 0x110]
0044f248  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
0044f24c  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
0044f252  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
0044f256  c7 44 24 38 00 00 00 00  MOV dword ptr [ESP + 0x38],0x0
0044f25e  dd 1c 24                 FSTP double ptr [ESP]
0044f261  57                       PUSH EDI
0044f262  8b be f0 00 00 00        MOV EDI,dword ptr [ESI + 0xf0]
0044f268  57                       PUSH EDI
0044f269  8b be e8 00 00 00        MOV EDI,dword ptr [ESI + 0xe8]
0044f26f  03 fb                    ADD EDI,EBX
0044f271  8b 9e ec 00 00 00        MOV EBX,dword ptr [ESI + 0xec]
0044f277  13 9e e4 00 00 00        ADC EBX,dword ptr [ESI + 0xe4]
0044f27d  83 c7 07                 ADD EDI,0x7
0044f280  83 d3 00                 ADC EBX,0x0
0044f283  0f ac df 03              SHRD EDI,EBX,0x3
0044f287  c1 eb 03                 SHR EBX,0x3
0044f28a  8b 9e fc 00 00 00        MOV EBX,dword ptr [ESI + 0xfc]
0044f290  57                       PUSH EDI
0044f291  8b be 00 01 00 00        MOV EDI,dword ptr [ESI + 0x100]
0044f297  03 fb                    ADD EDI,EBX
0044f299  03 be f8 00 00 00        ADD EDI,dword ptr [ESI + 0xf8]
0044f29f  57                       PUSH EDI
0044f2a0  8b f9                    MOV EDI,ECX
0044f2a2  8b d9                    MOV EBX,ECX
0044f2a4  81 e7 ff ff ff 7f        AND EDI,0x7fffffff
0044f2aa  81 e3 00 00 00 80        AND EBX,0x80000000
0044f2b0  89 7c 24 74              MOV dword ptr [ESP + 0x74],EDI
0044f2b4  8b 7c 24 6c              MOV EDI,dword ptr [ESP + 0x6c]
0044f2b8  83 ec 08                 SUB ESP,0x8
0044f2bb  df 6c 24 78              FILD qword ptr [ESP + 0x78]
0044f2bf  89 5c 24 7c              MOV dword ptr [ESP + 0x7c],EBX
0044f2c3  c7 44 24 78 00 00 00 00  MOV dword ptr [ESP + 0x78],0x0
0044f2cb  8b df                    MOV EBX,EDI
0044f2cd  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
0044f2d1  df 6c 24 78              FILD qword ptr [ESP + 0x78]
0044f2d5  89 5c 24 54              MOV dword ptr [ESP + 0x54],EBX
0044f2d9  81 e3 ff ff ff 7f        AND EBX,0x7fffffff
0044f2df  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
0044f2e3  d9 e0                    FCHS
0044f2e5  8b df                    MOV EBX,EDI
0044f2e7  de c1                    FADDP
0044f2e9  81 e3 00 00 00 80        AND EBX,0x80000000
0044f2ef  89 5c 24 54              MOV dword ptr [ESP + 0x54],EBX
0044f2f3  83 c0 07                 ADD EAX,0x7
0044f2f6  d8 0d 54 a7 4b 00        FMUL float ptr [0x004ba754]
0044f2fc  83 d1 00                 ADC ECX,0x0
0044f2ff  df 6c 24 58              FILD qword ptr [ESP + 0x58]
0044f303  df 6c 24 50              FILD qword ptr [ESP + 0x50]
0044f307  d9 e0                    FCHS
0044f309  de c1                    FADDP
0044f30b  de f9                    FDIVP
0044f30d  dd 1c 24                 FSTP double ptr [ESP]
0044f310  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
0044f313  0f ac c8 03              SHRD EAX,ECX,0x3
0044f317  50                       PUSH EAX
0044f318  8b 86 a0 00 00 00        MOV EAX,dword ptr [ESI + 0xa0]
0044f31e  c1 e9 03                 SHR ECX,0x3
0044f321  8b 8e 8c 00 00 00        MOV ECX,dword ptr [ESI + 0x8c]
0044f327  51                       PUSH ECX
0044f328  8b 4e 78                 MOV ECX,dword ptr [ESI + 0x78]
0044f32b  50                       PUSH EAX
0044f32c  8b 46 74                 MOV EAX,dword ptr [ESI + 0x74]
0044f32f  51                       PUSH ECX
0044f330  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
0044f333  83 c2 07                 ADD EDX,0x7
0044f336  83 d7 00                 ADC EDI,0x0
0044f339  0f ac fa 03              SHRD EDX,EDI,0x3
0044f33d  50                       PUSH EAX
0044f33e  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0044f341  52                       PUSH EDX
0044f342  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0044f345  03 c8                    ADD ECX,EAX
0044f347  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044f34a  c1 ef 03                 SHR EDI,0x3
0044f34d  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
0044f350  03 cb                    ADD ECX,EBX
0044f352  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0044f355  03 d0                    ADD EDX,EAX
0044f357  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044f35a  03 cf                    ADD ECX,EDI
0044f35c  8b 3e                    MOV EDI,dword ptr [ESI]
0044f35e  51                       PUSH ECX
0044f35f  03 d3                    ADD EDX,EBX
0044f361  03 d7                    ADD EDX,EDI
0044f363  52                       PUSH EDX
0044f364  68 e8 a5 4b 00           PUSH 0x4ba5e8
0044f369  50                       PUSH EAX
0044f36a  e8 a1 03 05 00           CALL 0x0049f710
0044f36f  83 c4 58                 ADD ESP,0x58
0044f372  5f                       POP EDI
0044f373  5e                       POP ESI
0044f374  5b                       POP EBX
0044f375  8b e5                    MOV ESP,EBP
0044f377  5d                       POP EBP
0044f378  c3                       RET
0044f379  83 f8 02                 CMP EAX,0x2
0044f37c  0f 85 5e 05 00 00        JNZ 0x0044f8e0
0044f382  e8 89 f5 ff ff           CALL 0x0044e910
0044f387  2b 86 18 01 00 00        SUB EAX,dword ptr [ESI + 0x118]
0044f38d  85 c0                    TEST EAX,EAX
0044f38f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0044f393  db 44 24 10              FILD dword ptr [ESP + 0x10]
0044f397  7d 06                    JGE 0x0044f39f
0044f399  d8 05 e0 a5 4b 00        FADD float ptr [0x004ba5e0]
0044f39f  8b 7e 68                 MOV EDI,dword ptr [ESI + 0x68]
0044f3a2  d8 0d dc a5 4b 00        FMUL float ptr [0x004ba5dc]
0044f3a8  89 7c 24 40              MOV dword ptr [ESP + 0x40],EDI
0044f3ac  dd 05 08 6a 4b 00        FLD double ptr [0x004b6a08]
0044f3b2  8b 7e 6c                 MOV EDI,dword ptr [ESI + 0x6c]
0044f3b5  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
0044f3b9  d8 f1                    FDIV ST0,ST1
0044f3bb  8b 7e 60                 MOV EDI,dword ptr [ESI + 0x60]
0044f3be  89 7c 24 30              MOV dword ptr [ESP + 0x30],EDI
0044f3c2  8b 7e 64                 MOV EDI,dword ptr [ESI + 0x64]
0044f3c5  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
0044f3c9  8b 7e 58                 MOV EDI,dword ptr [ESI + 0x58]
0044f3cc  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0044f3d0  8b 7e 5c                 MOV EDI,dword ptr [ESI + 0x5c]
0044f3d3  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0044f3d7  8b 7e 50                 MOV EDI,dword ptr [ESI + 0x50]
0044f3da  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0044f3de  8b 7e 54                 MOV EDI,dword ptr [ESI + 0x54]
0044f3e1  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0044f3e5  8b 7e 48                 MOV EDI,dword ptr [ESI + 0x48]
0044f3e8  8b 9e e0 00 00 00        MOV EBX,dword ptr [ESI + 0xe0]
0044f3ee  89 7c 24 48              MOV dword ptr [ESP + 0x48],EDI
0044f3f2  8b 7e 4c                 MOV EDI,dword ptr [ESI + 0x4c]
0044f3f5  89 7c 24 4c              MOV dword ptr [ESP + 0x4c],EDI
0044f3f9  8b 7e 40                 MOV EDI,dword ptr [ESI + 0x40]
0044f3fc  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
0044f400  8b 7e 44                 MOV EDI,dword ptr [ESI + 0x44]
0044f403  89 7c 24 3c              MOV dword ptr [ESP + 0x3c],EDI
0044f407  8b 7e 38                 MOV EDI,dword ptr [ESI + 0x38]
0044f40a  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0044f40e  8b 7e 3c                 MOV EDI,dword ptr [ESI + 0x3c]
0044f411  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0044f415  8b 7e 30                 MOV EDI,dword ptr [ESI + 0x30]
0044f418  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0044f41c  8b 7e 34                 MOV EDI,dword ptr [ESI + 0x34]
0044f41f  89 5c 24 50              MOV dword ptr [ESP + 0x50],EBX
0044f423  89 7c 24 2c              MOV dword ptr [ESP + 0x2c],EDI
0044f427  8b be e4 00 00 00        MOV EDI,dword ptr [ESI + 0xe4]
0044f42d  8b df                    MOV EBX,EDI
0044f42f  81 e7 ff ff ff 7f        AND EDI,0x7fffffff
0044f435  89 7c 24 54              MOV dword ptr [ESP + 0x54],EDI
0044f439  8b be c0 00 00 00        MOV EDI,dword ptr [ESI + 0xc0]
0044f43f  81 e3 00 00 00 80        AND EBX,0x80000000
0044f445  df 6c 24 50              FILD qword ptr [ESP + 0x50]
0044f449  83 ec 20                 SUB ESP,0x20
0044f44c  8b 8e 90 00 00 00        MOV ECX,dword ptr [ESI + 0x90]
0044f452  89 5c 24 74              MOV dword ptr [ESP + 0x74],EBX
0044f456  c7 44 24 70 00 00 00 00  MOV dword ptr [ESP + 0x70],0x0
0044f45e  df 6c 24 70              FILD qword ptr [ESP + 0x70]
0044f462  89 7c 24 70              MOV dword ptr [ESP + 0x70],EDI
0044f466  8b be c4 00 00 00        MOV EDI,dword ptr [ESI + 0xc4]
0044f46c  8b df                    MOV EBX,EDI
0044f46e  d9 e0                    FCHS
0044f470  81 e7 ff ff ff 7f        AND EDI,0x7fffffff
0044f476  de c1                    FADDP
0044f478  89 7c 24 74              MOV dword ptr [ESP + 0x74],EDI
0044f47c  81 e3 00 00 00 80        AND EBX,0x80000000
0044f482  8b 96 94 00 00 00        MOV EDX,dword ptr [ESI + 0x94]
0044f488  d8 c9                    FMUL ST1
0044f48a  8b 86 e8 00 00 00        MOV EAX,dword ptr [ESI + 0xe8]
0044f490  8b be 08 01 00 00        MOV EDI,dword ptr [ESI + 0x108]
0044f496  89 4c 24 78              MOV dword ptr [ESP + 0x78],ECX
0044f49a  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
0044f4a0  8b 8e ec 00 00 00        MOV ECX,dword ptr [ESI + 0xec]
0044f4a6  dd 5c 24 18              FSTP double ptr [ESP + 0x18]
0044f4aa  df 6c 24 70              FILD qword ptr [ESP + 0x70]
0044f4ae  89 5c 24 74              MOV dword ptr [ESP + 0x74],EBX
0044f4b2  c7 44 24 70 00 00 00 00  MOV dword ptr [ESP + 0x70],0x0
0044f4ba  df 6c 24 70              FILD qword ptr [ESP + 0x70]
0044f4be  d9 e0                    FCHS
0044f4c0  de c1                    FADDP
0044f4c2  d8 c9                    FMUL ST1
0044f4c4  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
0044f4ca  dd 5c 24 10              FSTP double ptr [ESP + 0x10]
0044f4ce  dd d8                    FSTP ST0
0044f4d0  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0044f4d4  dd 86 10 01 00 00        FLD double ptr [ESI + 0x110]
0044f4da  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
0044f4e0  dd 1c 24                 FSTP double ptr [ESP]
0044f4e3  57                       PUSH EDI
0044f4e4  8b be 04 01 00 00        MOV EDI,dword ptr [ESI + 0x104]
0044f4ea  57                       PUSH EDI
0044f4eb  8b be d4 00 00 00        MOV EDI,dword ptr [ESI + 0xd4]
0044f4f1  57                       PUSH EDI
0044f4f2  8b be d0 00 00 00        MOV EDI,dword ptr [ESI + 0xd0]
0044f4f8  57                       PUSH EDI
0044f4f9  8b be cc 00 00 00        MOV EDI,dword ptr [ESI + 0xcc]
0044f4ff  57                       PUSH EDI
0044f500  8b be c8 00 00 00        MOV EDI,dword ptr [ESI + 0xc8]
0044f506  57                       PUSH EDI
0044f507  8b be b8 00 00 00        MOV EDI,dword ptr [ESI + 0xb8]
0044f50d  8b 9e bc 00 00 00        MOV EBX,dword ptr [ESI + 0xbc]
0044f513  83 c7 07                 ADD EDI,0x7
0044f516  83 d3 00                 ADC EBX,0x0
0044f519  0f ac df 03              SHRD EDI,EBX,0x3
0044f51d  c1 eb 03                 SHR EBX,0x3
0044f520  53                       PUSH EBX
0044f521  57                       PUSH EDI
0044f522  8b be ac 00 00 00        MOV EDI,dword ptr [ESI + 0xac]
0044f528  57                       PUSH EDI
0044f529  8b be a4 00 00 00        MOV EDI,dword ptr [ESI + 0xa4]
0044f52f  57                       PUSH EDI
0044f530  8b be a8 00 00 00        MOV EDI,dword ptr [ESI + 0xa8]
0044f536  57                       PUSH EDI
0044f537  8b be 98 00 00 00        MOV EDI,dword ptr [ESI + 0x98]
0044f53d  8b 9e 9c 00 00 00        MOV EBX,dword ptr [ESI + 0x9c]
0044f543  83 c7 07                 ADD EDI,0x7
0044f546  83 d3 00                 ADC EBX,0x0
0044f549  0f ac df 03              SHRD EDI,EBX,0x3
0044f54d  c1 eb 03                 SHR EBX,0x3
0044f550  53                       PUSH EBX
0044f551  8b 9c 24 a8 00 00 00     MOV EBX,dword ptr [ESP + 0xa8]
0044f558  57                       PUSH EDI
0044f559  8b be 98 00 00 00        MOV EDI,dword ptr [ESI + 0x98]
0044f55f  2b fb                    SUB EDI,EBX
0044f561  8b 9e 9c 00 00 00        MOV EBX,dword ptr [ESI + 0x9c]
0044f567  1b da                    SBB EBX,EDX
0044f569  83 c7 07                 ADD EDI,0x7
0044f56c  83 d3 00                 ADC EBX,0x0
0044f56f  0f ac df 03              SHRD EDI,EBX,0x3
0044f573  c1 eb 03                 SHR EBX,0x3
0044f576  53                       PUSH EBX
0044f577  57                       PUSH EDI
0044f578  8b bc 24 b4 00 00 00     MOV EDI,dword ptr [ESP + 0xb4]
0044f57f  83 c7 07                 ADD EDI,0x7
0044f582  bb 00 00 00 00           MOV EBX,0x0
0044f587  13 d3                    ADC EDX,EBX
0044f589  0f ac d7 03              SHRD EDI,EDX,0x3
0044f58d  c1 ea 03                 SHR EDX,0x3
0044f590  52                       PUSH EDX
0044f591  8b 96 8c 00 00 00        MOV EDX,dword ptr [ESI + 0x8c]
0044f597  57                       PUSH EDI
0044f598  8b be 84 00 00 00        MOV EDI,dword ptr [ESI + 0x84]
0044f59e  52                       PUSH EDX
0044f59f  8b 96 88 00 00 00        MOV EDX,dword ptr [ESI + 0x88]
0044f5a5  52                       PUSH EDX
0044f5a6  8b 56 70                 MOV EDX,dword ptr [ESI + 0x70]
0044f5a9  52                       PUSH EDX
0044f5aa  8b 96 80 00 00 00        MOV EDX,dword ptr [ESI + 0x80]
0044f5b0  83 c2 07                 ADD EDX,0x7
0044f5b3  13 fb                    ADC EDI,EBX
0044f5b5  0f ac fa 03              SHRD EDX,EDI,0x3
0044f5b9  c1 ef 03                 SHR EDI,0x3
0044f5bc  57                       PUSH EDI
0044f5bd  52                       PUSH EDX
0044f5be  8b 96 a0 00 00 00        MOV EDX,dword ptr [ESI + 0xa0]
0044f5c4  52                       PUSH EDX
0044f5c5  8b 56 78                 MOV EDX,dword ptr [ESI + 0x78]
0044f5c8  52                       PUSH EDX
0044f5c9  8b 56 74                 MOV EDX,dword ptr [ESI + 0x74]
0044f5cc  52                       PUSH EDX
0044f5cd  8b 96 b0 00 00 00        MOV EDX,dword ptr [ESI + 0xb0]
0044f5d3  52                       PUSH EDX
0044f5d4  8b 96 98 00 00 00        MOV EDX,dword ptr [ESI + 0x98]
0044f5da  89 94 24 e0 00 00 00     MOV dword ptr [ESP + 0xe0],EDX
0044f5e1  8b 96 9c 00 00 00        MOV EDX,dword ptr [ESI + 0x9c]
0044f5e7  8b fa                    MOV EDI,EDX
0044f5e9  81 e2 ff ff ff 7f        AND EDX,0x7fffffff
0044f5ef  89 94 24 e4 00 00 00     MOV dword ptr [ESP + 0xe4],EDX
0044f5f6  df ac 24 e0 00 00 00     FILD qword ptr [ESP + 0xe0]
0044f5fd  8b 96 c0 00 00 00        MOV EDX,dword ptr [ESI + 0xc0]
0044f603  81 e7 00 00 00 80        AND EDI,0x80000000
0044f609  89 bc 24 e4 00 00 00     MOV dword ptr [ESP + 0xe4],EDI
0044f610  89 9c 24 e0 00 00 00     MOV dword ptr [ESP + 0xe0],EBX
0044f617  df ac 24 e0 00 00 00     FILD qword ptr [ESP + 0xe0]
0044f61e  89 94 24 e0 00 00 00     MOV dword ptr [ESP + 0xe0],EDX
0044f625  8b 96 c4 00 00 00        MOV EDX,dword ptr [ESI + 0xc4]
0044f62b  8b fa                    MOV EDI,EDX
0044f62d  81 e7 00 00 00 80        AND EDI,0x80000000
0044f633  d9 e0                    FCHS
0044f635  81 e2 ff ff ff 7f        AND EDX,0x7fffffff
0044f63b  de c1                    FADDP
0044f63d  89 94 24 e4 00 00 00     MOV dword ptr [ESP + 0xe4],EDX
0044f644  8b 96 00 01 00 00        MOV EDX,dword ptr [ESI + 0x100]
0044f64a  d8 0d 54 a7 4b 00        FMUL float ptr [0x004ba754]
0044f650  83 ec 08                 SUB ESP,0x8
0044f653  df ac 24 e8 00 00 00     FILD qword ptr [ESP + 0xe8]
0044f65a  89 bc 24 ec 00 00 00     MOV dword ptr [ESP + 0xec],EDI
0044f661  89 9c 24 e8 00 00 00     MOV dword ptr [ESP + 0xe8],EBX
0044f668  df ac 24 e8 00 00 00     FILD qword ptr [ESP + 0xe8]
0044f66f  8b be fc 00 00 00        MOV EDI,dword ptr [ESI + 0xfc]
0044f675  8b 9e f8 00 00 00        MOV EBX,dword ptr [ESI + 0xf8]
0044f67b  d9 e0                    FCHS
0044f67d  de c1                    FADDP
0044f67f  de f9                    FDIVP
0044f681  dd 1c 24                 FSTP double ptr [ESP]
0044f684  52                       PUSH EDX
0044f685  57                       PUSH EDI
0044f686  53                       PUSH EBX
0044f687  03 df                    ADD EBX,EDI
0044f689  8b be f0 00 00 00        MOV EDI,dword ptr [ESI + 0xf0]
0044f68f  03 da                    ADD EBX,EDX
0044f691  8b 96 f4 00 00 00        MOV EDX,dword ptr [ESI + 0xf4]
0044f697  53                       PUSH EBX
0044f698  52                       PUSH EDX
0044f699  57                       PUSH EDI
0044f69a  03 fa                    ADD EDI,EDX
0044f69c  8b 96 dc 00 00 00        MOV EDX,dword ptr [ESI + 0xdc]
0044f6a2  57                       PUSH EDI
0044f6a3  8b be d8 00 00 00        MOV EDI,dword ptr [ESI + 0xd8]
0044f6a9  52                       PUSH EDX
0044f6aa  57                       PUSH EDI
0044f6ab  03 fa                    ADD EDI,EDX
0044f6ad  57                       PUSH EDI
0044f6ae  8b 9e e4 00 00 00        MOV EBX,dword ptr [ESI + 0xe4]
0044f6b4  8b d0                    MOV EDX,EAX
0044f6b6  83 c2 07                 ADD EDX,0x7
0044f6b9  8b f9                    MOV EDI,ECX
0044f6bb  83 d7 00                 ADC EDI,0x0
0044f6be  0f ac fa 03              SHRD EDX,EDI,0x3
0044f6c2  c1 ef 03                 SHR EDI,0x3
0044f6c5  57                       PUSH EDI
0044f6c6  52                       PUSH EDX
0044f6c7  8b 96 e0 00 00 00        MOV EDX,dword ptr [ESI + 0xe0]
0044f6cd  8b fa                    MOV EDI,EDX
0044f6cf  83 c7 07                 ADD EDI,0x7
0044f6d2  83 d3 00                 ADC EBX,0x0
0044f6d5  0f ac df 03              SHRD EDI,EBX,0x3
0044f6d9  c1 eb 03                 SHR EBX,0x3
0044f6dc  03 c2                    ADD EAX,EDX
0044f6de  53                       PUSH EBX
0044f6df  13 8e e4 00 00 00        ADC ECX,dword ptr [ESI + 0xe4]
0044f6e5  83 c0 07                 ADD EAX,0x7
0044f6e8  83 d1 00                 ADC ECX,0x0
0044f6eb  0f ac c8 03              SHRD EAX,ECX,0x3
0044f6ef  57                       PUSH EDI
0044f6f0  c1 e9 03                 SHR ECX,0x3
0044f6f3  51                       PUSH ECX
0044f6f4  8b 8c 24 10 01 00 00     MOV ECX,dword ptr [ESP + 0x110]
0044f6fb  50                       PUSH EAX
0044f6fc  8b 84 24 10 01 00 00     MOV EAX,dword ptr [ESP + 0x110]
0044f703  8b d0                    MOV EDX,EAX
0044f705  83 c2 07                 ADD EDX,0x7
0044f708  8b f9                    MOV EDI,ECX
0044f70a  83 d7 00                 ADC EDI,0x0
0044f70d  0f ac fa 03              SHRD EDX,EDI,0x3
0044f711  c1 ef 03                 SHR EDI,0x3
0044f714  57                       PUSH EDI
0044f715  52                       PUSH EDX
0044f716  8b 94 24 08 01 00 00     MOV EDX,dword ptr [ESP + 0x108]
0044f71d  8b 9c 24 0c 01 00 00     MOV EBX,dword ptr [ESP + 0x10c]
0044f724  8b fa                    MOV EDI,EDX
0044f726  83 c7 07                 ADD EDI,0x7
0044f729  83 d3 00                 ADC EBX,0x0
0044f72c  0f ac df 03              SHRD EDI,EBX,0x3
0044f730  c1 eb 03                 SHR EBX,0x3
0044f733  53                       PUSH EBX
0044f734  8b 9c 24 f0 00 00 00     MOV EBX,dword ptr [ESP + 0xf0]
0044f73b  57                       PUSH EDI
0044f73c  8b bc 24 f0 00 00 00     MOV EDI,dword ptr [ESP + 0xf0]
0044f743  83 c7 07                 ADD EDI,0x7
0044f746  83 d3 00                 ADC EBX,0x0
0044f749  0f ac df 03              SHRD EDI,EBX,0x3
0044f74d  c1 eb 03                 SHR EBX,0x3
0044f750  53                       PUSH EBX
0044f751  8b 9c 24 00 01 00 00     MOV EBX,dword ptr [ESP + 0x100]
0044f758  57                       PUSH EDI
0044f759  8b bc 24 00 01 00 00     MOV EDI,dword ptr [ESP + 0x100]
0044f760  83 c7 07                 ADD EDI,0x7
0044f763  83 d3 00                 ADC EBX,0x0
0044f766  0f ac df 03              SHRD EDI,EBX,0x3
0044f76a  c1 eb 03                 SHR EBX,0x3
0044f76d  53                       PUSH EBX
0044f76e  8b 9c 24 38 01 00 00     MOV EBX,dword ptr [ESP + 0x138]
0044f775  57                       PUSH EDI
0044f776  8b bc 24 38 01 00 00     MOV EDI,dword ptr [ESP + 0x138]
0044f77d  2b c7                    SUB EAX,EDI
0044f77f  1b cb                    SBB ECX,EBX
0044f781  83 c0 07                 ADD EAX,0x7
0044f784  83 d1 00                 ADC ECX,0x0
0044f787  0f ac c8 03              SHRD EAX,ECX,0x3
0044f78b  c1 e9 03                 SHR ECX,0x3
0044f78e  51                       PUSH ECX
0044f78f  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
0044f796  50                       PUSH EAX
0044f797  2b 94 24 30 01 00 00     SUB EDX,dword ptr [ESP + 0x130]
0044f79e  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
0044f7a5  1b c8                    SBB ECX,EAX
0044f7a7  83 c2 07                 ADD EDX,0x7
0044f7aa  83 d1 00                 ADC ECX,0x0
0044f7ad  0f ac ca 03              SHRD EDX,ECX,0x3
0044f7b1  c1 e9 03                 SHR ECX,0x3
0044f7b4  51                       PUSH ECX
0044f7b5  8b 8c 24 0c 01 00 00     MOV ECX,dword ptr [ESP + 0x10c]
0044f7bc  52                       PUSH EDX
0044f7bd  2b 8c 24 20 01 00 00     SUB ECX,dword ptr [ESP + 0x120]
0044f7c4  8b 94 24 24 01 00 00     MOV EDX,dword ptr [ESP + 0x124]
0044f7cb  89 8c 24 58 01 00 00     MOV dword ptr [ESP + 0x158],ECX
0044f7d2  8b 8c 24 14 01 00 00     MOV ECX,dword ptr [ESP + 0x114]
0044f7d9  1b ca                    SBB ECX,EDX
0044f7db  8b 94 24 58 01 00 00     MOV EDX,dword ptr [ESP + 0x158]
0044f7e2  83 c2 07                 ADD EDX,0x7
0044f7e5  83 d1 00                 ADC ECX,0x0
0044f7e8  0f ac ca 03              SHRD EDX,ECX,0x3
0044f7ec  c1 e9 03                 SHR ECX,0x3
0044f7ef  51                       PUSH ECX
0044f7f0  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
0044f7f7  52                       PUSH EDX
0044f7f8  8b 94 24 20 01 00 00     MOV EDX,dword ptr [ESP + 0x120]
0044f7ff  2b d1                    SUB EDX,ECX
0044f801  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
0044f808  89 94 24 60 01 00 00     MOV dword ptr [ESP + 0x160],EDX
0044f80f  1b 8c 24 34 01 00 00     SBB ECX,dword ptr [ESP + 0x134]
0044f816  8b 94 24 60 01 00 00     MOV EDX,dword ptr [ESP + 0x160]
0044f81d  83 c2 07                 ADD EDX,0x7
0044f820  83 d1 00                 ADC ECX,0x0
0044f823  0f ac ca 03              SHRD EDX,ECX,0x3
0044f827  c1 e9 03                 SHR ECX,0x3
0044f82a  83 c7 07                 ADD EDI,0x7
0044f82d  83 d3 00                 ADC EBX,0x0
0044f830  0f ac df 03              SHRD EDI,EBX,0x3
0044f834  51                       PUSH ECX
0044f835  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
0044f83c  52                       PUSH EDX
0044f83d  c1 eb 03                 SHR EBX,0x3
0044f840  53                       PUSH EBX
0044f841  57                       PUSH EDI
0044f842  83 c1 07                 ADD ECX,0x7
0044f845  83 d0 00                 ADC EAX,0x0
0044f848  0f ac c1 03              SHRD ECX,EAX,0x3
0044f84c  c1 e8 03                 SHR EAX,0x3
0044f84f  50                       PUSH EAX
0044f850  8b 84 24 3c 01 00 00     MOV EAX,dword ptr [ESP + 0x13c]
0044f857  51                       PUSH ECX
0044f858  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
0044f85f  83 c0 07                 ADD EAX,0x7
0044f862  83 d1 00                 ADC ECX,0x0
0044f865  0f ac c8 03              SHRD EAX,ECX,0x3
0044f869  c1 e9 03                 SHR ECX,0x3
0044f86c  51                       PUSH ECX
0044f86d  8b 8c 24 50 01 00 00     MOV ECX,dword ptr [ESP + 0x150]
0044f874  50                       PUSH EAX
0044f875  8b 84 24 50 01 00 00     MOV EAX,dword ptr [ESP + 0x150]
0044f87c  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0044f87f  83 c0 07                 ADD EAX,0x7
0044f882  83 d1 00                 ADC ECX,0x0
0044f885  0f ac c8 03              SHRD EAX,ECX,0x3
0044f889  c1 e9 03                 SHR ECX,0x3
0044f88c  51                       PUSH ECX
0044f88d  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0044f890  50                       PUSH EAX
0044f891  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0044f894  50                       PUSH EAX
0044f895  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0044f898  51                       PUSH ECX
0044f899  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0044f89c  52                       PUSH EDX
0044f89d  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0044f8a0  50                       PUSH EAX
0044f8a1  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044f8a4  51                       PUSH ECX
0044f8a5  8b 0e                    MOV ECX,dword ptr [ESI]
0044f8a7  52                       PUSH EDX
0044f8a8  8b 96 c0 00 00 00        MOV EDX,dword ptr [ESI + 0xc0]
0044f8ae  50                       PUSH EAX
0044f8af  8b 86 c4 00 00 00        MOV EAX,dword ptr [ESI + 0xc4]
0044f8b5  83 c2 07                 ADD EDX,0x7
0044f8b8  83 d0 00                 ADC EAX,0x0
0044f8bb  0f ac c2 03              SHRD EDX,EAX,0x3
0044f8bf  51                       PUSH ECX
0044f8c0  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0044f8c3  c1 e8 03                 SHR EAX,0x3
0044f8c6  50                       PUSH EAX
0044f8c7  52                       PUSH EDX
0044f8c8  68 e0 a0 4b 00           PUSH 0x4ba0e0
0044f8cd  51                       PUSH ECX
0044f8ce  e8 3d fe 04 00           CALL 0x0049f710
0044f8d3  81 c4 60 01 00 00        ADD ESP,0x160
0044f8d9  5f                       POP EDI
0044f8da  5e                       POP ESI
0044f8db  5b                       POP EBX
0044f8dc  8b e5                    MOV ESP,EBP
0044f8de  5d                       POP EBP
0044f8df  c3                       RET
0044f8e0  83 f8 04                 CMP EAX,0x4
0044f8e3  0f 85 45 01 00 00        JNZ 0x0044fa2e
0044f8e9  8b be c4 00 00 00        MOV EDI,dword ptr [ESI + 0xc4]
0044f8ef  8b 9e e0 00 00 00        MOV EBX,dword ptr [ESI + 0xe0]
0044f8f5  89 7c 24 54              MOV dword ptr [ESP + 0x54],EDI
0044f8f9  8b be f4 00 00 00        MOV EDI,dword ptr [ESI + 0xf4]
0044f8ff  57                       PUSH EDI
0044f900  8b be f0 00 00 00        MOV EDI,dword ptr [ESI + 0xf0]
0044f906  57                       PUSH EDI
0044f907  8b be e8 00 00 00        MOV EDI,dword ptr [ESI + 0xe8]
0044f90d  03 fb                    ADD EDI,EBX
0044f90f  8b 9e ec 00 00 00        MOV EBX,dword ptr [ESI + 0xec]
0044f915  13 9e e4 00 00 00        ADC EBX,dword ptr [ESI + 0xe4]
0044f91b  8b 8e 9c 00 00 00        MOV ECX,dword ptr [ESI + 0x9c]
0044f921  83 c7 07                 ADD EDI,0x7
0044f924  83 d3 00                 ADC EBX,0x0
0044f927  0f ac df 03              SHRD EDI,EBX,0x3
0044f92b  8b 86 98 00 00 00        MOV EAX,dword ptr [ESI + 0x98]
0044f931  57                       PUSH EDI
0044f932  8b be 00 01 00 00        MOV EDI,dword ptr [ESI + 0x100]
0044f938  c1 eb 03                 SHR EBX,0x3
0044f93b  03 be fc 00 00 00        ADD EDI,dword ptr [ESI + 0xfc]
0044f941  03 be f8 00 00 00        ADD EDI,dword ptr [ESI + 0xf8]
0044f947  8b 96 c0 00 00 00        MOV EDX,dword ptr [ESI + 0xc0]
0044f94d  57                       PUSH EDI
0044f94e  8b f9                    MOV EDI,ECX
0044f950  8b d9                    MOV EBX,ECX
0044f952  81 e7 ff ff ff 7f        AND EDI,0x7fffffff
0044f958  89 44 24 68              MOV dword ptr [ESP + 0x68],EAX
0044f95c  81 e3 00 00 00 80        AND EBX,0x80000000
0044f962  89 7c 24 6c              MOV dword ptr [ESP + 0x6c],EDI
0044f966  8b 7c 24 64              MOV EDI,dword ptr [ESP + 0x64]
0044f96a  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
0044f96e  df 6c 24 68              FILD qword ptr [ESP + 0x68]
0044f972  89 5c 24 6c              MOV dword ptr [ESP + 0x6c],EBX
0044f976  8b df                    MOV EBX,EDI
0044f978  89 5c 24 4c              MOV dword ptr [ESP + 0x4c],EBX
0044f97c  89 5c 24 44              MOV dword ptr [ESP + 0x44],EBX
0044f980  81 e3 ff ff ff 7f        AND EBX,0x7fffffff
0044f986  c7 44 24 68 00 00 00 00  MOV dword ptr [ESP + 0x68],0x0
0044f98e  89 5c 24 4c              MOV dword ptr [ESP + 0x4c],EBX
0044f992  8b df                    MOV EBX,EDI
0044f994  df 6c 24 68              FILD qword ptr [ESP + 0x68]
0044f998  81 e3 00 00 00 80        AND EBX,0x80000000
0044f99e  89 5c 24 44              MOV dword ptr [ESP + 0x44],EBX
0044f9a2  c7 44 24 40 00 00 00 00  MOV dword ptr [ESP + 0x40],0x0
0044f9aa  d9 e0                    FCHS
0044f9ac  83 ec 08                 SUB ESP,0x8
0044f9af  de c1                    FADDP
0044f9b1  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
0044f9b4  83 c0 07                 ADD EAX,0x7
0044f9b7  83 d1 00                 ADC ECX,0x0
0044f9ba  d8 0d 54 a7 4b 00        FMUL float ptr [0x004ba754]
0044f9c0  0f ac c8 03              SHRD EAX,ECX,0x3
0044f9c4  df 6c 24 50              FILD qword ptr [ESP + 0x50]
0044f9c8  df 6c 24 48              FILD qword ptr [ESP + 0x48]
0044f9cc  c1 e9 03                 SHR ECX,0x3
0044f9cf  d9 e0                    FCHS
0044f9d1  8b 8e a0 00 00 00        MOV ECX,dword ptr [ESI + 0xa0]
0044f9d7  de c1                    FADDP
0044f9d9  83 c2 07                 ADD EDX,0x7
0044f9dc  83 d7 00                 ADC EDI,0x0
0044f9df  0f ac fa 03              SHRD EDX,EDI,0x3
0044f9e3  de f9                    FDIVP
0044f9e5  c1 ef 03                 SHR EDI,0x3
0044f9e8  dd 1c 24                 FSTP double ptr [ESP]
0044f9eb  50                       PUSH EAX
0044f9ec  8b 86 8c 00 00 00        MOV EAX,dword ptr [ESI + 0x8c]
0044f9f2  50                       PUSH EAX
0044f9f3  8b 46 78                 MOV EAX,dword ptr [ESI + 0x78]
0044f9f6  51                       PUSH ECX
0044f9f7  8b 4e 74                 MOV ECX,dword ptr [ESI + 0x74]
0044f9fa  50                       PUSH EAX
0044f9fb  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0044f9fe  51                       PUSH ECX
0044f9ff  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0044fa02  52                       PUSH EDX
0044fa03  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
0044fa06  03 d1                    ADD EDX,ECX
0044fa08  03 d0                    ADD EDX,EAX
0044fa0a  03 d3                    ADD EDX,EBX
0044fa0c  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044fa0f  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0044fa12  8b 1e                    MOV EBX,dword ptr [ESI]
0044fa14  52                       PUSH EDX
0044fa15  03 46 08                 ADD EAX,dword ptr [ESI + 0x8]
0044fa18  03 c1                    ADD EAX,ECX
0044fa1a  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0044fa1d  03 c3                    ADD EAX,EBX
0044fa1f  50                       PUSH EAX
0044fa20  68 d0 9f 4b 00           PUSH 0x4b9fd0
0044fa25  51                       PUSH ECX
0044fa26  e8 e5 fc 04 00           CALL 0x0049f710
0044fa2b  83 c4 40                 ADD ESP,0x40
0044fa2e  5f                       POP EDI
0044fa2f  5e                       POP ESI
0044fa30  5b                       POP EBX
0044fa31  8b e5                    MOV ESP,EBP
0044fa33  5d                       POP EBP
0044fa34  c3                       RET
