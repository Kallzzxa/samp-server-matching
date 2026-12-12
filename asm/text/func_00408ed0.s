; FUN_00408ed0 @ 0x00408ed0, 113 bytes
00408ed0  0f b6 01                 MOVZX EAX,byte ptr [ECX]
00408ed3  0f b6 51 01              MOVZX EDX,byte ptr [ECX + 0x1]
00408ed7  83 ec 08                 SUB ESP,0x8
00408eda  41                       INC ECX
00408edb  84 d2                    TEST DL,DL
00408edd  78 10                    JS 0x00408eef
00408edf  83 e0 7f                 AND EAX,0x7f
00408ee2  c1 e0 07                 SHL EAX,0x7
00408ee5  0b c2                    OR EAX,EDX
00408ee7  89 06                    MOV dword ptr [ESI],EAX
00408ee9  b0 02                    MOV AL,0x2
00408eeb  83 c4 08                 ADD ESP,0x8
00408eee  c3                       RET
00408eef  41                       INC ECX
00408ef0  57                       PUSH EDI
00408ef1  0f b6 39                 MOVZX EDI,byte ptr [ECX]
00408ef4  c1 e0 0e                 SHL EAX,0xe
00408ef7  0b c7                    OR EAX,EDI
00408ef9  84 c0                    TEST AL,AL
00408efb  78 16                    JS 0x00408f13
00408efd  83 e2 7f                 AND EDX,0x7f
00408f00  25 7f c0 1f 00           AND EAX,0x1fc07f
00408f05  c1 e2 07                 SHL EDX,0x7
00408f08  0b d0                    OR EDX,EAX
00408f0a  89 16                    MOV dword ptr [ESI],EDX
00408f0c  b0 03                    MOV AL,0x3
00408f0e  5f                       POP EDI
00408f0f  83 c4 08                 ADD ESP,0x8
00408f12  c3                       RET
00408f13  8d 41 fe                 LEA EAX,[ECX + -0x2]
00408f16  8d 7c 24 04              LEA EDI,[ESP + 0x4]
00408f1a  e8 31 fe ff ff           CALL 0x00408d50
00408f1f  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00408f23  33 d2                    XOR EDX,EDX
00408f25  3b c9                    CMP ECX,ECX
00408f27  75 06                    JNZ 0x00408f2f
00408f29  3b 54 24 08              CMP EDX,dword ptr [ESP + 0x8]
00408f2d  74 0b                    JZ 0x00408f3a
00408f2f  c7 06 ff ff ff ff        MOV dword ptr [ESI],0xffffffff
00408f35  5f                       POP EDI
00408f36  83 c4 08                 ADD ESP,0x8
00408f39  c3                       RET
00408f3a  89 0e                    MOV dword ptr [ESI],ECX
00408f3c  5f                       POP EDI
00408f3d  83 c4 08                 ADD ESP,0x8
00408f40  c3                       RET
