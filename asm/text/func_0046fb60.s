; FUN_0046fb60 @ 0x0046fb60, 188 bytes
0046fb60  83 ec 38                 SUB ESP,0x38
0046fb63  55                       PUSH EBP
0046fb64  8b 6c 24 44              MOV EBP,dword ptr [ESP + 0x44]
0046fb68  56                       PUSH ESI
0046fb69  57                       PUSH EDI
0046fb6a  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046fb6e  b9 0e 00 00 00           MOV ECX,0xe
0046fb73  8b f5                    MOV ESI,EBP
0046fb75  8d 7c 24 0c              LEA EDI,[ESP + 0xc]
0046fb79  50                       PUSH EAX
0046fb7a  f3 a5                    MOVSD.REP ES:EDI,ESI
0046fb7c  e8 9f 14 f9 ff           CALL 0x00401020
0046fb81  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0046fb85  51                       PUSH ECX
0046fb86  e8 95 14 f9 ff           CALL 0x00401020
0046fb8b  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0046fb8f  52                       PUSH EDX
0046fb90  e8 8b 14 f9 ff           CALL 0x00401020
0046fb95  83 c4 0c                 ADD ESP,0xc
0046fb98  66 81 7c 24 10 e0 f1     CMP word ptr [ESP + 0x10],0xf1e0
0046fb9f  74 0c                    JZ 0x0046fbad
0046fba1  5f                       POP EDI
0046fba2  5e                       POP ESI
0046fba3  b8 11 00 00 00           MOV EAX,0x11
0046fba8  5d                       POP EBP
0046fba9  83 c4 38                 ADD ESP,0x38
0046fbac  c3                       RET
0046fbad  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0046fbb1  53                       PUSH EBX
0046fbb2  50                       PUSH EAX
0046fbb3  e8 9c fa 02 00           CALL 0x0049f654
0046fbb8  8b d8                    MOV EBX,EAX
0046fbba  83 c4 04                 ADD ESP,0x4
0046fbbd  85 db                    TEST EBX,EBX
0046fbbf  75 0d                    JNZ 0x0046fbce
0046fbc1  5b                       POP EBX
0046fbc2  5f                       POP EDI
0046fbc3  5e                       POP ESI
0046fbc4  b8 10 00 00 00           MOV EAX,0x10
0046fbc9  5d                       POP EBP
0046fbca  83 c4 38                 ADD ESP,0x38
0046fbcd  c3                       RET
0046fbce  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046fbd2  8b d1                    MOV EDX,ECX
0046fbd4  c1 e9 02                 SHR ECX,0x2
0046fbd7  8b f5                    MOV ESI,EBP
0046fbd9  8b fb                    MOV EDI,EBX
0046fbdb  f3 a5                    MOVSD.REP ES:EDI,ESI
0046fbdd  8b ca                    MOV ECX,EDX
0046fbdf  83 e1 03                 AND ECX,0x3
0046fbe2  f3 a4                    MOVSB.REP ES:EDI,ESI
0046fbe4  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
0046fbe8  33 c0                    XOR EAX,EAX
0046fbea  53                       PUSH EBX
0046fbeb  b9 1a 00 00 00           MOV ECX,0x1a
0046fbf0  8b fe                    MOV EDI,ESI
0046fbf2  56                       PUSH ESI
0046fbf3  f3 ab                    STOSD.REP ES:EDI
0046fbf5  e8 26 17 f9 ff           CALL 0x00401320
0046fbfa  8b f8                    MOV EDI,EAX
0046fbfc  83 c4 08                 ADD ESP,0x8
0046fbff  85 ff                    TEST EDI,EDI
0046fc01  74 0f                    JZ 0x0046fc12
0046fc03  53                       PUSH EBX
0046fc04  e8 5d fa 02 00           CALL 0x0049f666
0046fc09  83 c4 04                 ADD ESP,0x4
0046fc0c  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0046fc12  5b                       POP EBX
0046fc13  8b c7                    MOV EAX,EDI
0046fc15  5f                       POP EDI
0046fc16  5e                       POP ESI
0046fc17  5d                       POP EBP
0046fc18  83 c4 38                 ADD ESP,0x38
0046fc1b  c3                       RET
