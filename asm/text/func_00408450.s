; FUN_00408450 @ 0x00408450, 72 bytes
00408450  8a 01                    MOV AL,byte ptr [ECX]
00408452  84 c0                    TEST AL,AL
00408454  74 2b                    JZ 0x00408481
00408456  53                       PUSH EBX
00408457  56                       PUSH ESI
00408458  eb 06                    JMP 0x00408460
0040845a  8d 9b 00 00 00 00        ; alignment pad
00408460  0f b6 32                 MOVZX ESI,byte ptr [EDX]
00408463  8a 9e c8 28 4b 00        MOV BL,byte ptr [ESI + 0x4b28c8]
00408469  0f b6 c0                 MOVZX EAX,AL
0040846c  8a 80 c8 28 4b 00        MOV AL,byte ptr [EAX + 0x4b28c8]
00408472  3a c3                    CMP AL,BL
00408474  75 09                    JNZ 0x0040847f
00408476  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
00408479  41                       INC ECX
0040847a  42                       INC EDX
0040847b  84 c0                    TEST AL,AL
0040847d  75 e1                    JNZ 0x00408460
0040847f  5e                       POP ESI
00408480  5b                       POP EBX
00408481  0f b6 12                 MOVZX EDX,byte ptr [EDX]
00408484  0f b6 01                 MOVZX EAX,byte ptr [ECX]
00408487  0f b6 92 c8 28 4b 00     MOVZX EDX,byte ptr [EDX + 0x4b28c8]
0040848e  0f b6 80 c8 28 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b28c8]
00408495  2b c2                    SUB EAX,EDX
00408497  c3                       RET
