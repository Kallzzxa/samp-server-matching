; __powhlp @ 0x004a8b9a, 354 bytes
004a8b9a  55                       PUSH EBP
004a8b9b  8b ec                    MOV EBP,ESP
004a8b9d  51                       PUSH ECX
004a8b9e  51                       PUSH ECX
004a8b9f  dd 45 08                 FLD double ptr [EBP + 0x8]
004a8ba2  56                       PUSH ESI
004a8ba3  dc 15 f0 26 4b 00        FCOM double ptr [0x004b26f0]
004a8ba9  33 d2                    XOR EDX,EDX
004a8bab  33 f6                    XOR ESI,ESI
004a8bad  df e0                    FNSTSW AX
004a8baf  f6 c4 05                 TEST AH,0x5
004a8bb2  7a 02                    JP 0x004a8bb6
004a8bb4  d9 e0                    FCHS
004a8bb6  b8 00 00 f0 7f           MOV EAX,0x7ff00000
004a8bbb  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004a8bbe  39 45 14                 CMP dword ptr [EBP + 0x14],EAX
004a8bc1  b9 00 00 f0 ff           MOV ECX,0xfff00000
004a8bc6  75 3e                    JNZ 0x004a8c06
004a8bc8  39 55 10                 CMP dword ptr [EBP + 0x10],EDX
004a8bcb  75 78                    JNZ 0x004a8c45
004a8bcd  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8bd0  dc 1d 08 6a 4b 00        FCOMP double ptr [0x004b6a08]
004a8bd6  df e0                    FNSTSW AX
004a8bd8  f6 c4 41                 TEST AH,0x41
004a8bdb  0f 84 82 00 00 00        JZ 0x004a8c63
004a8be1  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8be4  dc 1d 08 6a 4b 00        FCOMP double ptr [0x004b6a08]
004a8bea  df e0                    FNSTSW AX
004a8bec  f6 c4 05                 TEST AH,0x5
004a8bef  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004a8bf2  0f 8b 89 00 00 00        JNP 0x004a8c81
004a8bf8  dd 05 68 c8 4e 00        FLD double ptr [0x004ec868]
004a8bfe  33 f6                    XOR ESI,ESI
004a8c00  46                       INC ESI
004a8c01  e9 ef 00 00 00           JMP 0x004a8cf5
004a8c06  39 4d 14                 CMP dword ptr [EBP + 0x14],ECX
004a8c09  75 3a                    JNZ 0x004a8c45
004a8c0b  39 55 10                 CMP dword ptr [EBP + 0x10],EDX
004a8c0e  75 35                    JNZ 0x004a8c45
004a8c10  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8c13  dc 1d 08 6a 4b 00        FCOMP double ptr [0x004b6a08]
004a8c19  df e0                    FNSTSW AX
004a8c1b  f6 c4 41                 TEST AH,0x41
004a8c1e  75 07                    JNZ 0x004a8c27
004a8c20  d9 ee                    FLDZ
004a8c22  e9 cb 00 00 00           JMP 0x004a8cf2
004a8c27  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8c2a  dc 1d 08 6a 4b 00        FCOMP double ptr [0x004b6a08]
004a8c30  df e0                    FNSTSW AX
004a8c32  f6 c4 05                 TEST AH,0x5
004a8c35  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004a8c38  7a be                    JP 0x004a8bf8
004a8c3a  dd 05 60 c8 4e 00        FLD double ptr [0x004ec860]
004a8c40  e9 b0 00 00 00           JMP 0x004a8cf5
004a8c45  39 45 0c                 CMP dword ptr [EBP + 0xc],EAX
004a8c48  75 3f                    JNZ 0x004a8c89
004a8c4a  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
004a8c4d  0f 85 a4 00 00 00        JNZ 0x004a8cf7
004a8c53  dd 45 10                 FLD double ptr [EBP + 0x10]
004a8c56  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004a8c5c  df e0                    FNSTSW AX
004a8c5e  f6 c4 41                 TEST AH,0x41
004a8c61  75 0b                    JNZ 0x004a8c6e
004a8c63  dd 05 60 c8 4e 00        FLD double ptr [0x004ec860]
004a8c69  e9 84 00 00 00           JMP 0x004a8cf2
004a8c6e  dd 45 10                 FLD double ptr [EBP + 0x10]
004a8c71  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004a8c77  df e0                    FNSTSW AX
004a8c79  f6 c4 05                 TEST AH,0x5
004a8c7c  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004a8c7f  7a 04                    JP 0x004a8c85
004a8c81  d9 ee                    FLDZ
004a8c83  eb 70                    JMP 0x004a8cf5
004a8c85  d9 e8                    FLD1
004a8c87  eb 6c                    JMP 0x004a8cf5
004a8c89  39 4d 0c                 CMP dword ptr [EBP + 0xc],ECX
004a8c8c  75 69                    JNZ 0x004a8cf7
004a8c8e  39 55 08                 CMP dword ptr [EBP + 0x8],EDX
004a8c91  75 64                    JNZ 0x004a8cf7
004a8c93  dd 45 10                 FLD double ptr [EBP + 0x10]
004a8c96  51                       PUSH ECX
004a8c97  51                       PUSH ECX
004a8c98  dd 1c 24                 FSTP double ptr [ESP]
004a8c9b  e8 8c fe ff ff           CALL 0x004a8b2c
004a8ca0  dd 45 10                 FLD double ptr [EBP + 0x10]
004a8ca3  59                       POP ECX
004a8ca4  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004a8caa  59                       POP ECX
004a8cab  8b c8                    MOV ECX,EAX
004a8cad  df e0                    FNSTSW AX
004a8caf  f6 c4 41                 TEST AH,0x41
004a8cb2  75 15                    JNZ 0x004a8cc9
004a8cb4  83 f9 01                 CMP ECX,0x1
004a8cb7  dd 05 60 c8 4e 00        FLD double ptr [0x004ec860]
004a8cbd  75 02                    JNZ 0x004a8cc1
004a8cbf  d9 e0                    FCHS
004a8cc1  dd 5d 10                 FSTP double ptr [EBP + 0x10]
004a8cc4  dd 45 10                 FLD double ptr [EBP + 0x10]
004a8cc7  eb 29                    JMP 0x004a8cf2
004a8cc9  dd 45 10                 FLD double ptr [EBP + 0x10]
004a8ccc  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004a8cd2  df e0                    FNSTSW AX
004a8cd4  f6 c4 05                 TEST AH,0x5
004a8cd7  7a 17                    JP 0x004a8cf0
004a8cd9  83 f9 01                 CMP ECX,0x1
004a8cdc  75 08                    JNZ 0x004a8ce6
004a8cde  dd 05 80 c8 4e 00        FLD double ptr [0x004ec880]
004a8ce4  eb 02                    JMP 0x004a8ce8
004a8ce6  d9 ee                    FLDZ
004a8ce8  dd 5d 10                 FSTP double ptr [EBP + 0x10]
004a8ceb  dd 45 10                 FLD double ptr [EBP + 0x10]
004a8cee  eb 02                    JMP 0x004a8cf2
004a8cf0  d9 e8                    FLD1
004a8cf2  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004a8cf5  dd 18                    FSTP double ptr [EAX]
004a8cf7  8b c6                    MOV EAX,ESI
004a8cf9  5e                       POP ESI
004a8cfa  c9                       LEAVE
004a8cfb  c3                       RET
