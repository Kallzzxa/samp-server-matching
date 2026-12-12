; FUN_00477ac0 @ 0x00477ac0, 257 bytes
00477ac0  55                       PUSH EBP
00477ac1  8b ec                    MOV EBP,ESP
00477ac3  83 ec 0c                 SUB ESP,0xc
00477ac6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00477acb  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00477ace  85 c9                    TEST ECX,ECX
00477ad0  53                       PUSH EBX
00477ad1  56                       PUSH ESI
00477ad2  57                       PUSH EDI
00477ad3  0f 84 d9 00 00 00        JZ 0x00477bb2
00477ad9  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00477adc  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
00477ae0  66 3d e8 03              CMP AX,0x3e8
00477ae4  0f 83 c8 00 00 00        JNC 0x00477bb2
00477aea  0f b7 d0                 MOVZX EDX,AX
00477aed  8b bc 91 e4 4d 02 00     MOV EDI,dword ptr [ECX + EDX*0x4 + 0x24de4]
00477af4  85 ff                    TEST EDI,EDI
00477af6  0f 84 b6 00 00 00        JZ 0x00477bb2
00477afc  66 3d e8 03              CMP AX,0x3e8
00477b00  0f 83 ac 00 00 00        JNC 0x00477bb2
00477b06  0f b7 c0                 MOVZX EAX,AX
00477b09  8b 8c 81 84 5d 02 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00477b10  85 c9                    TEST ECX,ECX
00477b12  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
00477b15  0f 84 97 00 00 00        JZ 0x00477bb2
00477b1b  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00477b1e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00477b21  8d 4d fc                 LEA ECX,[EBP + -0x4]
00477b24  51                       PUSH ECX
00477b25  52                       PUSH EDX
00477b26  50                       PUSH EAX
00477b27  e8 d4 b5 f8 ff           CALL 0x00403100
00477b2c  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00477b2f  8d 4d f8                 LEA ECX,[EBP + -0x8]
00477b32  51                       PUSH ECX
00477b33  52                       PUSH EDX
00477b34  e8 97 b6 f8 ff           CALL 0x004031d0
00477b39  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
00477b3c  83 c4 14                 ADD ESP,0x14
00477b3f  85 db                    TEST EBX,EBX
00477b41  7e 26                    JLE 0x00477b69
00477b43  43                       INC EBX
00477b44  8b c3                    MOV EAX,EBX
00477b46  83 c0 03                 ADD EAX,0x3
00477b49  83 e0 fc                 AND EAX,0xfffffffc
00477b4c  e8 1f 7a 02 00           CALL 0x0049f570
00477b51  8b fc                    MOV EDI,ESP
00477b53  85 ff                    TEST EDI,EDI
00477b55  74 12                    JZ 0x00477b69
00477b57  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00477b5a  53                       PUSH EBX
00477b5b  6a 00                    PUSH 0x0
00477b5d  50                       PUSH EAX
00477b5e  57                       PUSH EDI
00477b5f  e8 ec b7 f8 ff           CALL 0x00403350
00477b64  83 c4 10                 ADD ESP,0x10
00477b67  eb 05                    JMP 0x00477b6e
00477b69  bf 00 c4 4f 00           MOV EDI,0x4fc400
00477b6e  33 d2                    XOR EDX,EDX
00477b70  8a 56 28                 MOV DL,byte ptr [ESI + 0x28]
00477b73  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00477b76  8b 89 4f 2d 00 00        MOV ECX,dword ptr [ECX + 0x2d4f]
00477b7c  33 c0                    XOR EAX,EAX
00477b7e  66 8b 46 24              MOV AX,word ptr [ESI + 0x24]
00477b82  52                       PUSH EDX
00477b83  33 d2                    XOR EDX,EDX
00477b85  66 8b 56 20              MOV DX,word ptr [ESI + 0x20]
00477b89  50                       PUSH EAX
00477b8a  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00477b8d  52                       PUSH EDX
00477b8e  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00477b91  50                       PUSH EAX
00477b92  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00477b95  52                       PUSH EDX
00477b96  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00477b99  50                       PUSH EAX
00477b9a  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00477b9d  52                       PUSH EDX
00477b9e  50                       PUSH EAX
00477b9f  57                       PUSH EDI
00477ba0  e8 eb 02 01 00           CALL 0x00487e90
00477ba5  0f b7 c0                 MOVZX EAX,AX
00477ba8  8d 65 e8                 LEA ESP,[EBP + -0x18]
00477bab  5f                       POP EDI
00477bac  5e                       POP ESI
00477bad  5b                       POP EBX
00477bae  8b e5                    MOV ESP,EBP
00477bb0  5d                       POP EBP
00477bb1  c3                       RET
00477bb2  b8 ff ff 00 00           MOV EAX,0xffff
00477bb7  8d 65 e8                 LEA ESP,[EBP + -0x18]
00477bba  5f                       POP EDI
00477bbb  5e                       POP ESI
00477bbc  5b                       POP EBX
00477bbd  8b e5                    MOV ESP,EBP
00477bbf  5d                       POP EBP
00477bc0  c3                       RET
