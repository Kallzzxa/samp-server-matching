; FUN_004039b0 @ 0x004039b0, 42 bytes
004039b0  33 d2                    XOR EDX,EDX
004039b2  49                       DEC ECX
004039b3  85 c9                    TEST ECX,ECX
004039b5  7e 20                    JLE 0x004039d7
004039b7  53                       PUSH EBX
004039b8  eb 06                    JMP 0x004039c0
004039ba  8d 9b 00 00 00 00        ; alignment pad
004039c0  8a 04 32                 MOV AL,byte ptr [EDX + ESI*0x1]
004039c3  8a 1c 0e                 MOV BL,byte ptr [ESI + ECX*0x1]
004039c6  88 1c 32                 MOV byte ptr [EDX + ESI*0x1],BL
004039c9  88 04 0e                 MOV byte ptr [ESI + ECX*0x1],AL
004039cc  42                       INC EDX
004039cd  49                       DEC ECX
004039ce  8b c1                    MOV EAX,ECX
004039d0  2b c2                    SUB EAX,EDX
004039d2  85 c0                    TEST EAX,EAX
004039d4  7f ea                    JG 0x004039c0
004039d6  5b                       POP EBX
004039d7  8b c6                    MOV EAX,ESI
004039d9  c3                       RET
