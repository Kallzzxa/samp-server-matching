; FUN_00436300 @ 0x00436300, 1626 bytes
00436300  83 ec 3c                 SUB ESP,0x3c
00436303  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00436307  8b 11                    MOV EDX,dword ptr [ECX]
00436309  53                       PUSH EBX
0043630a  55                       PUSH EBP
0043630b  8b 6c 24 4c              MOV EBP,dword ptr [ESP + 0x4c]
0043630f  8b 5d 1c                 MOV EBX,dword ptr [EBP + 0x1c]
00436312  56                       PUSH ESI
00436313  57                       PUSH EDI
00436314  8b 7c 24 50              MOV EDI,dword ptr [ESP + 0x50]
00436318  8b 07                    MOV EAX,dword ptr [EDI]
0043631a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043631e  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00436321  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00436325  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00436328  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0043632c  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0043632f  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00436333  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00436337  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0043633a  85 c0                    TEST EAX,EAX
0043633c  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00436344  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00436348  74 21                    JZ 0x0043636b
0043634a  0f b6 45 04              MOVZX EAX,byte ptr [EBP + 0x4]
0043634e  e8 5d 9c fd ff           CALL 0x0040ffb0
00436353  50                       PUSH EAX
00436354  68 5c 84 4b 00           PUSH 0x4b845c
00436359  e8 a2 27 fe ff           CALL 0x00418b00
0043635e  c7 44 24 5c 01 00 00 00  MOV dword ptr [ESP + 0x5c],0x1
00436366  e9 bc 05 00 00           JMP 0x00436927
0043636b  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0043636e  85 c0                    TEST EAX,EAX
00436370  74 21                    JZ 0x00436393
00436372  0f b6 45 04              MOVZX EAX,byte ptr [EBP + 0x4]
00436376  e8 35 9c fd ff           CALL 0x0040ffb0
0043637b  50                       PUSH EAX
0043637c  68 2c 84 4b 00           PUSH 0x4b842c
00436381  e8 7a 27 fe ff           CALL 0x00418b00
00436386  c7 44 24 5c 01 00 00 00  MOV dword ptr [ESP + 0x5c],0x1
0043638e  e9 94 05 00 00           JMP 0x00436927
00436393  e8 88 63 fe ff           CALL 0x0041c720
00436398  8a 4c 24 2c              MOV CL,byte ptr [ESP + 0x2c]
0043639c  80 f9 09                 CMP CL,0x9
0043639f  8b f0                    MOV ESI,EAX
004363a1  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
004363a5  75 1d                    JNZ 0x004363c4
004363a7  8b 4d 00                 MOV ECX,dword ptr [EBP]
004363aa  8b 01                    MOV EAX,dword ptr [ECX]
004363ac  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
004363b0  56                       PUSH ESI
004363b1  ba 29 00 00 00           MOV EDX,0x29
004363b6  e8 b5 ea fd ff           CALL 0x00414e70
004363bb  b1 08                    MOV CL,0x8
004363bd  83 c4 04                 ADD ESP,0x4
004363c0  88 4c 24 2c              MOV byte ptr [ESP + 0x2c],CL
004363c4  8b 45 00                 MOV EAX,dword ptr [EBP]
004363c7  8b 13                    MOV EDX,dword ptr [EBX]
004363c9  8b 00                    MOV EAX,dword ptr [EAX]
004363cb  3b 02                    CMP EAX,dword ptr [EDX]
004363cd  74 21                    JZ 0x004363f0
004363cf  0f b6 45 04              MOVZX EAX,byte ptr [EBP + 0x4]
004363d3  e8 d8 9b fd ff           CALL 0x0040ffb0
004363d8  50                       PUSH EAX
004363d9  68 d8 83 4b 00           PUSH 0x4b83d8
004363de  e8 1d 27 fe ff           CALL 0x00418b00
004363e3  c7 44 24 5c 01 00 00 00  MOV dword ptr [ESP + 0x5c],0x1
004363eb  e9 37 05 00 00           JMP 0x00436927
004363f0  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004363f3  85 c0                    TEST EAX,EAX
004363f5  74 18                    JZ 0x0043640f
004363f7  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
004363fb  51                       PUSH ECX
004363fc  55                       PUSH EBP
004363fd  8b df                    MOV EBX,EDI
004363ff  e8 9c b9 ff ff           CALL 0x00431da0
00436404  83 c4 08                 ADD ESP,0x8
00436407  5f                       POP EDI
00436408  5e                       POP ESI
00436409  5d                       POP EBP
0043640a  5b                       POP EBX
0043640b  83 c4 3c                 ADD ESP,0x3c
0043640e  c3                       RET
0043640f  0f b6 45 04              MOVZX EAX,byte ptr [EBP + 0x4]
00436413  83 e8 70                 SUB EAX,0x70
00436416  0f 84 6b 02 00 00        JZ 0x00436687
0043641c  48                       DEC EAX
0043641d  0f 84 cd 01 00 00        JZ 0x004365f0
00436423  48                       DEC EAX
00436424  0f 84 5d 02 00 00        JZ 0x00436687
0043642a  8b 5f 44                 MOV EBX,dword ptr [EDI + 0x44]
0043642d  8d 53 02                 LEA EDX,[EBX + 0x2]
00436430  89 57 44                 MOV dword ptr [EDI + 0x44],EDX
00436433  56                       PUSH ESI
00436434  33 c0                    XOR EAX,EAX
00436436  8b cb                    MOV ECX,EBX
00436438  ba 29 00 00 00           MOV EDX,0x29
0043643d  e8 2e ea fd ff           CALL 0x00414e70
00436442  89 45 38                 MOV dword ptr [EBP + 0x38],EAX
00436445  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
00436448  80 48 06 08              OR byte ptr [EAX + 0x6],0x8
0043644c  6a 01                    PUSH 0x1
0043644e  8b d3                    MOV EDX,EBX
00436450  8d 44 24 44              LEA EAX,[ESP + 0x44]
00436454  e8 67 98 fd ff           CALL 0x0040fcc0
00436459  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043645d  50                       PUSH EAX
0043645e  51                       PUSH ECX
0043645f  57                       PUSH EDI
00436460  e8 fb d8 00 00           CALL 0x00443d60
00436465  83 c4 14                 ADD ESP,0x14
00436468  85 c0                    TEST EAX,EAX
0043646a  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
0043646e  0f 85 b6 04 00 00        JNZ 0x0043692a
00436474  56                       PUSH ESI
00436475  8d 4b 01                 LEA ECX,[EBX + 0x1]
00436478  ba 29 00 00 00           MOV EDX,0x29
0043647d  e8 ee e9 fd ff           CALL 0x00414e70
00436482  8b 55 28                 MOV EDX,dword ptr [EBP + 0x28]
00436485  8b 4d 2c                 MOV ECX,dword ptr [EBP + 0x2c]
00436488  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0043648c  89 45 3c                 MOV dword ptr [EBP + 0x3c],EAX
0043648f  33 c0                    XOR EAX,EAX
00436491  8d 54 24 40              LEA EDX,[ESP + 0x40]
00436495  52                       PUSH EDX
00436496  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
00436499  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0043649c  89 45 2c                 MOV dword ptr [EBP + 0x2c],EAX
0043649f  8d 43 01                 LEA EAX,[EBX + 0x1]
004364a2  55                       PUSH EBP
004364a3  57                       PUSH EDI
004364a4  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
004364a8  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
004364ac  e8 af d8 00 00           CALL 0x00443d60
004364b1  8b 55 28                 MOV EDX,dword ptr [EBP + 0x28]
004364b4  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004364b8  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
004364bc  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004364bf  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004364c3  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004364c7  52                       PUSH EDX
004364c8  50                       PUSH EAX
004364c9  89 4d 1c                 MOV dword ptr [EBP + 0x1c],ECX
004364cc  e8 ff f3 fd ff           CALL 0x004158d0
004364d1  8a 44 24 44              MOV AL,byte ptr [ESP + 0x44]
004364d5  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004364d9  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
004364dd  83 c4 18                 ADD ESP,0x18
004364e0  3c 05                    CMP AL,0x5
004364e2  89 4d 28                 MOV dword ptr [EBP + 0x28],ECX
004364e5  89 55 2c                 MOV dword ptr [EBP + 0x2c],EDX
004364e8  75 20                    JNZ 0x0043650a
004364ea  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004364ed  85 c0                    TEST EAX,EAX
004364ef  8b cd                    MOV ECX,EBP
004364f1  74 09                    JZ 0x004364fc
004364f3  8b c8                    MOV ECX,EAX
004364f5  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
004364f8  85 c0                    TEST EAX,EAX
004364fa  75 f7                    JNZ 0x004364f3
004364fc  8b 01                    MOV EAX,dword ptr [ECX]
004364fe  50                       PUSH EAX
004364ff  6a 00                    PUSH 0x0
00436501  57                       PUSH EDI
00436502  e8 69 91 ff ff           CALL 0x0042f670
00436507  83 c4 0c                 ADD ESP,0xc
0043650a  8b c6                    MOV EAX,ESI
0043650c  e8 7f e9 fd ff           CALL 0x00414e90
00436511  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00436515  8b c6                    MOV EAX,ESI
00436517  e8 74 e9 fd ff           CALL 0x00414e90
0043651c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00436520  51                       PUSH ECX
00436521  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00436525  55                       PUSH EBP
00436526  8b c7                    MOV EAX,EDI
00436528  e8 23 62 fe ff           CALL 0x0041c750
0043652d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00436531  56                       PUSH ESI
00436532  8b cb                    MOV ECX,EBX
00436534  ba 41 00 00 00           MOV EDX,0x41
00436539  e8 32 e9 fd ff           CALL 0x00414e70
0043653e  8b c7                    MOV EAX,EDI
00436540  e8 bb 86 fd ff           CALL 0x0040ec00
00436545  8b f8                    MOV EDI,EAX
00436547  56                       PUSH ESI
00436548  8b cb                    MOV ECX,EBX
0043654a  ba 3b 00 00 00           MOV EDX,0x3b
0043654f  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
00436553  e8 18 e9 fd ff           CALL 0x00414e70
00436558  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0043655c  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00436560  6a 00                    PUSH 0x0
00436562  8b c7                    MOV EAX,EDI
00436564  6a 31                    PUSH 0x31
00436566  8d 53 01                 LEA EDX,[EBX + 0x1]
00436569  8b fe                    MOV EDI,ESI
0043656b  e8 80 32 fe ff           CALL 0x004197f0
00436570  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
00436574  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
00436578  e8 a3 86 fd ff           CALL 0x0040ec20
0043657d  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
00436581  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
00436585  8b 45 00                 MOV EAX,dword ptr [EBP]
00436588  57                       PUSH EDI
00436589  56                       PUSH ESI
0043658a  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
0043658e  51                       PUSH ECX
0043658f  8b 08                    MOV ECX,dword ptr [EAX]
00436591  6a ff                    PUSH -0x1
00436593  6a 00                    PUSH 0x0
00436595  51                       PUSH ECX
00436596  53                       PUSH EBX
00436597  50                       PUSH EAX
00436598  55                       PUSH EBP
00436599  52                       PUSH EDX
0043659a  e8 71 b9 fe ff           CALL 0x00421f10
0043659f  8b d6                    MOV EDX,ESI
004365a1  8b 74 24 60              MOV ESI,dword ptr [ESP + 0x60]
004365a5  83 c4 40                 ADD ESP,0x40
004365a8  8b ce                    MOV ECX,ESI
004365aa  e8 31 6f fd ff           CALL 0x0040d4e0
004365af  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004365b3  56                       PUSH ESI
004365b4  8b cb                    MOV ECX,EBX
004365b6  ba 43 00 00 00           MOV EDX,0x43
004365bb  e8 b0 e8 fd ff           CALL 0x00414e70
004365c0  8b d7                    MOV EDX,EDI
004365c2  8b ce                    MOV ECX,ESI
004365c4  e8 17 6f fd ff           CALL 0x0040d4e0
004365c9  56                       PUSH ESI
004365ca  33 c0                    XOR EAX,EAX
004365cc  8d 4b 01                 LEA ECX,[EBX + 0x1]
004365cf  ba 2b 00 00 00           MOV EDX,0x2b
004365d4  e8 97 e8 fd ff           CALL 0x00414e70
004365d9  56                       PUSH ESI
004365da  33 c0                    XOR EAX,EAX
004365dc  8b cb                    MOV ECX,EBX
004365de  ba 2b 00 00 00           MOV EDX,0x2b
004365e3  e8 88 e8 fd ff           CALL 0x00414e70
004365e8  83 c4 0c                 ADD ESP,0xc
004365eb  e9 46 02 00 00           JMP 0x00436836
004365f0  8b 55 28                 MOV EDX,dword ptr [EBP + 0x28]
004365f3  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004365f7  51                       PUSH ECX
004365f8  89 53 28                 MOV dword ptr [EBX + 0x28],EDX
004365fb  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
004365fe  53                       PUSH EBX
004365ff  57                       PUSH EDI
00436600  c7 44 24 5c 00 00 00 00  MOV dword ptr [ESP + 0x5c],0x0
00436608  89 43 2c                 MOV dword ptr [EBX + 0x2c],EAX
0043660b  e8 50 d7 00 00           CALL 0x00443d60
00436610  33 c9                    XOR ECX,ECX
00436612  83 c4 0c                 ADD ESP,0xc
00436615  3b c1                    CMP EAX,ECX
00436617  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
0043661b  89 4d 28                 MOV dword ptr [EBP + 0x28],ECX
0043661e  89 4d 2c                 MOV dword ptr [EBP + 0x2c],ECX
00436621  0f 85 03 03 00 00        JNZ 0x0043692a
00436627  89 4d 1c                 MOV dword ptr [EBP + 0x1c],ECX
0043662a  8b 53 30                 MOV EDX,dword ptr [EBX + 0x30]
0043662d  89 55 30                 MOV dword ptr [EBP + 0x30],EDX
00436630  8b 43 34                 MOV EAX,dword ptr [EBX + 0x34]
00436633  89 45 34                 MOV dword ptr [EBP + 0x34],EAX
00436636  8b c2                    MOV EAX,EDX
00436638  3b c1                    CMP EAX,ECX
0043663a  74 12                    JZ 0x0043664e
0043663c  56                       PUSH ESI
0043663d  b9 73 00 00 00           MOV ECX,0x73
00436642  e8 09 e8 fd ff           CALL 0x00414e50
00436647  83 c4 04                 ADD ESP,0x4
0043664a  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
0043664e  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00436652  51                       PUSH ECX
00436653  55                       PUSH EBP
00436654  57                       PUSH EDI
00436655  e8 06 d7 00 00           CALL 0x00443d60
0043665a  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
0043665d  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
00436661  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00436665  83 c4 0c                 ADD ESP,0xc
00436668  85 c0                    TEST EAX,EAX
0043666a  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0043666e  89 5d 1c                 MOV dword ptr [EBP + 0x1c],EBX
00436671  0f 84 c3 01 00 00        JZ 0x0043683a
00436677  50                       PUSH EAX
00436678  8b ce                    MOV ECX,ESI
0043667a  e8 01 70 fd ff           CALL 0x0040d680
0043667f  83 c4 04                 ADD ESP,0x4
00436682  e9 b3 01 00 00           JMP 0x0043683a
00436687  80 f9 01                 CMP CL,0x1
0043668a  75 18                    JNZ 0x004366a4
0043668c  8b 45 28                 MOV EAX,dword ptr [EBP + 0x28]
0043668f  85 c0                    TEST EAX,EAX
00436691  75 11                    JNZ 0x004366a4
00436693  8b 45 2c                 MOV EAX,dword ptr [EBP + 0x2c]
00436696  85 c0                    TEST EAX,EAX
00436698  75 0a                    JNZ 0x004366a4
0043669a  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0043669e  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004366a2  eb 27                    JMP 0x004366cb
004366a4  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
004366a7  8d 51 01                 LEA EDX,[ECX + 0x1]
004366aa  89 57 44                 MOV dword ptr [EDI + 0x44],EDX
004366ad  56                       PUSH ESI
004366ae  33 c0                    XOR EAX,EAX
004366b0  ba 29 00 00 00           MOV EDX,0x29
004366b5  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
004366b9  e8 b2 e7 fd ff           CALL 0x00414e70
004366be  89 45 38                 MOV dword ptr [EBP + 0x38],EAX
004366c1  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
004366c4  83 c4 04                 ADD ESP,0x4
004366c7  80 48 06 08              OR byte ptr [EAX + 0x6],0x8
004366cb  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004366cf  6a 01                    PUSH 0x1
004366d1  8d 44 24 40              LEA EAX,[ESP + 0x40]
004366d5  e8 e6 95 fd ff           CALL 0x0040fcc0
004366da  50                       PUSH EAX
004366db  53                       PUSH EBX
004366dc  57                       PUSH EDI
004366dd  e8 7e d6 00 00           CALL 0x00443d60
004366e2  33 c9                    XOR ECX,ECX
004366e4  83 c4 10                 ADD ESP,0x10
004366e7  3b c1                    CMP EAX,ECX
004366e9  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
004366ed  0f 85 37 02 00 00        JNZ 0x0043692a
004366f3  8a 5d 04                 MOV BL,byte ptr [EBP + 0x4]
004366f6  8b 55 28                 MOV EDX,dword ptr [EBP + 0x28]
004366f9  80 fb 72                 CMP BL,0x72
004366fc  0f 94 c0                 SETZ AL
004366ff  fe c0                    INC AL
00436701  88 44 24 3c              MOV byte ptr [ESP + 0x3c],AL
00436705  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
00436709  50                       PUSH EAX
0043670a  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0043670e  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
00436711  55                       PUSH EBP
00436712  57                       PUSH EDI
00436713  89 4d 1c                 MOV dword ptr [EBP + 0x1c],ECX
00436716  89 4d 28                 MOV dword ptr [EBP + 0x28],ECX
00436719  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
0043671d  89 4d 2c                 MOV dword ptr [EBP + 0x2c],ECX
00436720  e8 3b d6 00 00           CALL 0x00443d60
00436725  8b 5d 18                 MOV EBX,dword ptr [EBP + 0x18]
00436728  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0043672c  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
00436730  e8 4b 7e fd ff           CALL 0x0040e580
00436735  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
00436738  8b 45 28                 MOV EAX,dword ptr [EBP + 0x28]
0043673b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0043673f  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00436743  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00436747  50                       PUSH EAX
00436748  33 ff                    XOR EDI,EDI
0043674a  51                       PUSH ECX
0043674b  89 55 1c                 MOV dword ptr [EBP + 0x1c],EDX
0043674e  89 7d 18                 MOV dword ptr [EBP + 0x18],EDI
00436751  e8 7a f1 fd ff           CALL 0x004158d0
00436756  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0043675a  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0043675e  89 45 2c                 MOV dword ptr [EBP + 0x2c],EAX
00436761  8a 44 24 40              MOV AL,byte ptr [ESP + 0x40]
00436765  83 c4 14                 ADD ESP,0x14
00436768  3c 01                    CMP AL,0x1
0043676a  89 55 28                 MOV dword ptr [EBP + 0x28],EDX
0043676d  89 7d 30                 MOV dword ptr [EBP + 0x30],EDI
00436770  89 7d 34                 MOV dword ptr [EBP + 0x34],EDI
00436773  0f 84 bd 00 00 00        JZ 0x00436836
00436779  3c 05                    CMP AL,0x5
0043677b  75 23                    JNZ 0x004367a0
0043677d  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
00436780  3b c7                    CMP EAX,EDI
00436782  8b cd                    MOV ECX,EBP
00436784  74 09                    JZ 0x0043678f
00436786  8b c8                    MOV ECX,EAX
00436788  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
0043678b  3b c7                    CMP EAX,EDI
0043678d  75 f7                    JNZ 0x00436786
0043678f  8b 09                    MOV ECX,dword ptr [ECX]
00436791  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
00436795  51                       PUSH ECX
00436796  57                       PUSH EDI
00436797  52                       PUSH EDX
00436798  e8 d3 8e ff ff           CALL 0x0042f670
0043679d  83 c4 0c                 ADD ESP,0xc
004367a0  8b c6                    MOV EAX,ESI
004367a2  e8 e9 e6 fd ff           CALL 0x00414e90
004367a7  8b d8                    MOV EBX,EAX
004367a9  8b c6                    MOV EAX,ESI
004367ab  e8 e0 e6 fd ff           CALL 0x00414e90
004367b0  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004367b4  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
004367b8  53                       PUSH EBX
004367b9  55                       PUSH EBP
004367ba  e8 91 5f fe ff           CALL 0x0041c750
004367bf  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004367c3  56                       PUSH ESI
004367c4  8b c3                    MOV EAX,EBX
004367c6  8b cf                    MOV ECX,EDI
004367c8  ba 41 00 00 00           MOV EDX,0x41
004367cd  e8 9e e6 fd ff           CALL 0x00414e70
004367d2  8b c6                    MOV EAX,ESI
004367d4  e8 e7 6d fd ff           CALL 0x0040d5c0
004367d9  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004367dd  53                       PUSH EBX
004367de  51                       PUSH ECX
004367df  8d 54 24 40              LEA EDX,[ESP + 0x40]
004367e3  52                       PUSH EDX
004367e4  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
004367e8  6a ff                    PUSH -0x1
004367ea  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
004367ee  8b 45 00                 MOV EAX,dword ptr [EBP]
004367f1  8b 08                    MOV ECX,dword ptr [EAX]
004367f3  6a 00                    PUSH 0x0
004367f5  51                       PUSH ECX
004367f6  57                       PUSH EDI
004367f7  50                       PUSH EAX
004367f8  55                       PUSH EBP
004367f9  52                       PUSH EDX
004367fa  e8 11 b7 fe ff           CALL 0x00421f10
004367ff  8b 54 24 54              MOV EDX,dword ptr [ESP + 0x54]
00436803  8b ce                    MOV ECX,ESI
00436805  e8 d6 6c fd ff           CALL 0x0040d4e0
0043680a  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043680e  56                       PUSH ESI
0043680f  8b cf                    MOV ECX,EDI
00436811  ba 43 00 00 00           MOV EDX,0x43
00436816  e8 55 e6 fd ff           CALL 0x00414e70
0043681b  8b d3                    MOV EDX,EBX
0043681d  8b ce                    MOV ECX,ESI
0043681f  e8 bc 6c fd ff           CALL 0x0040d4e0
00436824  56                       PUSH ESI
00436825  33 c0                    XOR EAX,EAX
00436827  8b cf                    MOV ECX,EDI
00436829  ba 2b 00 00 00           MOV EDX,0x2b
0043682e  e8 3d e6 fd ff           CALL 0x00414e70
00436833  83 c4 3c                 ADD ESP,0x3c
00436836  8b 7c 24 50              MOV EDI,dword ptr [ESP + 0x50]
0043683a  f6 45 06 08              TEST byte ptr [EBP + 0x6],0x8
0043683e  0f 84 e6 00 00 00        JZ 0x0043692a
00436844  8b 45 00                 MOV EAX,dword ptr [EBP]
00436847  8b 18                    MOV EBX,dword ptr [EAX]
00436849  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0043684d  8d 44 9b 10              LEA EAX,[EBX + EBX*0x4 + 0x10]
00436851  89 5c 24 50              MOV dword ptr [ESP + 0x50],EBX
00436855  e8 16 13 fe ff           CALL 0x00417b70
0043685a  85 c0                    TEST EAX,EAX
0043685c  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00436860  75 0d                    JNZ 0x0043686f
00436862  c7 44 24 54 07 00 00 00  MOV dword ptr [ESP + 0x54],0x7
0043686a  e9 bb 00 00 00           JMP 0x0043692a
0043686f  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00436873  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00436876  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00436879  8a 51 49                 MOV DL,byte ptr [ECX + 0x49]
0043687c  66 89 58 06              MOV word ptr [EAX + 0x6],BX
00436880  88 50 04                 MOV byte ptr [EAX + 0x4],DL
00436883  83 c0 0c                 ADD EAX,0xc
00436886  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043688a  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0043688e  33 db                    XOR EBX,EBX
00436890  85 c0                    TEST EAX,EAX
00436892  7e 2e                    JLE 0x004368c2
00436894  53                       PUSH EBX
00436895  55                       PUSH EBP
00436896  57                       PUSH EDI
00436897  e8 b4 b4 ff ff           CALL 0x00431d50
0043689c  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004368a0  83 c4 0c                 ADD ESP,0xc
004368a3  85 c0                    TEST EAX,EAX
004368a5  89 01                    MOV dword ptr [ECX],EAX
004368a7  75 09                    JNZ 0x004368b2
004368a9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004368ad  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
004368b0  89 11                    MOV dword ptr [ECX],EDX
004368b2  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
004368b6  43                       INC EBX
004368b7  83 c1 04                 ADD ECX,0x4
004368ba  3b d8                    CMP EBX,EAX
004368bc  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
004368c0  7c d2                    JL 0x00436894
004368c2  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004368c6  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
004368ca  33 db                    XOR EBX,EBX
004368cc  83 c5 38                 ADD EBP,0x38
004368cf  90                       NOP
004368d0  8b 7d 00                 MOV EDI,dword ptr [EBP]
004368d3  85 ff                    TEST EDI,EDI
004368d5  7c 32                    JL 0x00436909
004368d7  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
004368db  50                       PUSH EAX
004368dc  8b c7                    MOV EAX,EDI
004368de  8b ce                    MOV ECX,ESI
004368e0  e8 3b 6d fd ff           CALL 0x0040d620
004368e5  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004368e9  56                       PUSH ESI
004368ea  b9 fa ff ff ff           MOV ECX,0xfffffffa
004368ef  8b c7                    MOV EAX,EDI
004368f1  e8 1a e8 fd ff           CALL 0x00415110
004368f6  83 c4 08                 ADD ESP,0x8
004368f9  c7 45 00 ff ff ff ff     MOV dword ptr [EBP],0xffffffff
00436900  43                       INC EBX
00436901  83 c5 04                 ADD EBP,0x4
00436904  83 fb 02                 CMP EBX,0x2
00436907  7c c7                    JL 0x004368d0
00436909  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0043690d  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
00436910  85 c0                    TEST EAX,EAX
00436912  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00436916  75 ae                    JNZ 0x004368c6
00436918  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043691c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00436920  52                       PUSH EDX
00436921  50                       PUSH EAX
00436922  e8 09 18 fd ff           CALL 0x00408130
00436927  83 c4 08                 ADD ESP,0x8
0043692a  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0043692e  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00436932  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00436936  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00436939  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043693d  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00436940  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00436944  50                       PUSH EAX
00436945  51                       PUSH ECX
00436946  e8 95 93 fd ff           CALL 0x0040fce0
0043694b  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0043694f  83 c4 08                 ADD ESP,0x8
00436952  5f                       POP EDI
00436953  5e                       POP ESI
00436954  5d                       POP EBP
00436955  5b                       POP EBX
00436956  83 c4 3c                 ADD ESP,0x3c
00436959  c3                       RET
