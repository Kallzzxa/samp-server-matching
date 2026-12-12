; FUN_0045dd40 @ 0x0045dd40, 405 bytes
0045dd40  53                       PUSH EBX
0045dd41  33 c0                    XOR EAX,EAX
0045dd43  56                       PUSH ESI
0045dd44  8b f1                    MOV ESI,ECX
0045dd46  57                       PUSH EDI
0045dd47  b9 10 00 00 00           MOV ECX,0x10
0045dd4c  8d be 54 02 00 00        LEA EDI,[ESI + 0x254]
0045dd52  f3 ab                    STOSD.REP ES:EDI
0045dd54  b9 10 00 00 00           MOV ECX,0x10
0045dd59  8d be 94 02 00 00        LEA EDI,[ESI + 0x294]
0045dd5f  f3 ab                    STOSD.REP ES:EDI
0045dd61  b9 10 00 00 00           MOV ECX,0x10
0045dd66  8d be d4 01 00 00        LEA EDI,[ESI + 0x1d4]
0045dd6c  f3 ab                    STOSD.REP ES:EDI
0045dd6e  b9 10 00 00 00           MOV ECX,0x10
0045dd73  8d be 14 02 00 00        LEA EDI,[ESI + 0x214]
0045dd79  f3 ab                    STOSD.REP ES:EDI
0045dd7b  b9 4e 00 00 00           MOV ECX,0x4e
0045dd80  8d be e8 02 00 00        LEA EDI,[ESI + 0x2e8]
0045dd86  f3 ab                    STOSD.REP ES:EDI
0045dd88  e8 83 0b ff ff           CALL 0x0044e910
0045dd8d  89 86 00 04 00 00        MOV dword ptr [ESI + 0x400],EAX
0045dd93  e8 78 0b ff ff           CALL 0x0044e910
0045dd98  33 db                    XOR EBX,EBX
0045dd9a  89 86 04 04 00 00        MOV dword ptr [ESI + 0x404],EAX
0045dda0  89 9e 08 04 00 00        MOV dword ptr [ESI + 0x408],EBX
0045dda6  89 9e 0c 04 00 00        MOV dword ptr [ESI + 0x40c],EBX
0045ddac  e8 5f 0b ff ff           CALL 0x0044e910
0045ddb1  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0045ddb7  dd 9e 78 04 00 00        FSTP double ptr [ESI + 0x478]
0045ddbd  89 86 10 04 00 00        MOV dword ptr [ESI + 0x410],EAX
0045ddc3  89 9e 14 04 00 00        MOV dword ptr [ESI + 0x414],EBX
0045ddc9  89 9e 18 04 00 00        MOV dword ptr [ESI + 0x418],EBX
0045ddcf  c7 86 20 04 00 00 04 00 00 00 MOV dword ptr [ESI + 0x420],0x4
0045ddd9  66 89 9e dc 02 00 00     MOV word ptr [ESI + 0x2dc],BX
0045dde0  66 89 9e b4 00 00 00     MOV word ptr [ESI + 0xb4],BX
0045dde7  e8 84 0b ff ff           CALL 0x0044e970
0045ddec  dd 05 58 b0 4b 00        FLD double ptr [0x004bb058]
0045ddf2  89 86 38 04 00 00        MOV dword ptr [ESI + 0x438],EAX
0045ddf8  dd 9e 70 04 00 00        FSTP double ptr [ESI + 0x470]
0045ddfe  8b 86 d8 02 00 00        MOV EAX,dword ptr [ESI + 0x2d8]
0045de04  dd 05 58 b0 4b 00        FLD double ptr [0x004bb058]
0045de0a  8b be 38 04 00 00        MOV EDI,dword ptr [ESI + 0x438]
0045de10  69 c0 d0 07 00 00        IMUL EAX,EAX,0x7d0
0045de16  dd 9e 60 04 00 00        FSTP double ptr [ESI + 0x460]
0045de1c  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
0045de22  dd 9e 68 04 00 00        FSTP double ptr [ESI + 0x468]
0045de28  33 c9                    XOR ECX,ECX
0045de2a  03 c7                    ADD EAX,EDI
0045de2c  13 ca                    ADC ECX,EDX
0045de2e  05 20 a1 07 00           ADD EAX,0x7a120
0045de33  13 cb                    ADC ECX,EBX
0045de35  89 96 3c 04 00 00        MOV dword ptr [ESI + 0x43c],EDX
0045de3b  8b d0                    MOV EDX,EAX
0045de3d  89 86 48 04 00 00        MOV dword ptr [ESI + 0x448],EAX
0045de43  89 8e 4c 04 00 00        MOV dword ptr [ESI + 0x44c],ECX
0045de49  8b c1                    MOV EAX,ECX
0045de4b  8b 8e 00 04 00 00        MOV ECX,dword ptr [ESI + 0x400]
0045de51  81 c2 90 d0 03 00        ADD EDX,0x3d090
0045de57  13 c3                    ADC EAX,EBX
0045de59  89 4e 28                 MOV dword ptr [ESI + 0x28],ECX
0045de5c  68 e8 03 00 00           PUSH 0x3e8
0045de61  8b ce                    MOV ECX,ESI
0045de63  88 9e d5 02 00 00        MOV byte ptr [ESI + 0x2d5],BL
0045de69  88 9e d4 02 00 00        MOV byte ptr [ESI + 0x2d4],BL
0045de6f  89 9e b8 00 00 00        MOV dword ptr [ESI + 0xb8],EBX
0045de75  89 9e bc 00 00 00        MOV dword ptr [ESI + 0xbc],EBX
0045de7b  89 96 40 04 00 00        MOV dword ptr [ESI + 0x440],EDX
0045de81  89 86 44 04 00 00        MOV dword ptr [ESI + 0x444],EAX
0045de87  89 9e 58 04 00 00        MOV dword ptr [ESI + 0x458],EBX
0045de8d  89 9e 5c 04 00 00        MOV dword ptr [ESI + 0x45c],EBX
0045de93  88 9e 80 04 00 00        MOV byte ptr [ESI + 0x480],BL
0045de99  89 9e 50 04 00 00        MOV dword ptr [ESI + 0x450],EBX
0045de9f  89 9e 54 04 00 00        MOV dword ptr [ESI + 0x454],EBX
0045dea5  89 5e 2c                 MOV dword ptr [ESI + 0x2c],EBX
0045dea8  66 89 9e 34 04 00 00     MOV word ptr [ESI + 0x434],BX
0045deaf  c6 86 36 04 00 00 01     MOV byte ptr [ESI + 0x436],0x1
0045deb6  89 9e fc 06 00 00        MOV dword ptr [ESI + 0x6fc],EBX
0045debc  89 9e f8 06 00 00        MOV dword ptr [ESI + 0x6f8],EBX
0045dec2  e8 59 e6 ff ff           CALL 0x0045c520
0045dec7  6a 40                    PUSH 0x40
0045dec9  8d 4e 40                 LEA ECX,[ESI + 0x40]
0045decc  e8 af f8 ff ff           CALL 0x0045d780
0045ded1  5f                       POP EDI
0045ded2  5e                       POP ESI
0045ded3  5b                       POP EBX
0045ded4  c3                       RET
