; FUN_004845a0 @ 0x004845a0, 92 bytes
004845a0  d9 44 24 04              FLD float ptr [ESP + 0x4]
004845a4  56                       PUSH ESI
004845a5  d8 15 1c ef 4b 00        FCOM float ptr [0x004bef1c]
004845ab  8b f1                    MOV ESI,ECX
004845ad  df e0                    FNSTSW AX
004845af  f6 c4 05                 TEST AH,0x5
004845b2  7a 0a                    JP 0x004845be
004845b4  dd d8                    FSTP ST0
004845b6  d9 05 1c ef 4b 00        FLD float ptr [0x004bef1c]
004845bc  eb 15                    JMP 0x004845d3
004845be  d8 15 84 e4 4b 00        FCOM float ptr [0x004be484]
004845c4  df e0                    FNSTSW AX
004845c6  f6 c4 41                 TEST AH,0x41
004845c9  75 08                    JNZ 0x004845d3
004845cb  dd d8                    FSTP ST0
004845cd  d9 05 84 e4 4b 00        FLD float ptr [0x004be484]
004845d3  d8 05 84 e4 4b 00        FADD float ptr [0x004be484]
004845d9  d8 0d 18 ef 4b 00        FMUL float ptr [0x004bef18]
004845df  e8 5c bf 01 00           CALL 0x004a0540
004845e4  6a 01                    PUSH 0x1
004845e6  6a 10                    PUSH 0x10
004845e8  8b ce                    MOV ECX,ESI
004845ea  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004845ee  8d 44 24 10              LEA EAX,[ESP + 0x10]
004845f2  50                       PUSH EAX
004845f3  e8 48 99 fc ff           CALL 0x0044df40
004845f8  5e                       POP ESI
004845f9  c2 04 00                 RET 0x4
