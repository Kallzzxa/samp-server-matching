; __mbschr @ 0x004b0848, 123 bytes
004b0848  55                       PUSH EBP
004b0849  8b ec                    MOV EBP,ESP
004b084b  e8 2d 4f ff ff           CALL 0x004a577d
004b0850  8b 40 60                 MOV EAX,dword ptr [EAX + 0x60]
004b0853  3b 05 d4 c6 51 00        CMP EAX,dword ptr [0x0051c6d4]
004b0859  74 05                    JZ 0x004b0860
004b085b  e8 6c c7 ff ff           CALL 0x004acfcc
004b0860  83 78 08 00              CMP dword ptr [EAX + 0x8],0x0
004b0864  75 06                    JNZ 0x004b086c
004b0866  5d                       POP EBP
004b0867  e9 54 f0 fe ff           JMP 0x0049f8c0
004b086c  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004b086f  53                       PUSH EBX
004b0870  56                       PUSH ESI
004b0871  eb 2f                    JMP 0x004b08a2
004b0873  0f b6 f2                 MOVZX ESI,DL
004b0876  f6 44 06 1d 04           TEST byte ptr [ESI + EAX*0x1 + 0x1d],0x4
004b087b  74 1c                    JZ 0x004b0899
004b087d  41                       INC ECX
004b087e  8a 19                    MOV BL,byte ptr [ECX]
004b0880  84 db                    TEST BL,BL
004b0882  74 3b                    JZ 0x004b08bf
004b0884  0f b7 d2                 MOVZX EDX,DX
004b0887  0f b6 f3                 MOVZX ESI,BL
004b088a  c1 e2 08                 SHL EDX,0x8
004b088d  0b d6                    OR EDX,ESI
004b088f  39 55 0c                 CMP dword ptr [EBP + 0xc],EDX
004b0892  75 0d                    JNZ 0x004b08a1
004b0894  8d 41 ff                 LEA EAX,[ECX + -0x1]
004b0897  eb 22                    JMP 0x004b08bb
004b0899  0f b7 f2                 MOVZX ESI,DX
004b089c  39 75 0c                 CMP dword ptr [EBP + 0xc],ESI
004b089f  74 0a                    JZ 0x004b08ab
004b08a1  41                       INC ECX
004b08a2  66 0f b6 11              MOVZX DX,byte ptr [ECX]
004b08a6  66 85 d2                 TEST DX,DX
004b08a9  75 c8                    JNZ 0x004b0873
004b08ab  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004b08ae  0f b7 d2                 MOVZX EDX,DX
004b08b1  2b c2                    SUB EAX,EDX
004b08b3  f7 d8                    NEG EAX
004b08b5  1b c0                    SBB EAX,EAX
004b08b7  f7 d0                    NOT EAX
004b08b9  23 c1                    AND EAX,ECX
004b08bb  5e                       POP ESI
004b08bc  5b                       POP EBX
004b08bd  5d                       POP EBP
004b08be  c3                       RET
004b08bf  33 c0                    XOR EAX,EAX
004b08c1  eb f8                    JMP 0x004b08bb
