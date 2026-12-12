; __decomp @ 0x004ab0fd, 188 bytes
004ab0fd  55                       PUSH EBP
004ab0fe  8b ec                    MOV EBP,ESP
004ab100  51                       PUSH ECX
004ab101  51                       PUSH ECX
004ab102  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
004ab108  dd 45 08                 FLD double ptr [EBP + 0x8]
004ab10b  da e9                    FUCOMPP
004ab10d  df e0                    FNSTSW AX
004ab10f  f6 c4 44                 TEST AH,0x44
004ab112  7a 09                    JP 0x004ab11d
004ab114  d9 ee                    FLDZ
004ab116  33 d2                    XOR EDX,EDX
004ab118  e9 8f 00 00 00           JMP 0x004ab1ac
004ab11d  33 c9                    XOR ECX,ECX
004ab11f  66 f7 45 0e f0 7f        TEST word ptr [EBP + 0xe],0x7ff0
004ab125  75 62                    JNZ 0x004ab189
004ab127  f7 45 0c ff ff 0f 00     TEST dword ptr [EBP + 0xc],0xfffff
004ab12e  75 05                    JNZ 0x004ab135
004ab130  39 4d 08                 CMP dword ptr [EBP + 0x8],ECX
004ab133  74 54                    JZ 0x004ab189
004ab135  dd 45 08                 FLD double ptr [EBP + 0x8]
004ab138  ba 03 fc ff ff           MOV EDX,0xfffffc03
004ab13d  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
004ab143  df e0                    FNSTSW AX
004ab145  f6 c4 05                 TEST AH,0x5
004ab148  7a 05                    JP 0x004ab14f
004ab14a  33 c0                    XOR EAX,EAX
004ab14c  40                       INC EAX
004ab14d  eb 15                    JMP 0x004ab164
004ab14f  33 c0                    XOR EAX,EAX
004ab151  eb 11                    JMP 0x004ab164
004ab153  d1 65 0c                 SHL dword ptr [EBP + 0xc],0x1
004ab156  f6 45 0b 80              TEST byte ptr [EBP + 0xb],0x80
004ab15a  74 04                    JZ 0x004ab160
004ab15c  83 4d 0c 01              OR dword ptr [EBP + 0xc],0x1
004ab160  d1 65 08                 SHL dword ptr [EBP + 0x8],0x1
004ab163  4a                       DEC EDX
004ab164  f6 45 0e 10              TEST byte ptr [EBP + 0xe],0x10
004ab168  74 e9                    JZ 0x004ab153
004ab16a  80 65 0e ef              AND byte ptr [EBP + 0xe],0xef
004ab16e  3b c1                    CMP EAX,ECX
004ab170  74 04                    JZ 0x004ab176
004ab172  80 4d 0f 80              OR byte ptr [EBP + 0xf],0x80
004ab176  dd 45 08                 FLD double ptr [EBP + 0x8]
004ab179  51                       PUSH ECX
004ab17a  51                       PUSH ECX
004ab17b  51                       PUSH ECX
004ab17c  dd 1c 24                 FSTP double ptr [ESP]
004ab17f  e8 f4 fe ff ff           CALL 0x004ab078
004ab184  83 c4 0c                 ADD ESP,0xc
004ab187  eb 23                    JMP 0x004ab1ac
004ab189  dd 45 08                 FLD double ptr [EBP + 0x8]
004ab18c  51                       PUSH ECX
004ab18d  51                       PUSH ECX
004ab18e  51                       PUSH ECX
004ab18f  dd 1c 24                 FSTP double ptr [ESP]
004ab192  e8 e1 fe ff ff           CALL 0x004ab078
004ab197  8b 55 0e                 MOV EDX,dword ptr [EBP + 0xe]
004ab19a  c1 ea 04                 SHR EDX,0x4
004ab19d  81 e2 ff 07 00 00        AND EDX,0x7ff
004ab1a3  83 c4 0c                 ADD ESP,0xc
004ab1a6  81 ea fe 03 00 00        SUB EDX,0x3fe
004ab1ac  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004ab1af  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004ab1b2  dd 45 f8                 FLD double ptr [EBP + -0x8]
004ab1b5  89 10                    MOV dword ptr [EAX],EDX
004ab1b7  c9                       LEAVE
004ab1b8  c3                       RET
