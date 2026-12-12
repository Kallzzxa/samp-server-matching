; FUN_0047a490 @ 0x0047a490, 530 bytes
0047a490  55                       PUSH EBP
0047a491  8b ec                    MOV EBP,ESP
0047a493  6a ff                    PUSH -0x1
0047a495  68 1b 16 4b 00           PUSH 0x4b161b
0047a49a  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047a4a0  50                       PUSH EAX
0047a4a1  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047a4a8  81 ec 40 01 00 00        SUB ESP,0x140
0047a4ae  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047a4b3  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047a4b6  53                       PUSH EBX
0047a4b7  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0047a4ba  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
0047a4be  66 3d e8 03              CMP AX,0x3e8
0047a4c2  56                       PUSH ESI
0047a4c3  57                       PUSH EDI
0047a4c4  0f 83 bf 01 00 00        JNC 0x0047a689
0047a4ca  0f b7 d0                 MOVZX EDX,AX
0047a4cd  8b 84 91 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x24de4]
0047a4d4  85 c0                    TEST EAX,EAX
0047a4d6  0f 84 ad 01 00 00        JZ 0x0047a689
0047a4dc  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0047a4df  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0047a4e2  8d 45 ec                 LEA EAX,[EBP + -0x14]
0047a4e5  50                       PUSH EAX
0047a4e6  51                       PUSH ECX
0047a4e7  52                       PUSH EDX
0047a4e8  e8 13 8c f8 ff           CALL 0x00403100
0047a4ed  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
0047a4f0  8d 45 e8                 LEA EAX,[EBP + -0x18]
0047a4f3  50                       PUSH EAX
0047a4f4  51                       PUSH ECX
0047a4f5  e8 d6 8c f8 ff           CALL 0x004031d0
0047a4fa  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
0047a4fd  83 c4 14                 ADD ESP,0x14
0047a500  85 c0                    TEST EAX,EAX
0047a502  7e 28                    JLE 0x0047a52c
0047a504  8d 78 01                 LEA EDI,[EAX + 0x1]
0047a507  8b c7                    MOV EAX,EDI
0047a509  83 c0 03                 ADD EAX,0x3
0047a50c  83 e0 fc                 AND EAX,0xfffffffc
0047a50f  e8 5c 50 02 00           CALL 0x0049f570
0047a514  8b f4                    MOV ESI,ESP
0047a516  85 f6                    TEST ESI,ESI
0047a518  74 12                    JZ 0x0047a52c
0047a51a  8b 55 ec                 MOV EDX,dword ptr [EBP + -0x14]
0047a51d  57                       PUSH EDI
0047a51e  6a 00                    PUSH 0x0
0047a520  52                       PUSH EDX
0047a521  56                       PUSH ESI
0047a522  e8 29 8e f8 ff           CALL 0x00403350
0047a527  83 c4 10                 ADD ESP,0x10
0047a52a  eb 02                    JMP 0x0047a52e
0047a52c  33 f6                    XOR ESI,ESI
0047a52e  56                       PUSH ESI
0047a52f  e8 ac e9 fe ff           CALL 0x00468ee0
0047a534  83 c4 04                 ADD ESP,0x4
0047a537  84 c0                    TEST AL,AL
0047a539  74 08                    JZ 0x0047a543
0047a53b  83 c8 ff                 OR EAX,0xffffffff
0047a53e  e9 48 01 00 00           JMP 0x0047a68b
0047a543  66 8b 7b 04              MOV DI,word ptr [EBX + 0x4]
0047a547  8b c6                    MOV EAX,ESI
0047a549  8d 50 01                 LEA EDX,[EAX + 0x1]
0047a54c  8d 64 24 00              LEA ESP,[ESP]
0047a550  8a 08                    MOV CL,byte ptr [EAX]
0047a552  40                       INC EAX
0047a553  84 c9                    TEST CL,CL
0047a555  75 f9                    JNZ 0x0047a550
0047a557  2b c2                    SUB EAX,EDX
0047a559  8b d8                    MOV EBX,EAX
0047a55b  80 fb 18                 CMP BL,0x18
0047a55e  77 db                    JA 0x0047a53b
0047a560  66 81 ff e8 03           CMP DI,0x3e8
0047a565  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047a56a  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0047a56d  72 04                    JC 0x0047a573
0047a56f  33 c0                    XOR EAX,EAX
0047a571  eb 0d                    JMP 0x0047a580
0047a573  0f b7 cf                 MOVZX ECX,DI
0047a576  6b c9 19                 IMUL ECX,ECX,0x19
0047a579  8d 84 01 24 6d 02 00     LEA EAX,[ECX + EAX*0x1 + 0x26d24]
0047a580  6a 18                    PUSH 0x18
0047a582  50                       PUSH EAX
0047a583  8d 55 c8                 LEA EDX,[EBP + -0x38]
0047a586  52                       PUSH EDX
0047a587  e8 e4 73 02 00           CALL 0x004a1970
0047a58c  83 c4 0c                 ADD ESP,0xc
0047a58f  84 db                    TEST BL,BL
0047a591  74 16                    JZ 0x0047a5a9
0047a593  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047a598  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0047a59b  56                       PUSH ESI
0047a59c  e8 3f b8 fe ff           CALL 0x00465de0
0047a5a1  85 c0                    TEST EAX,EAX
0047a5a3  c6 45 0f 01              MOV byte ptr [EBP + 0xf],0x1
0047a5a7  74 04                    JZ 0x0047a5ad
0047a5a9  c6 45 0f 00              MOV byte ptr [EBP + 0xf],0x0
0047a5ad  8d 8d b4 fe ff ff        LEA ECX,[EBP + 0xfffffeb4]
0047a5b3  e8 e8 32 fd ff           CALL 0x0044d8a0
0047a5b8  6a 01                    PUSH 0x1
0047a5ba  6a 10                    PUSH 0x10
0047a5bc  8d 4d e4                 LEA ECX,[EBP + -0x1c]
0047a5bf  51                       PUSH ECX
0047a5c0  8d 8d b4 fe ff ff        LEA ECX,[EBP + 0xfffffeb4]
0047a5c6  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
0047a5cd  89 7d e4                 MOV dword ptr [EBP + -0x1c],EDI
0047a5d0  e8 6b 39 fd ff           CALL 0x0044df40
0047a5d5  6a 01                    PUSH 0x1
0047a5d7  6a 08                    PUSH 0x8
0047a5d9  8d 55 f0                 LEA EDX,[EBP + -0x10]
0047a5dc  52                       PUSH EDX
0047a5dd  8d 8d b4 fe ff ff        LEA ECX,[EBP + 0xfffffeb4]
0047a5e3  88 5d f0                 MOV byte ptr [EBP + -0x10],BL
0047a5e6  e8 55 39 fd ff           CALL 0x0044df40
0047a5eb  0f b6 c3                 MOVZX EAX,BL
0047a5ee  50                       PUSH EAX
0047a5ef  56                       PUSH ESI
0047a5f0  8d 8d b4 fe ff ff        LEA ECX,[EBP + 0xfffffeb4]
0047a5f6  e8 f5 39 fd ff           CALL 0x0044dff0
0047a5fb  8a 5d 0f                 MOV BL,byte ptr [EBP + 0xf]
0047a5fe  6a 01                    PUSH 0x1
0047a600  6a 08                    PUSH 0x8
0047a602  8d 4d 0f                 LEA ECX,[EBP + 0xf]
0047a605  51                       PUSH ECX
0047a606  8d 8d b4 fe ff ff        LEA ECX,[EBP + 0xfffffeb4]
0047a60c  88 5d 0f                 MOV byte ptr [EBP + 0xf],BL
0047a60f  e8 2c 39 fd ff           CALL 0x0044df40
0047a614  84 db                    TEST BL,BL
0047a616  74 58                    JZ 0x0047a670
0047a618  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0047a61e  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0047a621  56                       PUSH ESI
0047a622  57                       PUSH EDI
0047a623  e8 98 57 ff ff           CALL 0x0046fdc0
0047a628  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0047a62e  85 c9                    TEST ECX,ECX
0047a630  74 20                    JZ 0x0047a652
0047a632  68 b0 e8 4b 00           PUSH 0x4be8b0
0047a637  e8 44 66 01 00           CALL 0x00490c80
0047a63c  85 c0                    TEST EAX,EAX
0047a63e  74 12                    JZ 0x0047a652
0047a640  56                       PUSH ESI
0047a641  8d 45 c8                 LEA EAX,[EBP + -0x38]
0047a644  50                       PUSH EAX
0047a645  68 90 e8 4b 00           PUSH 0x4be890
0047a64a  e8 51 79 01 00           CALL 0x00491fa0
0047a64f  83 c4 0c                 ADD ESP,0xc
0047a652  6a 02                    PUSH 0x2
0047a654  68 ff ff 00 00           PUSH 0xffff
0047a659  8d 8d b4 fe ff ff        LEA ECX,[EBP + 0xfffffeb4]
0047a65f  51                       PUSH ECX
0047a660  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047a666  68 8c e8 4b 00           PUSH 0x4be88c
0047a66b  e8 f0 92 01 00           CALL 0x00493960
0047a670  8d 8d b4 fe ff ff        LEA ECX,[EBP + 0xfffffeb4]
0047a676  0f b6 f3                 MOVZX ESI,BL
0047a679  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
0047a680  e8 2b 33 fd ff           CALL 0x0044d9b0
0047a685  8b c6                    MOV EAX,ESI
0047a687  eb 02                    JMP 0x0047a68b
0047a689  33 c0                    XOR EAX,EAX
0047a68b  8d a5 a8 fe ff ff        LEA ESP,[EBP + 0xfffffea8]
0047a691  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0047a694  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047a69b  5f                       POP EDI
0047a69c  5e                       POP ESI
0047a69d  5b                       POP EBX
0047a69e  8b e5                    MOV ESP,EBP
0047a6a0  5d                       POP EBP
0047a6a1  c3                       RET
