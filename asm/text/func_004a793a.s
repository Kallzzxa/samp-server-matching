; __ceil_default @ 0x004a793a, 211 bytes
004a793a  55                       PUSH EBP
004a793b  8b ec                    MOV EBP,ESP
004a793d  51                       PUSH ECX
004a793e  51                       PUSH ECX
004a793f  53                       PUSH EBX
004a7940  56                       PUSH ESI
004a7941  be ff ff 00 00           MOV ESI,0xffff
004a7946  56                       PUSH ESI
004a7947  ff 35 68 c6 4e 00        PUSH dword ptr [0x004ec668]
004a794d  e8 45 3f 00 00           CALL 0x004ab897
004a7952  dd 45 08                 FLD double ptr [EBP + 0x8]
004a7955  59                       POP ECX
004a7956  59                       POP ECX
004a7957  8b d8                    MOV EBX,EAX
004a7959  8b 45 0e                 MOV EAX,dword ptr [EBP + 0xe]
004a795c  51                       PUSH ECX
004a795d  66 25 f0 7f              AND AX,0x7ff0
004a7961  66 3d f0 7f              CMP AX,0x7ff0
004a7965  51                       PUSH ECX
004a7966  dd 1c 24                 FSTP double ptr [ESP]
004a7969  75 55                    JNZ 0x004a79c0
004a796b  e8 32 37 00 00           CALL 0x004ab0a2
004a7970  85 c0                    TEST EAX,EAX
004a7972  59                       POP ECX
004a7973  59                       POP ECX
004a7974  7e 2d                    JLE 0x004a79a3
004a7976  83 f8 02                 CMP EAX,0x2
004a7979  7e 1a                    JLE 0x004a7995
004a797b  83 f8 03                 CMP EAX,0x3
004a797e  75 23                    JNZ 0x004a79a3
004a7980  dd 45 08                 FLD double ptr [EBP + 0x8]
004a7983  53                       PUSH EBX
004a7984  51                       PUSH ECX
004a7985  51                       PUSH ECX
004a7986  dd 1c 24                 FSTP double ptr [ESP]
004a7989  6a 0c                    PUSH 0xc
004a798b  e8 e5 3d 00 00           CALL 0x004ab775
004a7990  83 c4 10                 ADD ESP,0x10
004a7993  eb 74                    JMP 0x004a7a09
004a7995  56                       PUSH ESI
004a7996  53                       PUSH EBX
004a7997  e8 fb 3e 00 00           CALL 0x004ab897
004a799c  dd 45 08                 FLD double ptr [EBP + 0x8]
004a799f  59                       POP ECX
004a79a0  59                       POP ECX
004a79a1  eb 66                    JMP 0x004a7a09
004a79a3  dd 45 08                 FLD double ptr [EBP + 0x8]
004a79a6  53                       PUSH EBX
004a79a7  dc 05 08 6a 4b 00        FADD double ptr [0x004b6a08]
004a79ad  83 ec 10                 SUB ESP,0x10
004a79b0  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004a79b4  dd 45 08                 FLD double ptr [EBP + 0x8]
004a79b7  dd 1c 24                 FSTP double ptr [ESP]
004a79ba  6a 0c                    PUSH 0xc
004a79bc  6a 08                    PUSH 0x8
004a79be  eb 41                    JMP 0x004a7a01
004a79c0  e8 98 65 00 00           CALL 0x004adf5d
004a79c5  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004a79c8  dd 45 08                 FLD double ptr [EBP + 0x8]
004a79cb  59                       POP ECX
004a79cc  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a79cf  59                       POP ECX
004a79d0  da e9                    FUCOMPP
004a79d2  df e0                    FNSTSW AX
004a79d4  f6 c4 44                 TEST AH,0x44
004a79d7  7a 0e                    JP 0x004a79e7
004a79d9  56                       PUSH ESI
004a79da  53                       PUSH EBX
004a79db  e8 b7 3e 00 00           CALL 0x004ab897
004a79e0  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a79e3  59                       POP ECX
004a79e4  59                       POP ECX
004a79e5  eb 22                    JMP 0x004a7a09
004a79e7  f6 c3 20                 TEST BL,0x20
004a79ea  75 ed                    JNZ 0x004a79d9
004a79ec  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a79ef  53                       PUSH EBX
004a79f0  83 ec 10                 SUB ESP,0x10
004a79f3  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004a79f7  dd 45 08                 FLD double ptr [EBP + 0x8]
004a79fa  dd 1c 24                 FSTP double ptr [ESP]
004a79fd  6a 0c                    PUSH 0xc
004a79ff  6a 10                    PUSH 0x10
004a7a01  e8 c2 3d 00 00           CALL 0x004ab7c8
004a7a06  83 c4 1c                 ADD ESP,0x1c
004a7a09  5e                       POP ESI
004a7a0a  5b                       POP EBX
004a7a0b  c9                       LEAVE
004a7a0c  c3                       RET
