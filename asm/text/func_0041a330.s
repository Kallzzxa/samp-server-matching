; FUN_0041a330 @ 0x0041a330, 311 bytes
0041a330  83 ec 0c                 SUB ESP,0xc
0041a333  53                       PUSH EBX
0041a334  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041a338  85 db                    TEST EBX,EBX
0041a33a  55                       PUSH EBP
0041a33b  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0041a33f  75 08                    JNZ 0x0041a349
0041a341  5d                       POP EBP
0041a342  33 c0                    XOR EAX,EAX
0041a344  5b                       POP EBX
0041a345  83 c4 0c                 ADD ESP,0xc
0041a348  c3                       RET
0041a349  66 8b 03                 MOV AX,word ptr [EBX]
0041a34c  66 85 c0                 TEST AX,AX
0041a34f  7e 09                    JLE 0x0041a35a
0041a351  0f bf c0                 MOVSX EAX,AX
0041a354  48                       DEC EAX
0041a355  6b c0 38                 IMUL EAX,EAX,0x38
0041a358  eb 02                    JMP 0x0041a35c
0041a35a  33 c0                    XOR EAX,EAX
0041a35c  56                       PUSH ESI
0041a35d  8d 48 40                 LEA ECX,[EAX + 0x40]
0041a360  8b f5                    MOV ESI,EBP
0041a362  e8 c9 85 ff ff           CALL 0x00412930
0041a367  85 c0                    TEST EAX,EAX
0041a369  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041a36d  75 07                    JNZ 0x0041a376
0041a36f  5e                       POP ESI
0041a370  5d                       POP EBP
0041a371  5b                       POP EBX
0041a372  83 c4 0c                 ADD ESP,0xc
0041a375  c3                       RET
0041a376  66 8b 0b                 MOV CX,word ptr [EBX]
0041a379  66 89 48 02              MOV word ptr [EAX + 0x2],CX
0041a37d  66 89 08                 MOV word ptr [EAX],CX
0041a380  66 83 3b 00              CMP word ptr [EBX],0x0
0041a384  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0041a38c  0f 8e ce 00 00 00        JLE 0x0041a460
0041a392  8d 73 1d                 LEA ESI,[EBX + 0x1d]
0041a395  2b d8                    SUB EBX,EAX
0041a397  57                       PUSH EDI
0041a398  8d 78 0c                 LEA EDI,[EAX + 0xc]
0041a39b  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0041a39f  90                       NOP
0041a3a0  8b 5e eb                 MOV EBX,dword ptr [ESI + -0x15]
0041a3a3  55                       PUSH EBP
0041a3a4  e8 c7 86 ff ff           CALL 0x00412a70
0041a3a9  89 47 fc                 MOV dword ptr [EDI + -0x4],EAX
0041a3ac  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041a3b0  8b 1c 38                 MOV EBX,dword ptr [EAX + EDI*0x1]
0041a3b3  55                       PUSH EBP
0041a3b4  e8 b7 86 ff ff           CALL 0x00412a70
0041a3b9  89 07                    MOV dword ptr [EDI],EAX
0041a3bb  8b 5e f3                 MOV EBX,dword ptr [ESI + -0xd]
0041a3be  55                       PUSH EBP
0041a3bf  e8 ac 86 ff ff           CALL 0x00412a70
0041a3c4  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
0041a3c7  8a 0e                    MOV CL,byte ptr [ESI]
0041a3c9  88 4f 11                 MOV byte ptr [EDI + 0x11],CL
0041a3cc  8b 56 03                 MOV EDX,dword ptr [ESI + 0x3]
0041a3cf  89 57 14                 MOV dword ptr [EDI + 0x14],EDX
0041a3d2  8a 46 ff                 MOV AL,byte ptr [ESI + -0x1]
0041a3d5  88 47 10                 MOV byte ptr [EDI + 0x10],AL
0041a3d8  8b 5e 1b                 MOV EBX,dword ptr [ESI + 0x1b]
0041a3db  55                       PUSH EBP
0041a3dc  e8 8f 86 ff ff           CALL 0x00412a70
0041a3e1  89 47 2c                 MOV dword ptr [EDI + 0x2c],EAX
0041a3e4  8a 4e 01                 MOV CL,byte ptr [ESI + 0x1]
0041a3e7  88 4f 12                 MOV byte ptr [EDI + 0x12],CL
0041a3ea  8b 56 1f                 MOV EDX,dword ptr [ESI + 0x1f]
0041a3ed  89 57 30                 MOV dword ptr [EDI + 0x30],EDX
0041a3f0  8b 46 f7                 MOV EAX,dword ptr [ESI + -0x9]
0041a3f3  83 c4 10                 ADD ESP,0x10
0041a3f6  85 c0                    TEST EAX,EAX
0041a3f8  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0041a3fb  74 04                    JZ 0x0041a401
0041a3fd  66 ff 40 20              INC word ptr [EAX + 0x20]
0041a401  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0041a405  8b 46 fb                 MOV EAX,dword ptr [ESI + -0x5]
0041a408  53                       PUSH EBX
0041a409  50                       PUSH EAX
0041a40a  55                       PUSH EBP
0041a40b  e8 60 00 00 00           CALL 0x0041a470
0041a410  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
0041a413  8b 4e 07                 MOV ECX,dword ptr [ESI + 0x7]
0041a416  53                       PUSH EBX
0041a417  51                       PUSH ECX
0041a418  55                       PUSH EBP
0041a419  e8 f2 5e 00 00           CALL 0x00420310
0041a41e  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
0041a421  8b 56 0b                 MOV EDX,dword ptr [ESI + 0xb]
0041a424  52                       PUSH EDX
0041a425  55                       PUSH EBP
0041a426  e8 15 b6 ff ff           CALL 0x00415a40
0041a42b  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0041a42f  89 47 1c                 MOV dword ptr [EDI + 0x1c],EAX
0041a432  8b 46 13                 MOV EAX,dword ptr [ESI + 0x13]
0041a435  89 47 24                 MOV dword ptr [EDI + 0x24],EAX
0041a438  8b 4e 17                 MOV ECX,dword ptr [ESI + 0x17]
0041a43b  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0041a43f  89 4f 28                 MOV dword ptr [EDI + 0x28],ECX
0041a442  0f bf 0a                 MOVSX ECX,word ptr [EDX]
0041a445  83 c4 20                 ADD ESP,0x20
0041a448  40                       INC EAX
0041a449  83 c7 38                 ADD EDI,0x38
0041a44c  83 c6 38                 ADD ESI,0x38
0041a44f  3b c1                    CMP EAX,ECX
0041a451  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041a455  0f 8c 45 ff ff ff        JL 0x0041a3a0
0041a45b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041a45f  5f                       POP EDI
0041a460  5e                       POP ESI
0041a461  5d                       POP EBP
0041a462  5b                       POP EBX
0041a463  83 c4 0c                 ADD ESP,0xc
0041a466  c3                       RET
