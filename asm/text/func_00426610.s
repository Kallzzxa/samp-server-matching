; FUN_00426610 @ 0x00426610, 128 bytes
00426610  55                       PUSH EBP
00426611  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00426615  33 c0                    XOR EAX,EAX
00426617  85 ed                    TEST EBP,EBP
00426619  74 73                    JZ 0x0042668e
0042661b  80 7d 08 02              CMP byte ptr [EBP + 0x8],0x2
0042661f  75 6d                    JNZ 0x0042668e
00426621  53                       PUSH EBX
00426622  8b 5d 04                 MOV EBX,dword ptr [EBP + 0x4]
00426625  56                       PUSH ESI
00426626  57                       PUSH EDI
00426627  8b fd                    MOV EDI,EBP
00426629  e8 92 5c fe ff           CALL 0x0040c2c0
0042662e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00426632  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00426636  8b 33                    MOV ESI,dword ptr [EBX]
00426638  50                       PUSH EAX
00426639  e8 52 fd ff ff           CALL 0x00426390
0042663e  8b f8                    MOV EDI,EAX
00426640  83 c4 04                 ADD ESP,0x4
00426643  85 ff                    TEST EDI,EDI
00426645  75 3b                    JNZ 0x00426682
00426647  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042664b  85 c0                    TEST EAX,EAX
0042664d  7d 0a                    JGE 0x00426659
0042664f  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
00426652  84 c0                    TEST AL,AL
00426654  74 03                    JZ 0x00426659
00426656  89 7b 28                 MOV dword ptr [EBX + 0x28],EDI
00426659  e8 b2 d2 ff ff           CALL 0x00423910
0042665e  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00426661  8b f8                    MOV EDI,EAX
00426663  8b 41 40                 MOV EAX,dword ptr [ECX + 0x40]
00426666  83 c0 1c                 ADD EAX,0x1c
00426669  e8 12 29 fe ff           CALL 0x00408f80
0042666e  85 c0                    TEST EAX,EAX
00426670  8d 4b 28                 LEA ECX,[EBX + 0x28]
00426673  89 01                    MOV dword ptr [ECX],EAX
00426675  75 0b                    JNZ 0x00426682
00426677  8b 33                    MOV ESI,dword ptr [EBX]
00426679  51                       PUSH ECX
0042667a  e8 91 d9 fe ff           CALL 0x00414010
0042667f  83 c4 04                 ADD ESP,0x4
00426682  8b c5                    MOV EAX,EBP
00426684  e8 b7 5c fe ff           CALL 0x0040c340
00426689  8b c7                    MOV EAX,EDI
0042668b  5f                       POP EDI
0042668c  5e                       POP ESI
0042668d  5b                       POP EBX
0042668e  5d                       POP EBP
0042668f  c3                       RET
