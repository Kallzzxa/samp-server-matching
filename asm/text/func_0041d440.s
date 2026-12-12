; FUN_0041d440 @ 0x0041d440, 314 bytes
0041d440  51                       PUSH ECX
0041d441  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041d445  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0041d448  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
0041d44b  53                       PUSH EBX
0041d44c  55                       PUSH EBP
0041d44d  56                       PUSH ESI
0041d44e  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0041d452  33 ed                    XOR EBP,EBP
0041d454  85 c0                    TEST EAX,EAX
0041d456  57                       PUSH EDI
0041d457  7e 18                    JLE 0x0041d471
0041d459  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0041d45c  83 c1 10                 ADD ECX,0x10
0041d45f  90                       NOP
0041d460  39 51 f8                 CMP dword ptr [ECX + -0x8],EDX
0041d463  75 06                    JNZ 0x0041d46b
0041d465  f6 01 81                 TEST byte ptr [ECX],0x81
0041d468  75 01                    JNZ 0x0041d46b
0041d46a  45                       INC EBP
0041d46b  83 c1 28                 ADD ECX,0x28
0041d46e  48                       DEC EAX
0041d46f  75 ef                    JNZ 0x0041d460
0041d471  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0041d475  33 db                    XOR EBX,EBX
0041d477  85 c0                    TEST EAX,EAX
0041d479  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0041d47d  74 32                    JZ 0x0041d4b1
0041d47f  8b 38                    MOV EDI,dword ptr [EAX]
0041d481  33 c9                    XOR ECX,ECX
0041d483  85 ff                    TEST EDI,EDI
0041d485  7e 20                    JLE 0x0041d4a7
0041d487  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0041d48a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0041d490  8b 02                    MOV EAX,dword ptr [EDX]
0041d492  80 38 98                 CMP byte ptr [EAX],0x98
0041d495  75 10                    JNZ 0x0041d4a7
0041d497  8b 40 18                 MOV EAX,dword ptr [EAX + 0x18]
0041d49a  3b 46 18                 CMP EAX,dword ptr [ESI + 0x18]
0041d49d  75 08                    JNZ 0x0041d4a7
0041d49f  41                       INC ECX
0041d4a0  83 c2 14                 ADD EDX,0x14
0041d4a3  3b cf                    CMP ECX,EDI
0041d4a5  7c e9                    JL 0x0041d490
0041d4a7  3b cf                    CMP ECX,EDI
0041d4a9  75 06                    JNZ 0x0041d4b1
0041d4ab  8b df                    MOV EBX,EDI
0041d4ad  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0041d4b1  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041d4b5  8b 17                    MOV EDX,dword ptr [EDI]
0041d4b7  8d 4c ad 00              LEA ECX,[EBP + EBP*0x4]
0041d4bb  c1 e1 02                 SHL ECX,0x2
0041d4be  8d 44 d9 30              LEA EAX,[ECX + EBX*0x8 + 0x30]
0041d4c2  e8 a9 a6 ff ff           CALL 0x00417b70
0041d4c7  85 c0                    TEST EAX,EAX
0041d4c9  75 15                    JNZ 0x0041d4e0
0041d4cb  68 64 5f 4b 00           PUSH 0x4b5f64
0041d4d0  e8 2b b6 ff ff           CALL 0x00418b00
0041d4d5  83 c4 04                 ADD ESP,0x4
0041d4d8  5f                       POP EDI
0041d4d9  5e                       POP ESI
0041d4da  5d                       POP EBP
0041d4db  33 c0                    XOR EAX,EAX
0041d4dd  5b                       POP EBX
0041d4de  59                       POP ECX
0041d4df  c3                       RET
0041d4e0  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0041d4e4  8d 4c 6d 00              LEA ECX,[EBP + EBP*0x2]
0041d4e8  8d 50 30                 LEA EDX,[EAX + 0x30]
0041d4eb  8d 3c 8a                 LEA EDI,[EDX + ECX*0x4]
0041d4ee  89 28                    MOV dword ptr [EAX],EBP
0041d4f0  8d 0c df                 LEA ECX,[EDI + EBX*0x8]
0041d4f3  89 58 08                 MOV dword ptr [EAX + 0x8],EBX
0041d4f6  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0041d4f9  89 78 0c                 MOV dword ptr [EAX + 0xc],EDI
0041d4fc  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0041d4ff  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
0041d502  33 ed                    XOR EBP,EBP
0041d504  39 6e 14                 CMP dword ptr [ESI + 0x14],EBP
0041d507  7e 3b                    JLE 0x0041d544
0041d509  83 c1 10                 ADD ECX,0x10
0041d50c  8d 72 04                 LEA ESI,[EDX + 0x4]
0041d50f  90                       NOP
0041d510  8b 51 f8                 MOV EDX,dword ptr [ECX + -0x8]
0041d513  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0041d517  3b 53 18                 CMP EDX,dword ptr [EBX + 0x18]
0041d51a  75 15                    JNZ 0x0041d531
0041d51c  f6 01 81                 TEST byte ptr [ECX],0x81
0041d51f  75 10                    JNZ 0x0041d531
0041d521  8b 51 fc                 MOV EDX,dword ptr [ECX + -0x4]
0041d524  89 56 fc                 MOV dword ptr [ESI + -0x4],EDX
0041d527  89 6e 04                 MOV dword ptr [ESI + 0x4],EBP
0041d52a  8a 11                    MOV DL,byte ptr [ECX]
0041d52c  88 16                    MOV byte ptr [ESI],DL
0041d52e  83 c6 0c                 ADD ESI,0xc
0041d531  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041d535  8b 5a 14                 MOV EBX,dword ptr [EDX + 0x14]
0041d538  45                       INC EBP
0041d539  83 c1 28                 ADD ECX,0x28
0041d53c  3b eb                    CMP EBP,EBX
0041d53e  7c d0                    JL 0x0041d510
0041d540  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0041d544  33 c9                    XOR ECX,ECX
0041d546  85 db                    TEST EBX,EBX
0041d548  7e 2a                    JLE 0x0041d574
0041d54a  33 f6                    XOR ESI,ESI
0041d54c  8d 64 24 00              LEA ESP,[ESP]
0041d550  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041d554  8b 6a 0c                 MOV EBP,dword ptr [EDX + 0xc]
0041d557  8b 2c 2e                 MOV EBP,dword ptr [ESI + EBP*0x1]
0041d55a  0f bf 6d 1c              MOVSX EBP,word ptr [EBP + 0x1c]
0041d55e  89 2c cf                 MOV dword ptr [EDI + ECX*0x8],EBP
0041d561  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
0041d564  8a 54 32 0c              MOV DL,byte ptr [EDX + ESI*0x1 + 0xc]
0041d568  88 54 cf 04              MOV byte ptr [EDI + ECX*0x8 + 0x4],DL
0041d56c  41                       INC ECX
0041d56d  83 c6 14                 ADD ESI,0x14
0041d570  3b cb                    CMP ECX,EBX
0041d572  7c dc                    JL 0x0041d550
0041d574  5f                       POP EDI
0041d575  5e                       POP ESI
0041d576  5d                       POP EBP
0041d577  5b                       POP EBX
0041d578  59                       POP ECX
0041d579  c3                       RET
