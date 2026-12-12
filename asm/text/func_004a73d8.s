; __ms_p5_test_fdiv @ 0x004a73d8, 64 bytes
004a73d8  55                       PUSH EBP
004a73d9  8b ec                    MOV EBP,ESP
004a73db  83 ec 18                 SUB ESP,0x18
004a73de  dd 05 d8 0a 4c 00        FLD double ptr [0x004c0ad8]
004a73e4  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004a73e7  dd 05 d0 0a 4c 00        FLD double ptr [0x004c0ad0]
004a73ed  dd 5d f0                 FSTP double ptr [EBP + -0x10]
004a73f0  dd 45 f0                 FLD double ptr [EBP + -0x10]
004a73f3  dc 75 f8                 FDIV double ptr [EBP + -0x8]
004a73f6  dc 4d f8                 FMUL double ptr [EBP + -0x8]
004a73f9  dc 6d f0                 FSUBR double ptr [EBP + -0x10]
004a73fc  dd 5d e8                 FSTP double ptr [EBP + -0x18]
004a73ff  dd 45 e8                 FLD double ptr [EBP + -0x18]
004a7402  dc 1d 08 6a 4b 00        FCOMP double ptr [0x004b6a08]
004a7408  df e0                    FNSTSW AX
004a740a  f6 c4 41                 TEST AH,0x41
004a740d  75 05                    JNZ 0x004a7414
004a740f  33 c0                    XOR EAX,EAX
004a7411  40                       INC EAX
004a7412  c9                       LEAVE
004a7413  c3                       RET
004a7414  33 c0                    XOR EAX,EAX
004a7416  c9                       LEAVE
004a7417  c3                       RET
