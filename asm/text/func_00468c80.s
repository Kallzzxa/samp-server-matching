; FUN_00468c80 @ 0x00468c80, 152 bytes
00468c80  53                       PUSH EBX
00468c81  55                       PUSH EBP
00468c82  56                       PUSH ESI
00468c83  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00468c87  8a 0e                    MOV CL,byte ptr [ESI]
00468c89  84 c9                    TEST CL,CL
00468c8b  57                       PUSH EDI
00468c8c  74 7c                    JZ 0x00468d0a
00468c8e  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00468c92  33 c0                    XOR EAX,EAX
00468c94  8a 45 00                 MOV AL,byte ptr [EBP]
00468c97  50                       PUSH EAX
00468c98  e8 c3 ff ff ff           CALL 0x00468c60
00468c9d  83 c4 04                 ADD ESP,0x4
00468ca0  8a d0                    MOV DL,AL
00468ca2  51                       PUSH ECX
00468ca3  e8 b8 ff ff ff           CALL 0x00468c60
00468ca8  83 c4 04                 ADD ESP,0x4
00468cab  3a c2                    CMP AL,DL
00468cad  74 08                    JZ 0x00468cb7
00468caf  8a 4e 01                 MOV CL,byte ptr [ESI + 0x1]
00468cb2  46                       INC ESI
00468cb3  84 c9                    TEST CL,CL
00468cb5  75 eb                    JNZ 0x00468ca2
00468cb7  33 c0                    XOR EAX,EAX
00468cb9  8a 06                    MOV AL,byte ptr [ESI]
00468cbb  84 c0                    TEST AL,AL
00468cbd  74 4b                    JZ 0x00468d0a
00468cbf  50                       PUSH EAX
00468cc0  8b cd                    MOV ECX,EBP
00468cc2  e8 99 ff ff ff           CALL 0x00468c60
00468cc7  8a d0                    MOV DL,AL
00468cc9  33 c0                    XOR EAX,EAX
00468ccb  8a 45 00                 MOV AL,byte ptr [EBP]
00468cce  50                       PUSH EAX
00468ccf  e8 8c ff ff ff           CALL 0x00468c60
00468cd4  83 c4 08                 ADD ESP,0x8
00468cd7  3a d0                    CMP DL,AL
00468cd9  75 27                    JNZ 0x00468d02
00468cdb  8b fe                    MOV EDI,ESI
00468cdd  2b fd                    SUB EDI,EBP
00468cdf  90                       NOP
00468ce0  8a 51 01                 MOV DL,byte ptr [ECX + 0x1]
00468ce3  41                       INC ECX
00468ce4  84 d2                    TEST DL,DL
00468ce6  74 29                    JZ 0x00468d11
00468ce8  33 c0                    XOR EAX,EAX
00468cea  8a 04 0f                 MOV AL,byte ptr [EDI + ECX*0x1]
00468ced  50                       PUSH EAX
00468cee  e8 6d ff ff ff           CALL 0x00468c60
00468cf3  52                       PUSH EDX
00468cf4  8a d8                    MOV BL,AL
00468cf6  e8 65 ff ff ff           CALL 0x00468c60
00468cfb  83 c4 08                 ADD ESP,0x8
00468cfe  3a d8                    CMP BL,AL
00468d00  74 de                    JZ 0x00468ce0
00468d02  8a 4e 01                 MOV CL,byte ptr [ESI + 0x1]
00468d05  46                       INC ESI
00468d06  84 c9                    TEST CL,CL
00468d08  75 88                    JNZ 0x00468c92
00468d0a  5f                       POP EDI
00468d0b  5e                       POP ESI
00468d0c  5d                       POP EBP
00468d0d  33 c0                    XOR EAX,EAX
00468d0f  5b                       POP EBX
00468d10  c3                       RET
00468d11  5f                       POP EDI
00468d12  8b c6                    MOV EAX,ESI
00468d14  5e                       POP ESI
00468d15  5d                       POP EBP
00468d16  5b                       POP EBX
00468d17  c3                       RET
