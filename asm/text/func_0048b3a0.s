; FUN_0048b3a0 @ 0x0048b3a0, 446 bytes
0048b3a0  83 ec 10                 SUB ESP,0x10
0048b3a3  56                       PUSH ESI
0048b3a4  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0048b3a8  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0048b3ab  83 f8 04                 CMP EAX,0x4
0048b3ae  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0048b3b2  73 0e                    JNC 0x0048b3c2
0048b3b4  8b c6                    MOV EAX,ESI
0048b3b6  e8 a5 fd ff ff           CALL 0x0048b160
0048b3bb  33 c0                    XOR EAX,EAX
0048b3bd  5e                       POP ESI
0048b3be  83 c4 10                 ADD ESP,0x10
0048b3c1  c3                       RET
0048b3c2  8b 0e                    MOV ECX,dword ptr [ESI]
0048b3c4  0f b6 11                 MOVZX EDX,byte ptr [ECX]
0048b3c7  0f b6 41 01              MOVZX EAX,byte ptr [ECX + 0x1]
0048b3cb  53                       PUSH EBX
0048b3cc  55                       PUSH EBP
0048b3cd  57                       PUSH EDI
0048b3ce  8b 7c 96 60              MOV EDI,dword ptr [ESI + EDX*0x4 + 0x60]
0048b3d2  33 d2                    XOR EDX,EDX
0048b3d4  8a 71 02                 MOV DH,byte ptr [ECX + 0x2]
0048b3d7  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0048b3db  0f b6 49 03              MOVZX ECX,byte ptr [ECX + 0x3]
0048b3df  8b 4c 8e 60              MOV ECX,dword ptr [ESI + ECX*0x4 + 0x60]
0048b3e3  33 c7                    XOR EAX,EDI
0048b3e5  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0048b3e8  8b e8                    MOV EBP,EAX
0048b3ea  33 c2                    XOR EAX,EDX
0048b3ec  8b 56 2c                 MOV EDX,dword ptr [ESI + 0x2c]
0048b3ef  c1 e1 05                 SHL ECX,0x5
0048b3f2  81 e5 ff 03 00 00        AND EBP,0x3ff
0048b3f8  33 c8                    XOR ECX,EAX
0048b3fa  23 ca                    AND ECX,EDX
0048b3fc  8b d8                    MOV EBX,EAX
0048b3fe  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0048b401  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0048b405  8b d7                    MOV EDX,EDI
0048b407  2b 14 a8                 SUB EDX,dword ptr [EAX + EBP*0x4]
0048b40a  81 e3 ff ff 00 00        AND EBX,0xffff
0048b410  8b ef                    MOV EBP,EDI
0048b412  2b ac 98 00 10 00 00     SUB EBP,dword ptr [EAX + EBX*0x4 + 0x1000]
0048b419  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0048b41d  8b ac 88 00 10 04 00     MOV EBP,dword ptr [EAX + ECX*0x4 + 0x41000]
0048b424  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0048b428  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0048b42c  89 3c a8                 MOV dword ptr [EAX + EBP*0x4],EDI
0048b42f  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0048b433  89 bc 98 00 10 00 00     MOV dword ptr [EAX + EBX*0x4 + 0x1000],EDI
0048b43a  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0048b43e  89 bc 88 00 10 04 00     MOV dword ptr [EAX + ECX*0x4 + 0x41000],EDI
0048b445  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0048b448  33 c0                    XOR EAX,EAX
0048b44a  33 ff                    XOR EDI,EDI
0048b44c  3b d1                    CMP EDX,ECX
0048b44e  73 1a                    JNC 0x0048b46a
0048b450  8b cb                    MOV ECX,EBX
0048b452  2b ca                    SUB ECX,EDX
0048b454  8a 09                    MOV CL,byte ptr [ECX]
0048b456  3a 0b                    CMP CL,byte ptr [EBX]
0048b458  75 10                    JNZ 0x0048b46a
0048b45a  b8 02 00 00 00           MOV EAX,0x2
0048b45f  8d 4a ff                 LEA ECX,[EDX + -0x1]
0048b462  89 45 00                 MOV dword ptr [EBP],EAX
0048b465  89 4d 04                 MOV dword ptr [EBP + 0x4],ECX
0048b468  8b f8                    MOV EDI,EAX
0048b46a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048b46e  3b d1                    CMP EDX,ECX
0048b470  74 24                    JZ 0x0048b496
0048b472  3b 4e 18                 CMP ECX,dword ptr [ESI + 0x18]
0048b475  73 1f                    JNC 0x0048b496
0048b477  2b d9                    SUB EBX,ECX
0048b479  8a 0b                    MOV CL,byte ptr [EBX]
0048b47b  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0048b47f  3a 0b                    CMP CL,byte ptr [EBX]
0048b481  75 13                    JNZ 0x0048b496
0048b483  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048b487  8d 4a ff                 LEA ECX,[EDX + -0x1]
0048b48a  89 4c bd 04              MOV dword ptr [EBP + EDI*0x4 + 0x4],ECX
0048b48e  b8 03 00 00 00           MOV EAX,0x3
0048b493  83 c7 02                 ADD EDI,0x2
0048b496  85 ff                    TEST EDI,EDI
0048b498  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048b49c  74 57                    JZ 0x0048b4f5
0048b49e  f7 da                    NEG EDX
0048b4a0  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0048b4a4  03 c3                    ADD EAX,EBX
0048b4a6  8d 14 0b                 LEA EDX,[EBX + ECX*0x1]
0048b4a9  3b c2                    CMP EAX,EDX
0048b4ab  74 17                    JZ 0x0048b4c4
0048b4ad  8d 49 00                 LEA ECX,[ECX]
0048b4b0  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0048b4b4  8a 1c 18                 MOV BL,byte ptr [EAX + EBX*0x1]
0048b4b7  3a 18                    CMP BL,byte ptr [EAX]
0048b4b9  75 05                    JNZ 0x0048b4c0
0048b4bb  40                       INC EAX
0048b4bc  3b c2                    CMP EAX,EDX
0048b4be  75 f0                    JNZ 0x0048b4b0
0048b4c0  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0048b4c4  2b c3                    SUB EAX,EBX
0048b4c6  3b c1                    CMP EAX,ECX
0048b4c8  89 44 bd f8              MOV dword ptr [EBP + EDI*0x4 + -0x8],EAX
0048b4cc  75 27                    JNZ 0x0048b4f5
0048b4ce  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0048b4d1  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0048b4d4  52                       PUSH EDX
0048b4d5  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048b4d8  50                       PUSH EAX
0048b4d9  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b4dc  52                       PUSH EDX
0048b4dd  8b 16                    MOV EDX,dword ptr [ESI]
0048b4df  50                       PUSH EAX
0048b4e0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048b4e3  52                       PUSH EDX
0048b4e4  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048b4e8  50                       PUSH EAX
0048b4e9  52                       PUSH EDX
0048b4ea  51                       PUSH ECX
0048b4eb  e8 40 fb ff ff           CALL 0x0048b030
0048b4f0  83 c4 20                 ADD ESP,0x20
0048b4f3  eb 3c                    JMP 0x0048b531
0048b4f5  83 f8 03                 CMP EAX,0x3
0048b4f8  73 05                    JNC 0x0048b4ff
0048b4fa  b8 03 00 00 00           MOV EAX,0x3
0048b4ff  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0048b502  50                       PUSH EAX
0048b503  8d 44 bd 00              LEA EAX,[EBP + EDI*0x4]
0048b507  50                       PUSH EAX
0048b508  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0048b50b  52                       PUSH EDX
0048b50c  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048b50f  50                       PUSH EAX
0048b510  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b513  52                       PUSH EDX
0048b514  8b 16                    MOV EDX,dword ptr [ESI]
0048b516  50                       PUSH EAX
0048b517  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048b51a  52                       PUSH EDX
0048b51b  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0048b51f  50                       PUSH EAX
0048b520  52                       PUSH EDX
0048b521  51                       PUSH ECX
0048b522  e8 89 f9 ff ff           CALL 0x0048aeb0
0048b527  8b f8                    MOV EDI,EAX
0048b529  2b fd                    SUB EDI,EBP
0048b52b  83 c4 28                 ADD ESP,0x28
0048b52e  c1 ff 02                 SAR EDI,0x2
0048b531  8b 6e 14                 MOV EBP,dword ptr [ESI + 0x14]
0048b534  8b 1e                    MOV EBX,dword ptr [ESI]
0048b536  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b539  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b53c  45                       INC EBP
0048b53d  43                       INC EBX
0048b53e  42                       INC EDX
0048b53f  8b c2                    MOV EAX,EDX
0048b541  3b c1                    CMP EAX,ECX
0048b543  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b546  89 6e 14                 MOV dword ptr [ESI + 0x14],EBP
0048b549  89 1e                    MOV dword ptr [ESI],EBX
0048b54b  75 07                    JNZ 0x0048b554
0048b54d  8b c6                    MOV EAX,ESI
0048b54f  e8 1c f8 ff ff           CALL 0x0048ad70
0048b554  8b c7                    MOV EAX,EDI
0048b556  5f                       POP EDI
0048b557  5d                       POP EBP
0048b558  5b                       POP EBX
0048b559  5e                       POP ESI
0048b55a  83 c4 10                 ADD ESP,0x10
0048b55d  c3                       RET
