; ___sse2_available_init @ 0x004a7799, 206 bytes
004a7799  55                       PUSH EBP
004a779a  8b ec                    MOV EBP,ESP
004a779c  83 ec 20                 SUB ESP,0x20
004a779f  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a77a4  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a77a7  33 c0                    XOR EAX,EAX
004a77a9  53                       PUSH EBX
004a77aa  56                       PUSH ESI
004a77ab  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a77ae  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004a77b1  88 45 ec                 MOV byte ptr [EBP + -0x14],AL
004a77b4  53                       PUSH EBX
004a77b5  9c                       PUSHFD
004a77b6  58                       POP EAX
004a77b7  8b c8                    MOV ECX,EAX
004a77b9  35 00 00 20 00           XOR EAX,0x200000
004a77be  50                       PUSH EAX
004a77bf  9d                       POPFD
004a77c0  9c                       PUSHFD
004a77c1  5a                       POP EDX
004a77c2  2b d1                    SUB EDX,ECX
004a77c4  74 1f                    JZ 0x004a77e5
004a77c6  51                       PUSH ECX
004a77c7  9d                       POPFD
004a77c8  33 c0                    XOR EAX,EAX
004a77ca  0f a2                    CPUID
004a77cc  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a77cf  89 5d ec                 MOV dword ptr [EBP + -0x14],EBX
004a77d2  89 55 f0                 MOV dword ptr [EBP + -0x10],EDX
004a77d5  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
004a77d8  b8 01 00 00 00           MOV EAX,0x1
004a77dd  0f a2                    CPUID
004a77df  89 55 e4                 MOV dword ptr [EBP + -0x1c],EDX
004a77e2  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004a77e5  5b                       POP EBX
004a77e6  83 25 10 c9 51 00 00     AND dword ptr [0x0051c910],0x0
004a77ed  83 25 0c c9 51 00 00     AND dword ptr [0x0051c90c],0x0
004a77f4  f6 45 e7 04              TEST byte ptr [EBP + -0x19],0x4
004a77f8  74 5f                    JZ 0x004a7859
004a77fa  e8 65 ff ff ff           CALL 0x004a7764
004a77ff  85 c0                    TEST EAX,EAX
004a7801  74 56                    JZ 0x004a7859
004a7803  6a 0c                    PUSH 0xc
004a7805  8d 45 ec                 LEA EAX,[EBP + -0x14]
004a7808  33 f6                    XOR ESI,ESI
004a780a  50                       PUSH EAX
004a780b  46                       INC ESI
004a780c  68 c4 0b 4c 00           PUSH 0x4c0bc4
004a7811  89 35 10 c9 51 00        MOV dword ptr [0x0051c910],ESI
004a7817  e8 c4 96 ff ff           CALL 0x004a0ee0
004a781c  83 c4 0c                 ADD ESP,0xc
004a781f  85 c0                    TEST EAX,EAX
004a7821  75 30                    JNZ 0x004a7853
004a7823  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
004a7826  8b c1                    MOV EAX,ECX
004a7828  c1 f8 08                 SAR EAX,0x8
004a782b  83 e0 0f                 AND EAX,0xf
004a782e  c1 f9 14                 SAR ECX,0x14
004a7831  8b d0                    MOV EDX,EAX
004a7833  83 ea 0f                 SUB EDX,0xf
004a7836  81 e1 ff 00 00 00        AND ECX,0xff
004a783c  f7 da                    NEG EDX
004a783e  1b d2                    SBB EDX,EDX
004a7840  f7 d2                    NOT EDX
004a7842  23 d1                    AND EDX,ECX
004a7844  03 d0                    ADD EDX,EAX
004a7846  83 ea 0f                 SUB EDX,0xf
004a7849  f7 da                    NEG EDX
004a784b  1b d2                    SBB EDX,EDX
004a784d  42                       INC EDX
004a784e  89 55 e0                 MOV dword ptr [EBP + -0x20],EDX
004a7851  75 06                    JNZ 0x004a7859
004a7853  89 35 0c c9 51 00        MOV dword ptr [0x0051c90c],ESI
004a7859  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a785c  33 c0                    XOR EAX,EAX
004a785e  e8 da 26 00 00           CALL 0x004a9f3d
004a7863  5e                       POP ESI
004a7864  5b                       POP EBX
004a7865  c9                       LEAVE
004a7866  c3                       RET
