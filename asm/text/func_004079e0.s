; FUN_004079e0 @ 0x004079e0, 163 bytes
004079e0  51                       PUSH ECX
004079e1  56                       PUSH ESI
004079e2  8b f0                    MOV ESI,EAX
004079e4  8a 46 29                 MOV AL,byte ptr [ESI + 0x29]
004079e7  84 c0                    TEST AL,AL
004079e9  0f 85 91 00 00 00        JNZ 0x00407a80
004079ef  e8 bc fc ff ff           CALL 0x004076b0
004079f4  8b 06                    MOV EAX,dword ptr [ESI]
004079f6  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004079f9  6a 00                    PUSH 0x0
004079fb  05 00 2e 93 02           ADD EAX,0x2932e00
00407a00  68 00 5c 26 05           PUSH 0x5265c00
00407a05  83 d1 00                 ADC ECX,0x0
00407a08  51                       PUSH ECX
00407a09  50                       PUSH EAX
00407a0a  e8 b1 93 09 00           CALL 0x004a0dc0
00407a0f  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00407a13  db 44 24 04              FILD dword ptr [ESP + 0x4]
00407a17  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
00407a1d  d9 c0                    FLD ST0
00407a1f  e8 1c 8b 09 00           CALL 0x004a0540
00407a24  8b c8                    MOV ECX,EAX
00407a26  b8 c5 b3 a2 91           MOV EAX,0x91a2b3c5
00407a2b  f7 e9                    IMUL ECX
00407a2d  03 d1                    ADD EDX,ECX
00407a2f  c1 fa 0b                 SAR EDX,0xb
00407a32  8b c2                    MOV EAX,EDX
00407a34  c1 e8 1f                 SHR EAX,0x1f
00407a37  03 c2                    ADD EAX,EDX
00407a39  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00407a3c  69 c0 f0 f1 ff ff        IMUL EAX,EAX,-0xe10
00407a42  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
00407a46  03 c8                    ADD ECX,EAX
00407a48  b8 89 88 88 88           MOV EAX,0x88888889
00407a4d  db 44 24 04              FILD dword ptr [ESP + 0x4]
00407a51  f7 e9                    IMUL ECX
00407a53  d8 e9                    FSUBR ST0,ST1
00407a55  dd 5e 20                 FSTP double ptr [ESI + 0x20]
00407a58  dd d8                    FSTP ST0
00407a5a  03 d1                    ADD EDX,ECX
00407a5c  c1 fa 05                 SAR EDX,0x5
00407a5f  8b c2                    MOV EAX,EDX
00407a61  c1 e8 1f                 SHR EAX,0x1f
00407a64  03 c2                    ADD EAX,EDX
00407a66  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
00407a69  6b c0 3c                 IMUL EAX,EAX,0x3c
00407a6c  2b c8                    SUB ECX,EAX
00407a6e  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
00407a72  c6 46 29 01              MOV byte ptr [ESI + 0x29],0x1
00407a76  db 44 24 04              FILD dword ptr [ESP + 0x4]
00407a7a  dc 46 20                 FADD double ptr [ESI + 0x20]
00407a7d  dd 5e 20                 FSTP double ptr [ESI + 0x20]
00407a80  5e                       POP ESI
00407a81  59                       POP ECX
00407a82  c3                       RET
