; FUN_0044e700 @ 0x0044e700, 478 bytes
0044e700  6a ff                    PUSH -0x1
0044e702  68 f6 0c 4b 00           PUSH 0x4b0cf6
0044e707  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044e70d  50                       PUSH EAX
0044e70e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044e715  81 ec 24 06 00 00        SUB ESP,0x624
0044e71b  53                       PUSH EBX
0044e71c  55                       PUSH EBP
0044e71d  56                       PUSH ESI
0044e71e  8b e9                    MOV EBP,ECX
0044e720  57                       PUSH EDI
0044e721  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0044e725  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0044e729  e8 32 cf 00 00           CALL 0x0045b660
0044e72e  33 ff                    XOR EDI,EDI
0044e730  8b cd                    MOV ECX,EBP
0044e732  89 bc 24 3c 06 00 00     MOV dword ptr [ESP + 0x63c],EDI
0044e739  e8 f2 fc ff ff           CALL 0x0044e430
0044e73e  8b b4 24 44 06 00 00     MOV ESI,dword ptr [ESP + 0x644]
0044e745  8d 84 24 34 02 00 00     LEA EAX,[ESP + 0x234]
0044e74c  33 db                    XOR EBX,EBX
0044e74e  2b f0                    SUB ESI,EAX
0044e750  6a 14                    PUSH 0x14
0044e752  e8 9a 2b 05 00           CALL 0x004a12f1
0044e757  8d 0c 9e                 LEA ECX,[ESI + EBX*0x4]
0044e75a  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
0044e75d  89 78 0c                 MOV dword ptr [EAX + 0xc],EDI
0044e760  88 18                    MOV byte ptr [EAX],BL
0044e762  8b 8c 0c 38 02 00 00     MOV ECX,dword ptr [ESP + ECX*0x1 + 0x238]
0044e769  83 c4 04                 ADD ESP,0x4
0044e76c  3b cf                    CMP ECX,EDI
0044e76e  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0044e771  75 07                    JNZ 0x0044e77a
0044e773  c7 40 04 01 00 00 00     MOV dword ptr [EAX + 0x4],0x1
0044e77a  8d 54 24 10              LEA EDX,[ESP + 0x10]
0044e77e  52                       PUSH EDX
0044e77f  50                       PUSH EAX
0044e780  8b cd                    MOV ECX,EBP
0044e782  89 84 9c 3c 02 00 00     MOV dword ptr [ESP + EBX*0x4 + 0x23c],EAX
0044e789  e8 82 fe ff ff           CALL 0x0044e610
0044e78e  43                       INC EBX
0044e78f  81 fb 00 01 00 00        CMP EBX,0x100
0044e795  7c b9                    JL 0x0044e750
0044e797  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044e79b  3b c7                    CMP EAX,EDI
0044e79d  74 04                    JZ 0x0044e7a3
0044e79f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044e7a3  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0044e7a7  e8 74 df 00 00           CALL 0x0045c720
0044e7ac  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0044e7b0  8b f0                    MOV ESI,EAX
0044e7b2  e8 69 df 00 00           CALL 0x0045c720
0044e7b7  6a 14                    PUSH 0x14
0044e7b9  8b f8                    MOV EDI,EAX
0044e7bb  e8 31 2b 05 00           CALL 0x004a12f1
0044e7c0  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
0044e7c3  89 78 0c                 MOV dword ptr [EAX + 0xc],EDI
0044e7c6  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0044e7c9  03 4e 04                 ADD ECX,dword ptr [ESI + 0x4]
0044e7cc  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0044e7cf  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0044e7d2  89 47 10                 MOV dword ptr [EDI + 0x10],EAX
0044e7d5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044e7d9  83 c4 04                 ADD ESP,0x4
0044e7dc  85 c9                    TEST ECX,ECX
0044e7de  74 11                    JZ 0x0044e7f1
0044e7e0  8d 54 24 10              LEA EDX,[ESP + 0x10]
0044e7e4  52                       PUSH EDX
0044e7e5  50                       PUSH EAX
0044e7e6  8b cd                    MOV ECX,EBP
0044e7e8  e8 23 fe ff ff           CALL 0x0044e610
0044e7ed  33 ff                    XOR EDI,EDI
0044e7ef  eb a6                    JMP 0x0044e797
0044e7f1  89 45 00                 MOV dword ptr [EBP],EAX
0044e7f4  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0044e7f8  c7 40 10 00 00 00 00     MOV dword ptr [EAX + 0x10],0x0
0044e7ff  e8 9c f0 ff ff           CALL 0x0044d8a0
0044e804  33 db                    XOR EBX,EBX
0044e806  c6 84 24 3c 06 00 00 01  MOV byte ptr [ESP + 0x63c],0x1
0044e80e  83 c5 08                 ADD EBP,0x8
0044e811  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0044e815  8b 84 9c 34 02 00 00     MOV EAX,dword ptr [ESP + EBX*0x4 + 0x234]
0044e81c  8b 32                    MOV ESI,dword ptr [EDX]
0044e81e  33 c9                    XOR ECX,ECX
0044e820  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0044e823  39 42 08                 CMP dword ptr [EDX + 0x8],EAX
0044e826  0f b7 c1                 MOVZX EAX,CX
0044e829  75 0a                    JNZ 0x0044e835
0044e82b  c6 84 04 34 01 00 00 00  MOV byte ptr [ESP + EAX*0x1 + 0x134],0x0
0044e833  eb 08                    JMP 0x0044e83d
0044e835  c6 84 04 34 01 00 00 01  MOV byte ptr [ESP + EAX*0x1 + 0x134],0x1
0044e83d  8b c2                    MOV EAX,EDX
0044e83f  41                       INC ECX
0044e840  3b c6                    CMP EAX,ESI
0044e842  75 dc                    JNZ 0x0044e820
0044e844  66 85 c9                 TEST CX,CX
0044e847  76 27                    JBE 0x0044e870
0044e849  0f b7 c1                 MOVZX EAX,CX
0044e84c  8d b4 04 34 01 00 00     LEA ESI,[ESP + EAX*0x1 + 0x134]
0044e853  8b f8                    MOV EDI,EAX
0044e855  8a 46 ff                 MOV AL,byte ptr [ESI + -0x1]
0044e858  4e                       DEC ESI
0044e859  84 c0                    TEST AL,AL
0044e85b  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0044e85f  74 07                    JZ 0x0044e868
0044e861  e8 2a f6 ff ff           CALL 0x0044de90
0044e866  eb 05                    JMP 0x0044e86d
0044e868  e8 03 f6 ff ff           CALL 0x0044de70
0044e86d  4f                       DEC EDI
0044e86e  75 e5                    JNZ 0x0044e855
0044e870  8d 4d fc                 LEA ECX,[EBP + -0x4]
0044e873  51                       PUSH ECX
0044e874  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0044e878  e8 43 f4 ff ff           CALL 0x0044dcc0
0044e87d  66 0f b6 d0              MOVZX DX,AL
0044e881  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0044e885  66 89 55 00              MOV word ptr [EBP],DX
0044e889  e8 42 f1 ff ff           CALL 0x0044d9d0
0044e88e  43                       INC EBX
0044e88f  83 c5 08                 ADD EBP,0x8
0044e892  81 fb 00 01 00 00        CMP EBX,0x100
0044e898  0f 8c 73 ff ff ff        JL 0x0044e811
0044e89e  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0044e8a2  c6 84 24 3c 06 00 00 00  MOV byte ptr [ESP + 0x63c],0x0
0044e8aa  e8 01 f1 ff ff           CALL 0x0044d9b0
0044e8af  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0044e8b3  c7 84 24 3c 06 00 00 ff ff ff ff MOV dword ptr [ESP + 0x63c],0xffffffff
0044e8be  e8 dd fd ff ff           CALL 0x0044e6a0
0044e8c3  8b 8c 24 34 06 00 00     MOV ECX,dword ptr [ESP + 0x634]
0044e8ca  5f                       POP EDI
0044e8cb  5e                       POP ESI
0044e8cc  5d                       POP EBP
0044e8cd  5b                       POP EBX
0044e8ce  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044e8d5  81 c4 30 06 00 00        ADD ESP,0x630
0044e8db  c2 04 00                 RET 0x4
