; FUN_0045b070 @ 0x0045b070, 266 bytes
0045b070  83 ec 0c                 SUB ESP,0xc
0045b073  56                       PUSH ESI
0045b074  8b f1                    MOV ESI,ECX
0045b076  dd 86 18 07 00 00        FLD double ptr [ESI + 0x718]
0045b07c  dc 1d f0 26 4b 00        FCOMP double ptr [0x004b26f0]
0045b082  df e0                    FNSTSW AX
0045b084  f6 c4 41                 TEST AH,0x41
0045b087  75 2a                    JNZ 0x0045b0b3
0045b089  dd 86 70 04 00 00        FLD double ptr [ESI + 0x470]
0045b08f  dc b6 18 07 00 00        FDIV double ptr [ESI + 0x718]
0045b095  dd 5c 24 08              FSTP double ptr [ESP + 0x8]
0045b099  e8 42 ff ff ff           CALL 0x0045afe0
0045b09e  dd 44 24 08              FLD double ptr [ESP + 0x8]
0045b0a2  d9 54 24 08              FST float ptr [ESP + 0x8]
0045b0a6  de d9                    FCOMPP
0045b0a8  df e0                    FNSTSW AX
0045b0aa  f6 c4 41                 TEST AH,0x41
0045b0ad  0f 84 c0 00 00 00        JZ 0x0045b173
0045b0b3  53                       PUSH EBX
0045b0b4  55                       PUSH EBP
0045b0b5  8d ae 84 04 00 00        LEA EBP,[ESI + 0x484]
0045b0bb  57                       PUSH EDI
0045b0bc  8b cd                    MOV ECX,EBP
0045b0be  e8 4d 87 00 00           CALL 0x00463810
0045b0c3  84 c0                    TEST AL,AL
0045b0c5  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0045b0c9  74 4a                    JZ 0x0045b115
0045b0cb  8b 07                    MOV EAX,dword ptr [EDI]
0045b0cd  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0045b0d0  8d 54 24 10              LEA EDX,[ESP + 0x10]
0045b0d4  52                       PUSH EDX
0045b0d5  83 c0 07                 ADD EAX,0x7
0045b0d8  c1 f8 03                 SAR EAX,0x3
0045b0db  51                       PUSH ECX
0045b0dc  50                       PUSH EAX
0045b0dd  51                       PUSH ECX
0045b0de  8b cd                    MOV ECX,EBP
0045b0e0  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0045b0e4  8b d8                    MOV EBX,EAX
0045b0e6  e8 65 8a 00 00           CALL 0x00463b50
0045b0eb  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045b0ef  8b c1                    MOV EAX,ECX
0045b0f1  2b c3                    SUB EAX,EBX
0045b0f3  8b 9e a0 03 00 00        MOV EBX,dword ptr [ESI + 0x3a0]
0045b0f9  c1 e0 03                 SHL EAX,0x3
0045b0fc  99                       CDQ
0045b0fd  03 d8                    ADD EBX,EAX
0045b0ff  8b 86 a4 03 00 00        MOV EAX,dword ptr [ESI + 0x3a4]
0045b105  13 c2                    ADC EAX,EDX
0045b107  89 9e a0 03 00 00        MOV dword ptr [ESI + 0x3a0],EBX
0045b10d  89 86 a4 03 00 00        MOV dword ptr [ESI + 0x3a4],EAX
0045b113  eb 0c                    JMP 0x0045b121
0045b115  8b 0f                    MOV ECX,dword ptr [EDI]
0045b117  83 c1 07                 ADD ECX,0x7
0045b11a  c1 f9 03                 SAR ECX,0x3
0045b11d  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0045b121  8b ae 98 03 00 00        MOV EBP,dword ptr [ESI + 0x398]
0045b127  8b 9e a8 03 00 00        MOV EBX,dword ptr [ESI + 0x3a8]
0045b12d  8d 04 cd 00 00 00 00     LEA EAX,[ECX*0x8 + 0x0]
0045b134  99                       CDQ
0045b135  45                       INC EBP
0045b136  89 ae 98 03 00 00        MOV dword ptr [ESI + 0x398],EBP
0045b13c  8b ae ac 03 00 00        MOV EBP,dword ptr [ESI + 0x3ac]
0045b142  03 d8                    ADD EBX,EAX
0045b144  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045b148  50                       PUSH EAX
0045b149  13 ea                    ADC EBP,EDX
0045b14b  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0045b14f  52                       PUSH EDX
0045b150  51                       PUSH ECX
0045b151  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0045b155  89 9e a8 03 00 00        MOV dword ptr [ESI + 0x3a8],EBX
0045b15b  89 ae ac 03 00 00        MOV dword ptr [ESI + 0x3ac],EBP
0045b161  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0045b164  50                       PUSH EAX
0045b165  51                       PUSH ECX
0045b166  b9 31 63 4f 00           MOV ECX,0x4f6331
0045b16b  e8 f0 7a 00 00           CALL 0x00462c60
0045b170  5f                       POP EDI
0045b171  5d                       POP EBP
0045b172  5b                       POP EBX
0045b173  5e                       POP ESI
0045b174  83 c4 0c                 ADD ESP,0xc
0045b177  c2 10 00                 RET 0x10
