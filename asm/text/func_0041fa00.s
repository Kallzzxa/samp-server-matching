; FUN_0041fa00 @ 0x0041fa00, 298 bytes
0041fa00  83 ec 28                 SUB ESP,0x28
0041fa03  56                       PUSH ESI
0041fa04  57                       PUSH EDI
0041fa05  8b f8                    MOV EDI,EAX
0041fa07  80 7c 24 3c 04           CMP byte ptr [ESP + 0x3c],0x4
0041fa0c  75 36                    JNZ 0x0041fa44
0041fa0e  8b 7f 40                 MOV EDI,dword ptr [EDI + 0x40]
0041fa11  8b c7                    MOV EAX,EDI
0041fa13  e8 68 95 fe ff           CALL 0x00408f80
0041fa18  3b 44 24 34              CMP EAX,dword ptr [ESP + 0x34]
0041fa1c  74 13                    JZ 0x0041fa31
0041fa1e  68 12 b5 00 00           PUSH 0xb512
0041fa23  e8 68 dd ff ff           CALL 0x0041d790
0041fa28  83 c4 04                 ADD ESP,0x4
0041fa2b  5f                       POP EDI
0041fa2c  5e                       POP ESI
0041fa2d  83 c4 28                 ADD ESP,0x28
0041fa30  c3                       RET
0041fa31  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0041fa35  8b cf                    MOV ECX,EDI
0041fa37  e8 64 95 fe ff           CALL 0x00408fa0
0041fa3c  5f                       POP EDI
0041fa3d  33 c0                    XOR EAX,EAX
0041fa3f  5e                       POP ESI
0041fa40  83 c4 28                 ADD ESP,0x28
0041fa43  c3                       RET
0041fa44  8a 07                    MOV AL,byte ptr [EDI]
0041fa46  55                       PUSH EBP
0041fa47  88 44 24 0f              MOV byte ptr [ESP + 0xf],AL
0041fa4b  e8 30 fd ff ff           CALL 0x0041f780
0041fa50  0f b7 47 10              MOVZX EAX,word ptr [EDI + 0x10]
0041fa54  33 ed                    XOR EBP,EBP
0041fa56  85 c0                    TEST EAX,EAX
0041fa58  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041fa5c  7e 7a                    JLE 0x0041fad8
0041fa5e  53                       PUSH EBX
0041fa5f  90                       NOP
0041fa60  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0041fa63  0f b7 4f 0c              MOVZX ECX,word ptr [EDI + 0xc]
0041fa67  03 c8                    ADD ECX,EAX
0041fa69  33 d2                    XOR EDX,EDX
0041fa6b  8a 34 69                 MOV DH,byte ptr [ECX + EBP*0x2]
0041fa6e  8d 0c 69                 LEA ECX,[ECX + EBP*0x2]
0041fa71  8a 51 01                 MOV DL,byte ptr [ECX + 0x1]
0041fa74  0f b7 4f 12              MOVZX ECX,word ptr [EDI + 0x12]
0041fa78  23 d1                    AND EDX,ECX
0041fa7a  03 d0                    ADD EDX,EAX
0041fa7c  80 7c 24 44 03           CMP byte ptr [ESP + 0x44],0x3
0041fa81  8b f2                    MOV ESI,EDX
0041fa83  75 2f                    JNZ 0x0041fab4
0041fa85  8d 54 24 18              LEA EDX,[ESP + 0x18]
0041fa89  52                       PUSH EDX
0041fa8a  56                       PUSH ESI
0041fa8b  57                       PUSH EDI
0041fa8c  e8 3f cd fe ff           CALL 0x0040c7d0
0041fa91  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
0041fa95  83 c4 0c                 ADD ESP,0xc
0041fa98  66 85 db                 TEST BX,BX
0041fa9b  74 24                    JZ 0x0041fac1
0041fa9d  0f b7 c3                 MOVZX EAX,BX
0041faa0  03 c6                    ADD EAX,ESI
0041faa2  e8 d9 94 fe ff           CALL 0x00408f80
0041faa7  39 44 24 3c              CMP dword ptr [ESP + 0x3c],EAX
0041faab  75 14                    JNZ 0x0041fac1
0041faad  0f b7 cb                 MOVZX ECX,BX
0041fab0  03 ce                    ADD ECX,ESI
0041fab2  eb 1a                    JMP 0x0041face
0041fab4  8b c6                    MOV EAX,ESI
0041fab6  e8 c5 94 fe ff           CALL 0x00408f80
0041fabb  3b 44 24 3c              CMP EAX,dword ptr [ESP + 0x3c]
0041fabf  74 0b                    JZ 0x0041facc
0041fac1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041fac5  45                       INC EBP
0041fac6  3b e8                    CMP EBP,EAX
0041fac8  7c 96                    JL 0x0041fa60
0041faca  eb 0b                    JMP 0x0041fad7
0041facc  8b ce                    MOV ECX,ESI
0041face  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0041fad2  e8 c9 94 fe ff           CALL 0x00408fa0
0041fad7  5b                       POP EBX
0041fad8  3b 6c 24 10              CMP EBP,dword ptr [ESP + 0x10]
0041fadc  5d                       POP EBP
0041fadd  75 2a                    JNZ 0x0041fb09
0041fadf  80 7c 24 3c 05           CMP byte ptr [ESP + 0x3c],0x5
0041fae4  75 31                    JNZ 0x0041fb17
0041fae6  0f b6 47 05              MOVZX EAX,byte ptr [EDI + 0x5]
0041faea  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
0041faed  8d 74 08 08              LEA ESI,[EAX + ECX*0x1 + 0x8]
0041faf1  8b c6                    MOV EAX,ESI
0041faf3  e8 88 94 fe ff           CALL 0x00408f80
0041faf8  3b 44 24 34              CMP EAX,dword ptr [ESP + 0x34]
0041fafc  75 19                    JNZ 0x0041fb17
0041fafe  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0041fb02  8b ce                    MOV ECX,ESI
0041fb04  e8 97 94 fe ff           CALL 0x00408fa0
0041fb09  8a 54 24 0b              MOV DL,byte ptr [ESP + 0xb]
0041fb0d  88 17                    MOV byte ptr [EDI],DL
0041fb0f  5f                       POP EDI
0041fb10  33 c0                    XOR EAX,EAX
0041fb12  5e                       POP ESI
0041fb13  83 c4 28                 ADD ESP,0x28
0041fb16  c3                       RET
0041fb17  68 33 b5 00 00           PUSH 0xb533
0041fb1c  e8 6f dc ff ff           CALL 0x0041d790
0041fb21  83 c4 04                 ADD ESP,0x4
0041fb24  5f                       POP EDI
0041fb25  5e                       POP ESI
0041fb26  83 c4 28                 ADD ESP,0x28
0041fb29  c3                       RET
