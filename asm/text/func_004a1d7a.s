; xtoa @ 0x004a1d7a, 62 bytes
004a1d7a  83 7c 24 08 00           CMP dword ptr [ESP + 0x8],0x0
004a1d7f  74 06                    JZ 0x004a1d87
004a1d81  c6 01 2d                 MOV byte ptr [ECX],0x2d
004a1d84  41                       INC ECX
004a1d85  f7 d8                    NEG EAX
004a1d87  56                       PUSH ESI
004a1d88  8b f1                    MOV ESI,ECX
004a1d8a  33 d2                    XOR EDX,EDX
004a1d8c  f7 74 24 08              DIV dword ptr [ESP + 0x8]
004a1d90  83 fa 09                 CMP EDX,0x9
004a1d93  76 05                    JBE 0x004a1d9a
004a1d95  80 c2 57                 ADD DL,0x57
004a1d98  eb 03                    JMP 0x004a1d9d
004a1d9a  80 c2 30                 ADD DL,0x30
004a1d9d  88 11                    MOV byte ptr [ECX],DL
004a1d9f  41                       INC ECX
004a1da0  85 c0                    TEST EAX,EAX
004a1da2  77 e6                    JA 0x004a1d8a
004a1da4  c6 01 00                 MOV byte ptr [ECX],0x0
004a1da7  49                       DEC ECX
004a1da8  8a 16                    MOV DL,byte ptr [ESI]
004a1daa  8a 01                    MOV AL,byte ptr [ECX]
004a1dac  88 11                    MOV byte ptr [ECX],DL
004a1dae  49                       DEC ECX
004a1daf  88 06                    MOV byte ptr [ESI],AL
004a1db1  46                       INC ESI
004a1db2  3b f1                    CMP ESI,ECX
004a1db4  72 f2                    JC 0x004a1da8
004a1db6  5e                       POP ESI
004a1db7  c3                       RET
