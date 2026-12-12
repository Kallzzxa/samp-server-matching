; FUN_0042d700 @ 0x0042d700, 497 bytes
0042d700  83 ec 0c                 SUB ESP,0xc
0042d703  53                       PUSH EBX
0042d704  55                       PUSH EBP
0042d705  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0042d709  80 7d 43 03              CMP byte ptr [EBP + 0x43],0x3
0042d70d  56                       PUSH ESI
0042d70e  8b f0                    MOV ESI,EAX
0042d710  8b 45 00                 MOV EAX,dword ptr [EBP]
0042d713  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
0042d716  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0042d71a  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0042d722  75 0a                    JNZ 0x0042d72e
0042d724  8b 45 50                 MOV EAX,dword ptr [EBP + 0x50]
0042d727  5e                       POP ESI
0042d728  5d                       POP EBP
0042d729  5b                       POP EBX
0042d72a  83 c4 0c                 ADD ESP,0xc
0042d72d  c3                       RET
0042d72e  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0042d731  85 c9                    TEST ECX,ECX
0042d733  57                       PUSH EDI
0042d734  75 14                    JNZ 0x0042d74a
0042d736  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042d73a  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0042d73e  51                       PUSH ECX
0042d73f  52                       PUSH EDX
0042d740  33 ff                    XOR EDI,EDI
0042d742  e8 49 ef fd ff           CALL 0x0040c690
0042d747  83 c4 08                 ADD ESP,0x8
0042d74a  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
0042d74d  55                       PUSH EBP
0042d74e  8b c3                    MOV EAX,EBX
0042d750  e8 7b d0 ff ff           CALL 0x0042a7d0
0042d755  83 c4 04                 ADD ESP,0x4
0042d758  85 c0                    TEST EAX,EAX
0042d75a  0f 85 89 01 00 00        JNZ 0x0042d8e9
0042d760  85 f6                    TEST ESI,ESI
0042d762  75 2a                    JNZ 0x0042d78e
0042d764  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0042d768  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0042d76c  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042d770  8d 44 24 10              LEA EAX,[ESP + 0x10]
0042d774  50                       PUSH EAX
0042d775  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042d779  51                       PUSH ECX
0042d77a  52                       PUSH EDX
0042d77b  50                       PUSH EAX
0042d77c  8b c5                    MOV EAX,EBP
0042d77e  e8 1d fb ff ff           CALL 0x0042d2a0
0042d783  83 c4 10                 ADD ESP,0x10
0042d786  85 c0                    TEST EAX,EAX
0042d788  0f 85 5b 01 00 00        JNZ 0x0042d8e9
0042d78e  0f bf 4d 5c              MOVSX ECX,word ptr [EBP + 0x5c]
0042d792  8b 7c 8d 60              MOV EDI,dword ptr [EBP + ECX*0x4 + 0x60]
0042d796  8b f3                    MOV ESI,EBX
0042d798  e8 63 72 fe ff           CALL 0x00414a00
0042d79d  8b 73 50                 MOV ESI,dword ptr [EBX + 0x50]
0042d7a0  85 f6                    TEST ESI,ESI
0042d7a2  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0042d7a6  75 0d                    JNZ 0x0042d7b5
0042d7a8  5f                       POP EDI
0042d7a9  5e                       POP ESI
0042d7aa  5d                       POP EBP
0042d7ab  b8 07 00 00 00           MOV EAX,0x7
0042d7b0  5b                       POP EBX
0042d7b1  83 c4 0c                 ADD ESP,0xc
0042d7b4  c3                       RET
0042d7b5  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042d7b9  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0042d7bd  8d 54 24 18              LEA EDX,[ESP + 0x18]
0042d7c1  52                       PUSH EDX
0042d7c2  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0042d7c6  50                       PUSH EAX
0042d7c7  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042d7cb  51                       PUSH ECX
0042d7cc  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0042d7d0  52                       PUSH EDX
0042d7d1  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0042d7d5  50                       PUSH EAX
0042d7d6  51                       PUSH ECX
0042d7d7  52                       PUSH EDX
0042d7d8  56                       PUSH ESI
0042d7d9  57                       PUSH EDI
0042d7da  e8 d1 b8 ff ff           CALL 0x004290b0
0042d7df  83 c4 24                 ADD ESP,0x24
0042d7e2  85 c0                    TEST EAX,EAX
0042d7e4  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042d7e8  0f 85 fb 00 00 00        JNZ 0x0042d8e9
0042d7ee  0f bf 45 5c              MOVSX EAX,word ptr [EBP + 0x5c]
0042d7f2  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042d7f6  85 c9                    TEST ECX,ECX
0042d7f8  0f b7 9c 45 b0 00 00 00  MOVZX EBX,word ptr [EBP + EAX*0x2 + 0xb0]
0042d800  8d 84 45 b0 00 00 00     LEA EAX,[EBP + EAX*0x2 + 0xb0]
0042d807  75 7e                    JNZ 0x0042d887
0042d809  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
0042d80c  51                       PUSH ECX
0042d80d  e8 3e 5e ff ff           CALL 0x00423650
0042d812  83 c4 04                 ADD ESP,0x4
0042d815  85 c0                    TEST EAX,EAX
0042d817  0f 85 cc 00 00 00        JNZ 0x0042d8e9
0042d81d  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0042d820  0f b7 57 0c              MOVZX EDX,word ptr [EDI + 0xc]
0042d824  03 d0                    ADD EDX,EAX
0042d826  0f b6 4c 5a 01           MOVZX ECX,byte ptr [EDX + EBX*0x2 + 0x1]
0042d82b  8a 2c 5a                 MOV CH,byte ptr [EDX + EBX*0x2]
0042d82e  8d 34 5a                 LEA ESI,[EDX + EBX*0x2]
0042d831  0f b7 57 12              MOVZX EDX,word ptr [EDI + 0x12]
0042d835  23 ca                    AND ECX,EDX
0042d837  03 c8                    ADD ECX,EAX
0042d839  8a 47 03                 MOV AL,byte ptr [EDI + 0x3]
0042d83c  84 c0                    TEST AL,AL
0042d83e  8b f1                    MOV ESI,ECX
0042d840  75 08                    JNZ 0x0042d84a
0042d842  8b 06                    MOV EAX,dword ptr [ESI]
0042d844  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042d848  89 01                    MOV dword ptr [ECX],EAX
0042d84a  56                       PUSH ESI
0042d84b  8b c7                    MOV EAX,EDI
0042d84d  e8 fe f0 fd ff           CALL 0x0040c950
0042d852  8b ce                    MOV ECX,ESI
0042d854  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042d858  8b c7                    MOV EAX,EDI
0042d85a  e8 11 b7 ff ff           CALL 0x00428f70
0042d85f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0042d863  0f b7 44 24 14           MOVZX EAX,word ptr [ESP + 0x14]
0042d868  8d 54 24 24              LEA EDX,[ESP + 0x24]
0042d86c  52                       PUSH EDX
0042d86d  50                       PUSH EAX
0042d86e  53                       PUSH EBX
0042d86f  8b f7                    MOV ESI,EDI
0042d871  e8 ba 22 ff ff           CALL 0x0041fb30
0042d876  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042d87a  83 c4 10                 ADD ESP,0x10
0042d87d  85 c0                    TEST EAX,EAX
0042d87f  75 68                    JNZ 0x0042d8e9
0042d881  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0042d885  eb 18                    JMP 0x0042d89f
0042d887  7d 16                    JGE 0x0042d89f
0042d889  66 83 7f 10 00           CMP word ptr [EDI + 0x10],0x0
0042d88e  76 0f                    JBE 0x0042d89f
0042d890  66 ff 00                 INC word ptr [EAX]
0042d893  0f bf 4d 5c              MOVSX ECX,word ptr [EBP + 0x5c]
0042d897  0f b7 9c 4d b0 00 00 00  MOVZX EBX,word ptr [EBP + ECX*0x2 + 0xb0]
0042d89f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042d8a3  8d 54 24 20              LEA EDX,[ESP + 0x20]
0042d8a7  52                       PUSH EDX
0042d8a8  6a 00                    PUSH 0x0
0042d8aa  56                       PUSH ESI
0042d8ab  53                       PUSH EBX
0042d8ac  57                       PUSH EDI
0042d8ad  33 d2                    XOR EDX,EDX
0042d8af  e8 cc ba ff ff           CALL 0x00429380
0042d8b4  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042d8b8  83 c4 14                 ADD ESP,0x14
0042d8bb  85 c0                    TEST EAX,EAX
0042d8bd  66 c7 45 3e 00 00        MOV word ptr [EBP + 0x3e],0x0
0042d8c3  c6 45 42 00              MOV byte ptr [EBP + 0x42],0x0
0042d8c7  75 20                    JNZ 0x0042d8e9
0042d8c9  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
0042d8cc  84 c9                    TEST CL,CL
0042d8ce  74 19                    JZ 0x0042d8e9
0042d8d0  55                       PUSH EBP
0042d8d1  e8 ba e5 ff ff           CALL 0x0042be90
0042d8d6  0f bf 4d 5c              MOVSX ECX,word ptr [EBP + 0x5c]
0042d8da  8b 54 8d 60              MOV EDX,dword ptr [EBP + ECX*0x4 + 0x60]
0042d8de  c6 42 01 00              MOV byte ptr [EDX + 0x1],0x0
0042d8e2  83 c4 04                 ADD ESP,0x4
0042d8e5  c6 45 43 00              MOV byte ptr [EBP + 0x43],0x0
0042d8e9  5f                       POP EDI
0042d8ea  5e                       POP ESI
0042d8eb  5d                       POP EBP
0042d8ec  5b                       POP EBX
0042d8ed  83 c4 0c                 ADD ESP,0xc
0042d8f0  c3                       RET
