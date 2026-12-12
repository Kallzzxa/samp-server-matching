; FUN_00445760 @ 0x00445760, 459 bytes
00445760  83 ec 10                 SUB ESP,0x10
00445763  55                       PUSH EBP
00445764  57                       PUSH EDI
00445765  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00445769  8b 2f                    MOV EBP,dword ptr [EDI]
0044576b  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0044576e  84 c0                    TEST AL,AL
00445770  89 6c 24 08              MOV dword ptr [ESP + 0x8],EBP
00445774  0f 85 9c 01 00 00        JNZ 0x00445916
0044577a  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0044577e  53                       PUSH EBX
0044577f  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
00445782  56                       PUSH ESI
00445783  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
00445786  6a 00                    PUSH 0x0
00445788  8b c7                    MOV EAX,EDI
0044578a  e8 a1 cf ff ff           CALL 0x00442730
0044578f  8b d8                    MOV EBX,EAX
00445791  83 c4 04                 ADD ESP,0x4
00445794  85 db                    TEST EBX,EBX
00445796  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0044579a  0f 84 74 01 00 00        JZ 0x00445914
004457a0  f6 43 22 10              TEST byte ptr [EBX + 0x22],0x10
004457a4  74 12                    JZ 0x004457b8
004457a6  68 b0 93 4b 00           PUSH 0x4b93b0
004457ab  e8 50 33 fd ff           CALL 0x00418b00
004457b0  83 c4 04                 ADD ESP,0x4
004457b3  e9 5c 01 00 00           JMP 0x00445914
004457b8  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
004457bb  85 c0                    TEST EAX,EAX
004457bd  74 12                    JZ 0x004457d1
004457bf  68 90 93 4b 00           PUSH 0x4b9390
004457c4  e8 37 33 fd ff           CALL 0x00418b00
004457c9  83 c4 04                 ADD ESP,0x4
004457cc  e9 43 01 00 00           JMP 0x00445914
004457d1  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
004457d4  8b cd                    MOV ECX,EBP
004457d6  e8 55 a4 fc ff           CALL 0x0040fc30
004457db  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004457df  b8 4c 00 00 00           MOV EAX,0x4c
004457e4  8b d5                    MOV EDX,EBP
004457e6  e8 85 23 fd ff           CALL 0x00417b70
004457eb  8b e8                    MOV EBP,EAX
004457ed  85 ed                    TEST EBP,EBP
004457ef  0f 84 1b 01 00 00        JZ 0x00445910
004457f5  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004457f9  89 a8 00 02 00 00        MOV dword ptr [EAX + 0x200],EBP
004457ff  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00445803  66 c7 45 20 01 00        MOV word ptr [EBP + 0x20],0x1
00445809  8b 0b                    MOV ECX,dword ptr [EBX]
0044580b  89 4d 00                 MOV dword ptr [EBP],ECX
0044580e  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00445811  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00445814  48                       DEC EAX
00445815  99                       CDQ
00445816  83 e2 07                 AND EDX,0x7
00445819  03 c2                    ADD EAX,EDX
0044581b  c1 f8 03                 SAR EAX,0x3
0044581e  8d 04 c5 08 00 00 00     LEA EAX,[EAX*0x8 + 0x8]
00445825  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
00445828  c1 e0 03                 SHL EAX,0x3
0044582b  8b d6                    MOV EDX,ESI
0044582d  e8 3e 23 fd ff           CALL 0x00417b70
00445832  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00445835  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
00445838  52                       PUSH EDX
00445839  68 7c 93 4b 00           PUSH 0x4b937c
0044583e  e8 dd 30 fd ff           CALL 0x00418920
00445843  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
00445846  83 c4 08                 ADD ESP,0x8
00445849  85 ff                    TEST EDI,EDI
0044584b  89 45 04                 MOV dword ptr [EBP + 0x4],EAX
0044584e  0f 84 b8 00 00 00        JZ 0x0044590c
00445854  85 c0                    TEST EAX,EAX
00445856  0f 84 b0 00 00 00        JZ 0x0044590c
0044585c  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0044585f  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
00445862  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
00445865  c1 e1 03                 SHL ECX,0x3
00445868  8b c1                    MOV EAX,ECX
0044586a  c1 e9 02                 SHR ECX,0x2
0044586d  f3 a5                    MOVSD.REP ES:EDI,ESI
0044586f  8b c8                    MOV ECX,EAX
00445871  83 e1 03                 AND ECX,0x3
00445874  f3 a4                    MOVSB.REP ES:EDI,ESI
00445876  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00445879  33 ff                    XOR EDI,EDI
0044587b  3b c7                    CMP EAX,EDI
0044587d  7e 44                    JLE 0x004458c3
0044587f  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00445883  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
00445886  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044588a  8b 1c 0e                 MOV EBX,dword ptr [ESI + ECX*0x1]
0044588d  03 f1                    ADD ESI,ECX
0044588f  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00445893  51                       PUSH ECX
00445894  e8 d7 d1 fc ff           CALL 0x00412a70
00445899  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0044589d  89 06                    MOV dword ptr [ESI],EAX
0044589f  33 c0                    XOR EAX,EAX
004458a1  83 c4 04                 ADD ESP,0x4
004458a4  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
004458a7  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004458aa  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004458ad  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004458b0  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004458b3  47                       INC EDI
004458b4  83 c1 18                 ADD ECX,0x18
004458b7  3b f8                    CMP EDI,EAX
004458b9  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004458bd  7c c4                    JL 0x00445883
004458bf  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004458c3  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004458c7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004458cb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004458ce  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004458d2  8b d6                    MOV EDX,ESI
004458d4  c1 e2 04                 SHL EDX,0x4
004458d7  8b 54 0a 0c              MOV EDX,dword ptr [EDX + ECX*0x1 + 0xc]
004458db  89 55 44                 MOV dword ptr [EBP + 0x44],EDX
004458de  8b 43 30                 MOV EAX,dword ptr [EBX + 0x30]
004458e1  89 45 30                 MOV dword ptr [EBP + 0x30],EAX
004458e4  6a 00                    PUSH 0x0
004458e6  8b ce                    MOV ECX,ESI
004458e8  8b c7                    MOV EAX,EDI
004458ea  66 c7 45 20 01 00        MOV word ptr [EBP + 0x20],0x1
004458f0  e8 bb 74 fe ff           CALL 0x0042cdb0
004458f5  83 c4 04                 ADD ESP,0x4
004458f8  e8 23 6e fd ff           CALL 0x0041c720
004458fd  85 c0                    TEST EAX,EAX
004458ff  74 0f                    JZ 0x00445910
00445901  56                       PUSH ESI
00445902  e8 b9 0b fd ff           CALL 0x004164c0
00445907  83 c4 04                 ADD ESP,0x4
0044590a  eb 04                    JMP 0x00445910
0044590c  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
00445910  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00445914  5e                       POP ESI
00445915  5b                       POP EBX
00445916  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044591a  51                       PUSH ECX
0044591b  8b c5                    MOV EAX,EBP
0044591d  e8 1e 99 fc ff           CALL 0x0040f240
00445922  83 c4 04                 ADD ESP,0x4
00445925  5f                       POP EDI
00445926  5d                       POP EBP
00445927  83 c4 10                 ADD ESP,0x10
0044592a  c3                       RET
