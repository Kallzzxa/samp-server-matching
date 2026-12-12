; __d_inttype @ 0x004a8b2c, 110 bytes
004a8b2c  55                       PUSH EBP
004a8b2d  8b ec                    MOV EBP,ESP
004a8b2f  51                       PUSH ECX
004a8b30  51                       PUSH ECX
004a8b31  dd 45 08                 FLD double ptr [EBP + 0x8]
004a8b34  51                       PUSH ECX
004a8b35  51                       PUSH ECX
004a8b36  dd 1c 24                 FSTP double ptr [ESP]
004a8b39  e8 cd 99 ff ff           CALL 0x004a250b
004a8b3e  a8 90                    TEST AL,0x90
004a8b40  59                       POP ECX
004a8b41  59                       POP ECX
004a8b42  75 52                    JNZ 0x004a8b96
004a8b44  dd 45 08                 FLD double ptr [EBP + 0x8]
004a8b47  51                       PUSH ECX
004a8b48  51                       PUSH ECX
004a8b49  dd 1c 24                 FSTP double ptr [ESP]
004a8b4c  e8 0c 54 00 00           CALL 0x004adf5d
004a8b51  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004a8b54  59                       POP ECX
004a8b55  dd 45 08                 FLD double ptr [EBP + 0x8]
004a8b58  59                       POP ECX
004a8b59  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8b5c  da e9                    FUCOMPP
004a8b5e  df e0                    FNSTSW AX
004a8b60  f6 c4 44                 TEST AH,0x44
004a8b63  7a 31                    JP 0x004a8b96
004a8b65  dd 45 08                 FLD double ptr [EBP + 0x8]
004a8b68  51                       PUSH ECX
004a8b69  dc 35 d8 80 4b 00        FDIV double ptr [0x004b80d8]
004a8b6f  51                       PUSH ECX
004a8b70  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004a8b73  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8b76  dd 1c 24                 FSTP double ptr [ESP]
004a8b79  e8 df 53 00 00           CALL 0x004adf5d
004a8b7e  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8b81  da e9                    FUCOMPP
004a8b83  59                       POP ECX
004a8b84  59                       POP ECX
004a8b85  df e0                    FNSTSW AX
004a8b87  f6 c4 44                 TEST AH,0x44
004a8b8a  7a 05                    JP 0x004a8b91
004a8b8c  6a 02                    PUSH 0x2
004a8b8e  58                       POP EAX
004a8b8f  c9                       LEAVE
004a8b90  c3                       RET
004a8b91  33 c0                    XOR EAX,EAX
004a8b93  40                       INC EAX
004a8b94  c9                       LEAVE
004a8b95  c3                       RET
004a8b96  33 c0                    XOR EAX,EAX
004a8b98  c9                       LEAVE
004a8b99  c3                       RET
