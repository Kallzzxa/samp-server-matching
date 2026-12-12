; __floor_default @ 0x004a7867, 211 bytes
004a7867  55                       PUSH EBP
004a7868  8b ec                    MOV EBP,ESP
004a786a  51                       PUSH ECX
004a786b  51                       PUSH ECX
004a786c  53                       PUSH EBX
004a786d  56                       PUSH ESI
004a786e  be ff ff 00 00           MOV ESI,0xffff
004a7873  56                       PUSH ESI
004a7874  ff 35 64 c6 4e 00        PUSH dword ptr [0x004ec664]
004a787a  e8 18 40 00 00           CALL 0x004ab897
004a787f  dd 45 08                 FLD double ptr [EBP + 0x8]
004a7882  59                       POP ECX
004a7883  59                       POP ECX
004a7884  8b d8                    MOV EBX,EAX
004a7886  8b 45 0e                 MOV EAX,dword ptr [EBP + 0xe]
004a7889  51                       PUSH ECX
004a788a  66 25 f0 7f              AND AX,0x7ff0
004a788e  66 3d f0 7f              CMP AX,0x7ff0
004a7892  51                       PUSH ECX
004a7893  dd 1c 24                 FSTP double ptr [ESP]
004a7896  75 55                    JNZ 0x004a78ed
004a7898  e8 05 38 00 00           CALL 0x004ab0a2
004a789d  85 c0                    TEST EAX,EAX
004a789f  59                       POP ECX
004a78a0  59                       POP ECX
004a78a1  7e 2d                    JLE 0x004a78d0
004a78a3  83 f8 02                 CMP EAX,0x2
004a78a6  7e 1a                    JLE 0x004a78c2
004a78a8  83 f8 03                 CMP EAX,0x3
004a78ab  75 23                    JNZ 0x004a78d0
004a78ad  dd 45 08                 FLD double ptr [EBP + 0x8]
004a78b0  53                       PUSH EBX
004a78b1  51                       PUSH ECX
004a78b2  51                       PUSH ECX
004a78b3  dd 1c 24                 FSTP double ptr [ESP]
004a78b6  6a 0b                    PUSH 0xb
004a78b8  e8 b8 3e 00 00           CALL 0x004ab775
004a78bd  83 c4 10                 ADD ESP,0x10
004a78c0  eb 74                    JMP 0x004a7936
004a78c2  56                       PUSH ESI
004a78c3  53                       PUSH EBX
004a78c4  e8 ce 3f 00 00           CALL 0x004ab897
004a78c9  dd 45 08                 FLD double ptr [EBP + 0x8]
004a78cc  59                       POP ECX
004a78cd  59                       POP ECX
004a78ce  eb 66                    JMP 0x004a7936
004a78d0  dd 45 08                 FLD double ptr [EBP + 0x8]
004a78d3  53                       PUSH EBX
004a78d4  dc 05 08 6a 4b 00        FADD double ptr [0x004b6a08]
004a78da  83 ec 10                 SUB ESP,0x10
004a78dd  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004a78e1  dd 45 08                 FLD double ptr [EBP + 0x8]
004a78e4  dd 1c 24                 FSTP double ptr [ESP]
004a78e7  6a 0b                    PUSH 0xb
004a78e9  6a 08                    PUSH 0x8
004a78eb  eb 41                    JMP 0x004a792e
004a78ed  e8 6b 66 00 00           CALL 0x004adf5d
004a78f2  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004a78f5  dd 45 08                 FLD double ptr [EBP + 0x8]
004a78f8  59                       POP ECX
004a78f9  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a78fc  59                       POP ECX
004a78fd  da e9                    FUCOMPP
004a78ff  df e0                    FNSTSW AX
004a7901  f6 c4 44                 TEST AH,0x44
004a7904  7a 0e                    JP 0x004a7914
004a7906  56                       PUSH ESI
004a7907  53                       PUSH EBX
004a7908  e8 8a 3f 00 00           CALL 0x004ab897
004a790d  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a7910  59                       POP ECX
004a7911  59                       POP ECX
004a7912  eb 22                    JMP 0x004a7936
004a7914  f6 c3 20                 TEST BL,0x20
004a7917  75 ed                    JNZ 0x004a7906
004a7919  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a791c  53                       PUSH EBX
004a791d  83 ec 10                 SUB ESP,0x10
004a7920  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
004a7924  dd 45 08                 FLD double ptr [EBP + 0x8]
004a7927  dd 1c 24                 FSTP double ptr [ESP]
004a792a  6a 0b                    PUSH 0xb
004a792c  6a 10                    PUSH 0x10
004a792e  e8 95 3e 00 00           CALL 0x004ab7c8
004a7933  83 c4 1c                 ADD ESP,0x1c
004a7936  5e                       POP ESI
004a7937  5b                       POP EBX
004a7938  c9                       LEAVE
004a7939  c3                       RET
