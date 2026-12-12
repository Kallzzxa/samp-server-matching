; FUN_004310e0 @ 0x004310e0, 144 bytes
004310e0  53                       PUSH EBX
004310e1  55                       PUSH EBP
004310e2  56                       PUSH ESI
004310e3  57                       PUSH EDI
004310e4  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004310e8  8b 07                    MOV EAX,dword ptr [EDI]
004310ea  50                       PUSH EAX
004310eb  e8 70 2f ff ff           CALL 0x00424060
004310f0  8b 0f                    MOV ECX,dword ptr [EDI]
004310f2  51                       PUSH ECX
004310f3  8b f0                    MOV ESI,EAX
004310f5  e8 76 ee fe ff           CALL 0x0041ff70
004310fa  83 c4 08                 ADD ESP,0x8
004310fd  6a 00                    PUSH 0x0
004310ff  8b d8                    MOV EBX,EAX
00431101  99                       CDQ
00431102  6a 02                    PUSH 0x2
00431104  52                       PUSH EDX
00431105  50                       PUSH EAX
00431106  e8 75 fd 06 00           CALL 0x004a0e80
0043110b  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043110f  83 c0 01                 ADD EAX,0x1
00431112  83 d2 00                 ADC EDX,0x0
00431115  52                       PUSH EDX
00431116  50                       PUSH EAX
00431117  e8 34 e1 ff ff           CALL 0x0042f250
0043111c  8b e8                    MOV EBP,EAX
0043111e  83 c4 08                 ADD ESP,0x8
00431121  85 ed                    TEST EBP,EBP
00431123  8b d5                    MOV EDX,EBP
00431125  74 44                    JZ 0x0043116b
00431127  85 db                    TEST EBX,EBX
00431129  7e 26                    JLE 0x00431151
0043112b  8b fb                    MOV EDI,EBX
0043112d  8d 49 00                 LEA ECX,[ECX]
00431130  0f b6 0e                 MOVZX ECX,byte ptr [ESI]
00431133  8b c1                    MOV EAX,ECX
00431135  c1 e8 04                 SHR EAX,0x4
00431138  8a 80 58 31 4b 00        MOV AL,byte ptr [EAX + 0x4b3158]
0043113e  83 e1 0f                 AND ECX,0xf
00431141  88 02                    MOV byte ptr [EDX],AL
00431143  8a 89 58 31 4b 00        MOV CL,byte ptr [ECX + 0x4b3158]
00431149  42                       INC EDX
0043114a  88 0a                    MOV byte ptr [EDX],CL
0043114c  42                       INC EDX
0043114d  46                       INC ESI
0043114e  4f                       DEC EDI
0043114f  75 df                    JNZ 0x00431130
00431151  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00431155  c6 02 00                 MOV byte ptr [EDX],0x0
00431158  68 d0 80 40 00           PUSH 0x4080d0
0043115d  8d 14 1b                 LEA EDX,[EBX + EBX*0x1]
00431160  52                       PUSH EDX
00431161  55                       PUSH EBP
00431162  50                       PUSH EAX
00431163  e8 48 eb ff ff           CALL 0x0042fcb0
00431168  83 c4 10                 ADD ESP,0x10
0043116b  5f                       POP EDI
0043116c  5e                       POP ESI
0043116d  5d                       POP EBP
0043116e  5b                       POP EBX
0043116f  c3                       RET
