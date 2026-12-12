; FUN_0049ed40 @ 0x0049ed40, 153 bytes
0049ed40  51                       PUSH ECX
0049ed41  53                       PUSH EBX
0049ed42  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0049ed46  55                       PUSH EBP
0049ed47  56                       PUSH ESI
0049ed48  57                       PUSH EDI
0049ed49  53                       PUSH EBX
0049ed4a  8b f1                    MOV ESI,ECX
0049ed4c  e8 cf 9f fc ff           CALL 0x00468d20
0049ed51  8b 86 d0 fb 01 00        MOV EAX,dword ptr [ESI + 0x1fbd0]
0049ed57  83 c4 04                 ADD ESP,0x4
0049ed5a  33 ed                    XOR EBP,EBP
0049ed5c  85 c0                    TEST EAX,EAX
0049ed5e  7e 64                    JLE 0x0049edc4
0049ed60  8b fe                    MOV EDI,ESI
0049ed62  81 c6 90 dc 01 00        ADD ESI,0x1dc90
0049ed68  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0049ed6c  8d 64 24 00              LEA ESP,[ESP]
0049ed70  83 3e 00                 CMP dword ptr [ESI],0x0
0049ed73  74 3c                    JZ 0x0049edb1
0049ed75  8a 0b                    MOV CL,byte ptr [EBX]
0049ed77  3a 0f                    CMP CL,byte ptr [EDI]
0049ed79  75 36                    JNZ 0x0049edb1
0049ed7b  8b f7                    MOV ESI,EDI
0049ed7d  8b cb                    MOV ECX,EBX
0049ed7f  90                       NOP
0049ed80  8a 19                    MOV BL,byte ptr [ECX]
0049ed82  8a d3                    MOV DL,BL
0049ed84  3a 1e                    CMP BL,byte ptr [ESI]
0049ed86  75 1c                    JNZ 0x0049eda4
0049ed88  84 d2                    TEST DL,DL
0049ed8a  74 14                    JZ 0x0049eda0
0049ed8c  8a 59 01                 MOV BL,byte ptr [ECX + 0x1]
0049ed8f  8a d3                    MOV DL,BL
0049ed91  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
0049ed94  75 0e                    JNZ 0x0049eda4
0049ed96  83 c1 02                 ADD ECX,0x2
0049ed99  83 c6 02                 ADD ESI,0x2
0049ed9c  84 d2                    TEST DL,DL
0049ed9e  75 e0                    JNZ 0x0049ed80
0049eda0  33 c9                    XOR ECX,ECX
0049eda2  eb 05                    JMP 0x0049eda9
0049eda4  1b c9                    SBB ECX,ECX
0049eda6  83 d9 ff                 SBB ECX,-0x1
0049eda9  85 c9                    TEST ECX,ECX
0049edab  74 22                    JZ 0x0049edcf
0049edad  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0049edb1  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0049edb5  45                       INC EBP
0049edb6  83 c6 04                 ADD ESI,0x4
0049edb9  83 c7 3d                 ADD EDI,0x3d
0049edbc  3b e8                    CMP EBP,EAX
0049edbe  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0049edc2  7c ac                    JL 0x0049ed70
0049edc4  5f                       POP EDI
0049edc5  5e                       POP ESI
0049edc6  5d                       POP EBP
0049edc7  83 c8 ff                 OR EAX,0xffffffff
0049edca  5b                       POP EBX
0049edcb  59                       POP ECX
0049edcc  c2 04 00                 RET 0x4
0049edcf  5f                       POP EDI
0049edd0  5e                       POP ESI
0049edd1  8b c5                    MOV EAX,EBP
0049edd3  5d                       POP EBP
0049edd4  5b                       POP EBX
0049edd5  59                       POP ECX
0049edd6  c2 04 00                 RET 0x4
