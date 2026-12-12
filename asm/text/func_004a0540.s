; FUN_004a0540 @ 0x004a0540, 117 bytes
004a0540  55                       PUSH EBP
004a0541  8b ec                    MOV EBP,ESP
004a0543  83 ec 20                 SUB ESP,0x20
004a0546  83 e4 f0                 AND ESP,0xfffffff0
004a0549  d9 c0                    FLD ST0
004a054b  d9 54 24 18              FST float ptr [ESP + 0x18]
004a054f  df 7c 24 10              FISTP qword ptr [ESP + 0x10]
004a0553  df 6c 24 10              FILD qword ptr [ESP + 0x10]
004a0557  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004a055b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a055f  85 c0                    TEST EAX,EAX
004a0561  74 3c                    JZ 0x004a059f
004a0563  de e9                    FSUBP
004a0565  85 d2                    TEST EDX,EDX
004a0567  79 1e                    JNS 0x004a0587
004a0569  d9 1c 24                 FSTP float ptr [ESP]
004a056c  8b 0c 24                 MOV ECX,dword ptr [ESP]
004a056f  81 f1 00 00 00 80        XOR ECX,0x80000000
004a0575  81 c1 ff ff ff 7f        ADD ECX,0x7fffffff
004a057b  83 d0 00                 ADC EAX,0x0
004a057e  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004a0582  83 d2 00                 ADC EDX,0x0
004a0585  eb 2c                    JMP 0x004a05b3
004a0587  d9 1c 24                 FSTP float ptr [ESP]
004a058a  8b 0c 24                 MOV ECX,dword ptr [ESP]
004a058d  81 c1 ff ff ff 7f        ADD ECX,0x7fffffff
004a0593  83 d8 00                 SBB EAX,0x0
004a0596  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004a059a  83 da 00                 SBB EDX,0x0
004a059d  eb 14                    JMP 0x004a05b3
004a059f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004a05a3  f7 c2 ff ff ff 7f        TEST EDX,0x7fffffff
004a05a9  75 b8                    JNZ 0x004a0563
004a05ab  d9 5c 24 18              FSTP float ptr [ESP + 0x18]
004a05af  d9 5c 24 18              FSTP float ptr [ESP + 0x18]
004a05b3  c9                       LEAVE
004a05b4  c3                       RET
